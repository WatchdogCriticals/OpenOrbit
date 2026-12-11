// FUN_1402b4473 @ 1402b4473 size=318

undefined8 * FUN_1402b4473(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined1 uVar3;
  longlong lVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(char *)(param_2 + 4) == '\0') {
    uVar9 = *param_2;
    lVar4 = param_2[1];
    param_2[2] = uVar9;
    param_2[3] = lVar4;
  }
  else {
    if (*(char *)(param_2 + 4) != '\x03') {
      FUN_14046c400(&PTR_s____cargo_registry_src_index_crat_1405492f0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar9 = param_2[2];
    lVar4 = param_2[3];
  }
  (**(code **)(lVar4 + 0x18))(&local_60,uVar9);
  if ((short)local_60 == -2) {
    *param_1 = 0xfffffffffffffffe;
    uVar3 = 3;
    goto LAB_1402b457e;
  }
  local_88 = local_30;
  uStack_84 = uStack_2c;
  uStack_80 = uStack_28;
  uStack_7c = uStack_24;
  local_98 = local_40;
  uStack_94 = uStack_3c;
  uStack_90 = uStack_38;
  uStack_8c = uStack_34;
  local_a8 = local_50;
  uStack_a4 = uStack_4c;
  uStack_a0 = uStack_48;
  uStack_9c = uStack_44;
  local_b8 = local_60;
  uStack_b4 = uStack_5c;
  uStack_b0 = uStack_58;
  uStack_ac = uStack_54;
  uVar9 = param_2[2];
  puVar1 = (undefined8 *)param_2[3];
  if ((code *)*puVar1 != (code *)0x0) {
    (*(code *)*puVar1)(uVar9);
  }
  if (puVar1[1] != 0) {
    FUN_140006e1f(uVar9,puVar1[2]);
  }
  if ((short)local_b8 == -1) {
    ppuVar8 = (undefined **)CONCAT44(uStack_ac,uStack_b0);
    ppuVar5 = (undefined **)CONCAT44(uStack_a4,local_a8);
    ppuVar7 = (undefined **)CONCAT44(uStack_9c,uStack_a0);
    if (ppuVar8 == (undefined **)0x2) goto LAB_1402b4557;
    local_78 = CONCAT44(uStack_94,local_98);
    uStack_70 = CONCAT44(uStack_8c,uStack_90);
    uVar9 = 2;
    ppuVar6 = ppuVar5;
  }
  else {
    ppuVar5 = (undefined **)FUN_140304f95(&local_b8);
    ppuVar7 = &PTR_LAB_14054cd60;
LAB_1402b4557:
    uVar9 = 0xffffffffffffffff;
    ppuVar6 = ppuVar7;
    ppuVar8 = ppuVar5;
  }
  *param_1 = uVar9;
  param_1[1] = ppuVar8;
  param_1[2] = ppuVar6;
  param_1[3] = ppuVar7;
  param_1[4] = local_78;
  param_1[5] = uStack_70;
  uVar3 = 1;
LAB_1402b457e:
  *(undefined1 *)(param_2 + 4) = uVar3;
  return param_1;
}


