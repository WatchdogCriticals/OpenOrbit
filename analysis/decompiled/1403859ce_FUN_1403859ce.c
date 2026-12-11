// FUN_1403859ce @ 1403859ce size=180

FARPROC FUN_1403859ce(void)

{
  FARPROC pFVar1;
  undefined **local_10;
  undefined ***local_8;
  
  if (DAT_1405c93f8 != 0) {
    local_8 = &local_10;
    local_10 = &PTR_FUN_1405c93f0;
    FUN_14047eb60(&DAT_1405c93f8,1,&local_8,&DAT_14055cda8,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if (PTR_FUN_1405c93f0 == (undefined *)0x0) {
    pFVar1 = (FARPROC)0x0;
  }
  else {
    if (DAT_1405c93f8 != 0) {
      local_8 = &local_10;
      local_10 = &PTR_FUN_1405c93f0;
      FUN_14047eb60(&DAT_1405c93f8,1,&local_8,&DAT_14055cda8,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    pFVar1 = GetProcAddress((HMODULE)PTR_FUN_1405c93f0,&DAT_00000068);
  }
  return pFVar1;
}


