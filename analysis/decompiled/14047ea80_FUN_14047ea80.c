// FUN_14047ea80 @ 14047ea80 size=146

void FUN_14047ea80(void)

{
  code *pcVar1;
  BOOL BVar2;
  DWORD DVar3;
  ulonglong local_20;
  LARGE_INTEGER local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  local_18.QuadPart = 0;
  BVar2 = QueryPerformanceFrequency(&local_18);
  if (BVar2 != 0) {
    DAT_1405c9a70 = local_18.s;
    return;
  }
  DVar3 = GetLastError();
  if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
    PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
  }
  local_20 = (ulonglong)DVar3 << 0x20 | 2;
  FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_20,&PTR_LAB_14055a190,
                &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055bee8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


