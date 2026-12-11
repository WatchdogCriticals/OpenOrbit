// FUN_14037cedc @ 14037cedc size=30

void FUN_14037cedc(HANDLE param_1)

{
  BOOL BVar1;
  
  BVar1 = CloseHandle(param_1);
  if (BVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014037cef3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetLastError();
    return;
  }
  return;
}


