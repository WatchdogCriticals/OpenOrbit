// FUN_140365090 @ 140365090 size=98

void FUN_140365090(undefined8 param_1,undefined8 param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("kernel32");
  if (hModule == (HMODULE)0x0) {
    PTR_FUN_1405c9280 = FUN_140365100;
  }
  else {
    pFVar1 = GetProcAddress(hModule,"SetThreadDescription");
    PTR_FUN_1405c9280 = FUN_140365100;
    if (pFVar1 != (FARPROC)0x0) {
      PTR_FUN_1405c9280 = pFVar1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001403650ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_1405c9280)(param_1,param_2);
  return;
}


