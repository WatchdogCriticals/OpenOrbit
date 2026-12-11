// FUN_140457326 @ 140457326 size=123

FARPROC FUN_140457326(LPCSTR param_1)

{
  FARPROC pFVar1;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
              0x1d8) < DAT_1405cbce8) {
    FUN_1404641b0(&DAT_1405cbce8);
    if (DAT_1405cbce8 == -1) {
      DAT_1405cbce0 = (HMODULE)FUN_140458535();
      _Init_thread_footer(&DAT_1405cbce8);
    }
  }
  if (DAT_1405cbce0 == (HMODULE)0x0) {
    return (FARPROC)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x000140457363. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(DAT_1405cbce0,param_1);
  return pFVar1;
}


