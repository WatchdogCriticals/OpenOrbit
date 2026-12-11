// FUN_1402b7ff3 @ 1402b7ff3 size=260

undefined8 * FUN_1402b7ff3(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined1 uVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong local_50;
  longlong local_48;
  undefined **local_40;
  
  if (*(char *)(param_2 + 4) == '\0') {
    uVar6 = *param_2;
    lVar4 = param_2[1];
    param_2[2] = uVar6;
    param_2[3] = lVar4;
  }
  else {
    if (*(char *)(param_2 + 4) != '\x03') {
      FUN_14046c400(&PTR_s____cargo_registry_src_index_crat_1405491e0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar6 = param_2[2];
    lVar4 = param_2[3];
  }
  (**(code **)(lVar4 + 0x18))(&local_50,uVar6);
  if (local_50 == 2) {
    *param_1 = 2;
    uVar3 = 3;
  }
  else {
    uVar6 = param_2[2];
    puVar1 = (undefined8 *)param_2[3];
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    if (puVar1[1] != 0) {
      FUN_140006e1f(uVar6,puVar1[2]);
    }
    if ((int)local_50 == 1) {
      plVar5 = (longlong *)FUN_140361f10(0,0x10);
      if (plVar5 == (longlong *)0x0) {
        FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *plVar5 = local_48;
      plVar5[1] = (longlong)local_40;
      uVar6 = 1;
      local_40 = &PTR_LAB_140548320;
      local_48 = (longlong)plVar5;
    }
    else {
      uVar6 = 0;
    }
    *param_1 = uVar6;
    param_1[1] = local_48;
    param_1[2] = local_40;
    uVar3 = 1;
  }
  *(undefined1 *)(param_2 + 4) = uVar3;
  return param_1;
}


