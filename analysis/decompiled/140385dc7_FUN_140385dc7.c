// FUN_140385dc7 @ 140385dc7 size=42

void FUN_140385dc7(HWND param_1,char param_2)

{
  BOOL BVar1;
  DWORD dwAffinity;
  
  dwAffinity = 0x11;
  if (param_2 == '\0') {
    dwAffinity = 0;
  }
  BVar1 = SetWindowDisplayAffinity(param_1,dwAffinity);
  if (BVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000140385dea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetLastError();
    return;
  }
  return;
}


