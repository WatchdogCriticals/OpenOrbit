// FUN_1402bb270 @ 1402bb270 size=179

undefined8 FUN_1402bb270(undefined8 *param_1,undefined8 param_2,ulonglong param_3)

{
  int *piVar1;
  code *pcVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined **ppuVar5;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  undefined8 uStack_10;
  
  piVar1 = (int *)*param_1;
  puVar4 = (undefined8 *)param_1[1];
  local_18 = 0;
  uStack_10 = 0;
  local_28 = param_2;
  local_20 = param_3;
  if (*piVar1 == 2) {
    puVar4 = (undefined8 *)*puVar4;
    bVar3 = FUN_1402b3469(piVar1 + 2,puVar4,&local_28);
  }
  else {
    bVar3 = FUN_1402b2ebc(piVar1,puVar4,&local_28);
  }
  if (puVar4 == (undefined8 *)0x0 && (bVar3 & 1) == 0) {
    if (local_20 < local_18) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_14054a138;
      param_3 = local_20;
    }
    else {
      if (local_18 <= param_3) {
        return 0;
      }
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_14054a150;
    }
    FUN_14046c060(0,local_18,param_3,ppuVar5);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((bVar3 & 1) != 0) {
    return 1;
  }
  if (puVar4 == (undefined8 *)0x0) {
    return 0;
  }
  return 1;
}


