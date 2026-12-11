// FUN_1402d1a09 @ 1402d1a09 size=107

longlong FUN_1402d1a09(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  longlong lVar4;
  
  bVar1 = *(byte *)(param_1 + 0x33);
  bVar2 = *(byte *)(param_1 + 0x32);
  if (bVar1 == bVar2 && *(longlong *)(param_1 + 0x10) == 0) {
    lVar4 = *(longlong *)(param_1 + 0x38);
  }
  else if (bVar1 == bVar2) {
    lVar4 = *(longlong *)(param_1 + 8);
  }
  else {
    if ((0x12 < bVar1) || (bVar1 < bVar2)) {
      FUN_14046c060((ulonglong)bVar2,bVar1,0x12,&PTR_s____cargo_registry_src_index_crat_14054bbe8);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar4 = param_1 + 0x20 + (ulonglong)bVar2;
  }
  return lVar4;
}


