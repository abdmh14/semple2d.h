#include <windows.h>
HWND _w; HDC _h, _m; HBITMAP _b; int _W, _H;
LRESULT CALLBACK _P(HWND h, UINT u, WPARAM w, LPARAM l) {
    if (u == WM_DESTROY) { PostQuitMessage(0); return 0; }
    return DefWindowProc(h, u, w, l);
}
void window(int w, int h, char* t) {
    _W = w; _H = h; WNDCLASS c = {0}; c.lpfnWndProc = _P; c.lpszClassName = "S2D"; RegisterClass(&c);
    _w = CreateWindowEx(0, "S2D", t, WS_OVERLAPPEDWINDOW|WS_VISIBLE, 100, 100, w+16, h+39, 0,0,0,0);
    _h = GetDC(_w); _m = CreateCompatibleDC(_h); _b = CreateCompatibleBitmap(_h, w, h); SelectObject(_m, _b);
}
int running() {
    MSG m; while (PeekMessage(&m,0,0,0,PM_REMOVE)) { if (m.message==WM_QUIT) return 0; TranslateMessage(&m); DispatchMessage(&m); }
    BitBlt(_h,0,0,_W,_H,_m,0,0,SRCCOPY); Sleep(16); return 1;
}
void background(int r, int g, int b) { RECT rc={0,0,_W,_H}; HBRUSH br=CreateSolidBrush(RGB(r,g,b)); FillRect(_m,&rc,br); DeleteObject(br); }
void box(int x, int y, int w, int h, int r, int g, int b) { RECT rc={x,y,x+w,y+h}; HBRUSH br=CreateSolidBrush(RGB(r,g,b)); FillRect(_m,&rc,br); DeleteObject(br); }
void circle(int x, int y, int rad, int r, int g, int b) { HBRUSH br=CreateSolidBrush(RGB(r,g,b)); SelectObject(_m,br); Ellipse(_m,x-rad,y-rad,x+rad,y+rad); DeleteObject(br); }
void text(int x, int y, char* s) { SetTextColor(_m,RGB(255,255,255)); SetBkMode(_m,TRANSPARENT); TextOutA(_m,x,y,s,lstrlenA(s)); }
int key(int k) { return (GetAsyncKeyState(k) & 0x8000) != 0; }
