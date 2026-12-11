// FUN_140007b64 @ 140007b64 size=81

ulonglong FUN_140007b64(longlong param_1,ulonglong param_2,uint param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  
  if (param_1 == 0) {
    if (param_3 < 0x19) {
      uVar2 = (ulonglong)CONCAT31((int3)(param_3 >> 8),(&DAT_1404af84c)[param_3]);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = (ulonglong)((int)param_3 >> 2);
    if (param_2 <= uVar2) {
      FUN_14046c139(uVar2,param_2,&PTR_s____cargo_registry_src_index_crat_1404afd90);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    param_1 = param_1 + uVar2 * 4;
    uVar2 = CONCAT71((int7)((ulonglong)param_1 >> 8),
                     *(undefined1 *)((ulonglong)(param_3 & 3) + param_1));
  }
  return uVar2;
}


