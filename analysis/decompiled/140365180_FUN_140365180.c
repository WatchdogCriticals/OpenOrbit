// FUN_140365180 @ 140365180 size=149

void FUN_140365180(HANDLE param_1)

{
  code *pcVar1;
  DWORD DVar2;
  ulonglong *local_38;
  code *local_30;
  HANDLE local_28;
  ulonglong local_20 [2];
  
  local_20[1] = 0xfffffffffffffffe;
  DVar2 = WaitForSingleObject(param_1,0xffffffff);
  if (DVar2 != 0xffffffff) {
                    /* WARNING: Could not recover jumptable at 0x0001403651af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle(param_1);
    return;
  }
  local_28 = param_1;
  DVar2 = GetLastError();
  if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
    PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
  }
  local_20[0] = (ulonglong)DVar2 << 0x20 | 2;
  local_38 = local_20;
  local_30 = FUN_14001fa50;
  FUN_14046bfb0(&DAT_14055a3cd,&local_38,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a440);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


