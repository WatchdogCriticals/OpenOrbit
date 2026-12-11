// FUN_140377cd0 @ 140377cd0 size=96

void FUN_140377cd0(uint param_1,undefined8 param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("kernel32");
  if (hModule == (HMODULE)0x0) {
    PTR_FUN_1405c9278 = &LAB_140377d30;
  }
  else {
    pFVar1 = GetProcAddress(hModule,"GetTempPath2W");
    PTR_FUN_1405c9278 = &LAB_140377d30;
    if (pFVar1 != (FARPROC)0x0) {
      PTR_FUN_1405c9278 = pFVar1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140377d2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_1405c9278)((ulonglong)param_1,param_2);
  return;
}


