// FUN_1402d35b4 @ 1402d35b4 size=453

void FUN_1402d35b4(undefined8 *param_1,longlong param_2,ulonglong param_3,ulonglong param_4)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong local_a8;
  undefined **local_a0;
  longlong local_98;
  ulonglong local_90;
  ulonglong local_88;
  undefined1 local_80 [8];
  longlong local_78;
  longlong local_70;
  longlong local_68;
  ulonglong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  ulonglong *local_40;
  undefined1 *local_38;
  undefined1 *local_30;
  undefined1 *local_28;
  
  uVar4 = *(ulonglong *)(param_2 + 0x98);
  if (uVar4 == 0) {
    lVar2 = FUN_1402d01c4(param_2);
    uVar3 = 1;
    if (lVar2 == 2) goto LAB_1402d36a9;
    if (lVar2 != 1) {
      if (param_3 <= param_4) {
        param_4 = param_3;
      }
      FUN_1400118f5(&local_78,param_2 + 0x90,param_4);
      if ((local_60 & 1) != 0) {
        uVar4 = local_60 >> 5;
        local_58 = local_68 + uVar4;
        local_50 = local_78 - uVar4;
        local_48 = local_70 + uVar4;
        FUN_1400113c5(&local_a0);
        local_70 = local_90 - uVar4;
        local_a8 = uVar4;
        if (local_90 < uVar4) goto LAB_1402d3739;
        local_78 = uVar4 + local_98;
        goto LAB_1402d3692;
      }
      goto LAB_1402d3603;
    }
    param_1[1] = 0;
    param_1[2] = param_3;
  }
  else {
    if (param_4 < uVar4) {
      uVar4 = param_4;
    }
    FUN_1400118f5(&local_78,param_2 + 0x90,uVar4);
    if ((local_60 & 1) == 0) {
LAB_1402d3603:
      local_a0 = &PTR_FUN_14054af80;
    }
    else {
      uVar4 = local_60 >> 5;
      local_58 = local_68 + uVar4;
      local_50 = local_78 - uVar4;
      local_48 = local_70 + uVar4;
      FUN_1400113c5(&local_a0);
      local_70 = local_90 - uVar4;
      local_a8 = uVar4;
      if (local_90 < uVar4) {
LAB_1402d3739:
        local_30 = local_80;
        local_40 = &local_a8;
        local_38 = &LAB_1402c8dda;
        local_28 = &LAB_1402c8dda;
        FUN_14046bfb0(&DAT_14054b998,&local_40,&PTR_s____cargo_registry_src_index_crat_14054bcf8);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_78 = uVar4 + local_98;
LAB_1402d3692:
      local_60 = local_88;
    }
    param_1[1] = local_a0;
    param_1[2] = local_78;
    param_1[3] = local_70;
    param_1[4] = local_60;
  }
  uVar3 = 0;
LAB_1402d36a9:
  *param_1 = uVar3;
  return;
}


