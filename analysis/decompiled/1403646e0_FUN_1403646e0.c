// FUN_1403646e0 @ 1403646e0 size=287

ulonglong FUN_1403646e0(void)

{
  code *pcVar1;
  BOOL BVar2;
  DWORD DVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong local_28;
  LARGE_INTEGER local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  uVar5 = DAT_1405c9a70;
  if (DAT_1405c9a70 == 0) {
    uVar5 = FUN_14047ea80();
  }
  local_20.QuadPart = 0;
  BVar2 = QueryPerformanceCounter(&local_20);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    local_28 = (ulonglong)DVar3 << 0x20 | 2;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_28,&PTR_LAB_14055a190,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055bf00);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if ((local_20.QuadPart | uVar5) >> 0x20 == 0) {
    uVar4 = (local_20.QuadPart & 0xffffffffU) / (uVar5 & 0xffffffff);
    uVar6 = (local_20.QuadPart & 0xffffffffU) % (uVar5 & 0xffffffff);
  }
  else {
    uVar4 = (ulonglong)local_20.QuadPart / uVar5;
    uVar6 = (ulonglong)local_20.QuadPart % uVar5;
  }
  uVar6 = uVar6 * 1000000000;
  if ((uVar6 | uVar5) >> 0x20 == 0) {
    uVar6 = (uVar6 & 0xffffffff) / (uVar5 & 0xffffffff);
  }
  else {
    uVar6 = uVar6 / uVar5;
  }
  return (uVar4 * 1000000000 + 0x3fffffffffffffff + uVar6) / 1000000000;
}


