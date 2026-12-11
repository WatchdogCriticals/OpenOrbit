// FUN_1402a4542 @ 1402a4542 size=558

void FUN_1402a4542(ulonglong *param_1,char *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  undefined1 local_e9;
  ulonglong *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  char *local_c0;
  longlong local_b8;
  longlong local_b0;
  undefined8 local_a8;
  longlong local_a0;
  ulonglong local_98;
  ulonglong local_90 [10];
  
  local_c0 = param_2;
  if (*param_2 == '\x04') {
    local_a8 = *(undefined8 *)(param_2 + 8);
    local_b8 = *(longlong *)(param_2 + 0x10);
    local_c8 = *(ulonglong *)(param_2 + 0x18);
    local_a0 = local_c8 * 0x20 + local_b8;
    uVar4 = 0x2e8b;
    if (local_c8 < 0x2e8b) {
      uVar4 = local_c8;
    }
    local_e8 = param_1;
    local_b0 = local_b8;
    if (local_c8 == 0) {
      uVar3 = 8;
      uVar4 = 0;
    }
    else {
      uVar3 = FUN_140361f10(0,uVar4 * 0x58);
      if (uVar3 == 0) {
        FUN_14046a627(8,uVar4 * 0x58);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    local_d0 = 0;
    lVar7 = 0;
    local_e0 = uVar4;
    uStack_d8 = uVar3;
    while (uVar4 = local_d0, FUN_1403d29aa(&local_98,&local_b8), uVar1 = local_98, puVar9 = local_e8
          , local_98 != 0xffffffffffffffff) {
      if (local_98 == 0xfffffffffffffffe) {
        local_e8[1] = local_90[0];
        *local_e8 = 0xffffffffffffffff;
        FUN_1400441e4(uVar3,uVar4);
        uVar4 = local_e0;
        goto LAB_1402a469f;
      }
      if (uVar4 == local_e0) {
        FUN_14004401d(&local_e0);
        uVar3 = uStack_d8;
      }
      puVar9 = (ulonglong *)(uVar3 + lVar7);
      *puVar9 = uVar1;
      puVar8 = local_90;
      for (lVar6 = 10; puVar9 = puVar9 + 1, lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
      }
      local_d0 = uVar4 + 1;
      lVar7 = lVar7 + 0x58;
    }
    *(undefined4 *)local_e8 = (undefined4)local_e0;
    *(undefined4 *)((longlong)local_e8 + 4) = local_e0._4_4_;
    *(undefined4 *)(local_e8 + 1) = (undefined4)uStack_d8;
    *(undefined4 *)((longlong)local_e8 + 0xc) = uStack_d8._4_4_;
    local_e8[2] = local_d0;
    uVar4 = *local_e8;
    if ((uVar4 != 0xffffffffffffffff) && (local_a0 != local_b0)) {
      uVar3 = local_e8[1];
      uVar1 = local_e8[2];
      uVar5 = FUN_140487eb4(local_c8,&PTR_s_fewer_elements_in_array_140566d90,&DAT_1405669e0);
      puVar9[1] = uVar5;
      *puVar9 = 0xffffffffffffffff;
      FUN_1400441e4(uVar3,uVar1);
LAB_1402a469f:
      FUN_1400011d8(uVar4,uVar3,8,0x58);
    }
    FUN_1403e2b17(&local_b8);
  }
  else {
    uVar4 = FUN_14047d3ed(param_2,&local_e9,&DAT_1404f0490);
    param_1[1] = uVar4;
    *param_1 = 0xffffffffffffffff;
    FUN_1403d16d4(local_c0);
  }
  return;
}


