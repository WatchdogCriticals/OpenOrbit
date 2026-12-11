// FUN_140324d07 @ 140324d07 size=168

undefined8 FUN_140324d07(void)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong local_18;
  int local_10;
  
  local_18 = 0;
  GetSystemTimePreciseAsFileTime(&local_18);
  uVar2 = 0x19db1ded53e8000 - local_18;
  if (0x19db1ded53e8000 < (longlong)local_18) {
    uVar2 = local_18 + 0xfe624e212ac18000;
  }
  if ((longlong)local_18 < 0x19db1ded53e8000) {
    local_10 = ((int)uVar2 + (int)(uVar2 / 10000000) * -10000000) * 100;
    local_18 = uVar2 / 10000000;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_18,&DAT_1405571c8,
                  &PTR_s____cargo_registry_src_index_crat_140557290);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return 1;
}


