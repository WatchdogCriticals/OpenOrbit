// FUN_14038ad30 @ 14038ad30 size=64

bool FUN_14038ad30(UINT param_1)

{
  UINT_PTR UVar1;
  _AppBarData local_30;
  
  local_30.rc.left = 0;
  local_30.rc.top = 0;
  local_30.rc.right = 0;
  local_30.rc.bottom = 0;
  local_30.cbSize = 0x30;
  local_30.hWnd = (HWND)0x0;
  local_30.uCallbackMessage = 0;
  local_30.lParam = 0;
  local_30.uEdge = param_1;
  UVar1 = SHAppBarMessage(7,&local_30);
  return UVar1 != 0;
}


