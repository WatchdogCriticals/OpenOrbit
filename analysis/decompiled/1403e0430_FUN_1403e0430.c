// FUN_1403e0430 @ 1403e0430 size=182

void FUN_1403e0430(HWND param_1,undefined4 param_2)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  LONG LVar4;
  BOOL BVar5;
  HWND hWnd;
  tagRECT local_48;
  
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  BVar5 = GetClientRect(param_1,&local_48);
  if (BVar5 != 0) {
    LVar3 = local_48.right;
    LVar1 = local_48.left;
    LVar2 = local_48.top;
    LVar4 = local_48.bottom;
    hWnd = FindWindowExW(param_1,(HWND)0x0,L"TAURI_DRAG_RESIZE_BORDERS",L"TAURI_DRAG_RESIZE_WINDOW")
    ;
    if (hWnd != (HWND)0x0) {
      FUN_1403dfe29(hWnd,LVar3 - LVar1,LVar4 - LVar2,param_2);
      SendMessageW(param_1,0x464,0,(ulonglong)(byte)param_2);
      SendMessageW(hWnd,0x464,0,(ulonglong)(byte)param_2);
      return;
    }
  }
  GetLastError();
  return;
}


