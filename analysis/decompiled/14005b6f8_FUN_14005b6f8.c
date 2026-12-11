// FUN_14005b6f8 @ 14005b6f8 size=84

FARPROC FUN_14005b6f8(void)

{
  FARPROC pFVar1;
  
  if (DAT_1405c90c8 != 2) {
    FUN_14046e3de();
  }
  if (DAT_1405c90c0 == (HMODULE)0x0) {
    return (FARPROC)0x0;
  }
  if (DAT_1405c90c8 != 2) {
    FUN_14046e3de();
  }
                    /* WARNING: Could not recover jumptable at 0x00014005b730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(DAT_1405c90c0,(LPCSTR)0x84);
  return pFVar1;
}


