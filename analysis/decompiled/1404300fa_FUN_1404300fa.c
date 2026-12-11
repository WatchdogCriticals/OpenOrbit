// FUN_1404300fa @ 1404300fa size=91

void FUN_1404300fa(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  HWND pHVar1;
  
  if (param_2 == 7) {
    pHVar1 = GetWindow(param_1,5);
    if (pHVar1 != (HWND)0x0) {
      pHVar1 = SetFocus(pHVar1);
      if (pHVar1 != (HWND)0x0) goto LAB_14043013a;
    }
    GetLastError();
  }
LAB_14043013a:
                    /* WARNING: Could not recover jumptable at 0x00014043014e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DefWindowProcW(param_1,param_2,param_3,param_4);
  return;
}


