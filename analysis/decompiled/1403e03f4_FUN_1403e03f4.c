// FUN_1403e03f4 @ 1403e03f4 size=60

void FUN_1403e03f4(HWND param_1)

{
  BOOL BVar1;
  HWND hWnd;
  
  hWnd = FindWindowExW(param_1,(HWND)0x0,L"TAURI_DRAG_RESIZE_BORDERS",L"TAURI_DRAG_RESIZE_WINDOW");
  if (hWnd != (HWND)0x0) {
    BVar1 = DestroyWindow(hWnd);
    if (BVar1 != 0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001403e0429. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetLastError();
  return;
}


