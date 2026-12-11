// FUN_14002ee93 @ 14002ee93 size=488

void FUN_14002ee93(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong local_c0;
  longlong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  undefined **local_98;
  longlong local_90;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong *local_70;
  undefined1 *local_68;
  ulonglong *local_60;
  undefined1 *local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  
  if (*(byte *)(param_2 + 2) == 2) {
    lVar3 = *param_2;
    *param_1 = 0;
    *(char *)(param_1 + 1) = (char)lVar3;
  }
  else {
    lVar3 = *param_2;
    uVar6 = param_2[1];
    if ((*(byte *)(param_2 + 2) & 1) != 0) {
      FUN_14001133f(param_1,lVar3,uVar6);
      return;
    }
    if ((longlong)uVar6 < 0) {
      uVar2 = 0;
LAB_14002ef00:
      FUN_14046a627(uVar2,uVar6);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (uVar6 == 0) {
      local_c0 = 1;
      local_b0 = 0;
    }
    else {
      local_c0 = FUN_140361f10(0,uVar6);
      local_b0 = uVar6;
      if (local_c0 == 0) {
        uVar2 = 1;
        goto LAB_14002ef00;
      }
    }
    uVar5 = 0x3f;
    if (local_b0 >> 10 != 0) {
      for (; (local_b0 >> 10) >> uVar5 == 0; uVar5 = uVar5 - 1) {
      }
    }
    uVar4 = (uVar5 ^ 0xffffffffffffffc0) + 0x41;
    uVar5 = 7;
    if (uVar4 < 7) {
      uVar5 = uVar4;
    }
    local_a8 = (uVar5 & 0xffffffff) * 4 + 1;
    local_b8 = 0;
    if (uVar6 != 0) {
      uVar5 = 0;
      do {
        local_70 = (ulonglong *)CONCAT71(local_70._1_7_,(&DAT_14056b210)[*(byte *)(lVar3 + uVar5)]);
        FUN_140011b2a(&local_c0,&local_70,1);
        uVar5 = uVar5 + 1;
      } while (uVar6 != uVar5);
    }
    if ((local_a8 & 1) == 0) {
      local_98 = &PTR_FUN_14054af80;
      lVar3 = local_b8;
    }
    else {
      uVar6 = local_a8 >> 5;
      local_50 = local_b0 + uVar6;
      local_48 = local_c0 - uVar6;
      local_40 = local_b8 + uVar6;
      FUN_1400113c5(&local_98);
      lVar3 = local_88 - uVar6;
      if (local_88 < uVar6) {
        local_60 = &local_78;
        local_78 = local_88;
        local_70 = &local_a0;
        local_68 = &LAB_1402c8dda;
        local_58 = &LAB_1402c8dda;
        local_a0 = uVar6;
        FUN_14046bfb0(&DAT_14054b998,&local_70,&PTR_s____cargo_registry_src_index_crat_14054bcf8);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_c0 = uVar6 + local_90;
      local_a8 = local_80;
    }
    *param_1 = local_98;
    param_1[1] = local_c0;
    param_1[2] = lVar3;
    param_1[3] = local_a8;
  }
  return;
}


