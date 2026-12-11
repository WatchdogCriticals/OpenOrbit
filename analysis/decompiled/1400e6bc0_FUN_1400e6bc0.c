// FUN_1400e6bc0 @ 1400e6bc0 size=130

longlong FUN_1400e6bc0(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  longlong local_20;
  byte local_18;
  
  lVar1 = param_1 + 0x10;
  LOCK();
  bVar3 = *(char *)(param_1 + 0x10) == '\0';
  if (bVar3) {
    *(char *)(param_1 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar3) {
    FUN_14047e5e0(lVar1);
  }
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_14047e470();
    local_18 = local_18 ^ 1;
  }
  if (*(char *)(param_1 + 0x11) != '\0') {
    local_20 = lVar1;
    FUN_14046c2c0("poisoned window",0xf,&local_20,&PTR_LAB_14053e7e8,
                  &PTR_s____cargo_registry_src_index_crat_140540418);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  return lVar1;
}


