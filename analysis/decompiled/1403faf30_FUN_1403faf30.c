// FUN_1403faf30 @ 1403faf30 size=84

longlong FUN_1403faf30(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  byte local_28 [16];
  ulonglong local_18;
  
  FUN_1403faf84(local_28,param_2,param_3,param_1);
  if ((local_28[0] & 1) == 0) {
    lVar2 = 0;
  }
  else {
    if (*(ulonglong *)(param_1 + 0x28) <= local_18) {
      FUN_14046c139(local_18,*(ulonglong *)(param_1 + 0x28),
                    &PTR_s____cargo_registry_src_index_crat_14056b1f8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar2 = *(longlong *)(param_1 + 0x20) + local_18 * 0x68 + 0x18;
  }
  return lVar2;
}


