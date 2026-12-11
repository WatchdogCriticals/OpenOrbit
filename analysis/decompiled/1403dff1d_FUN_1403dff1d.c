// FUN_1403dff1d @ 1403dff1d size=354

void FUN_1403dff1d(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4,undefined8 param_5,
                  undefined8 *param_6)

{
  undefined1 uVar1;
  HWND hWnd;
  BOOL BVar2;
  HANDLE hHeap;
  undefined8 unaff_RBP;
  int cx;
  int cy;
  WINDOWPLACEMENT local_78;
  
  if (param_2 != 5) {
    if (param_2 == 0x82) {
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,param_6);
    }
    else if (param_2 == 0x464) {
      *(bool *)(param_6 + 1) = param_3 != 0;
    }
    goto LAB_1403e005c;
  }
  hWnd = (HWND)*param_6;
  uVar1 = *(undefined1 *)(param_6 + 1);
  local_78.rcNormalPosition.left = 0;
  local_78.rcNormalPosition.top = 0;
  local_78.rcNormalPosition.right = 0;
  local_78.rcNormalPosition.bottom = 0;
  local_78.length = 0x2c;
  local_78.flags = 0;
  local_78.showCmd = 0;
  local_78.ptMinPosition.x = 0;
  local_78.ptMinPosition.y = 0;
  local_78.ptMaxPosition.x = 0;
  local_78.ptMaxPosition.y = 0;
  BVar2 = GetWindowPlacement(param_1,&local_78);
  if (BVar2 == 0) {
    GetLastError();
LAB_1403dffea:
    local_78.length = 0;
    local_78.flags = 0;
    local_78.showCmd = 0;
    local_78.ptMinPosition.x = 0;
    BVar2 = GetClientRect(param_1,(LPRECT)&local_78);
    if (BVar2 != 0) {
      cx = local_78.showCmd - local_78.length;
      cy = local_78.ptMinPosition.x - local_78.flags;
      BVar2 = SetWindowPos(hWnd,(HWND)0x0,0,0,cx,cy,0x4212);
      if (BVar2 == 0) {
        GetLastError();
      }
      FUN_1403dfe29(hWnd,cx,cy,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),uVar1) & 0xffffffff);
      goto LAB_1403e005c;
    }
  }
  else {
    if (local_78.showCmd != 3) goto LAB_1403dffea;
    BVar2 = SetWindowPos(hWnd,(HWND)0x0,0,0,0,0,0x4212);
    if (BVar2 != 0) goto LAB_1403e005c;
  }
  GetLastError();
LAB_1403e005c:
  DefSubclassProc(param_1,param_2,param_3,param_4);
  return;
}


