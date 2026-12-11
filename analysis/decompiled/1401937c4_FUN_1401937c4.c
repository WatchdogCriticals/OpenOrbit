// FUN_1401937c4 @ 1401937c4 size=553

void FUN_1401937c4(undefined1 *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 local_e9;
  char local_e8;
  undefined1 local_e7;
  char *local_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined3 uStack_c8;
  undefined4 uStack_c5;
  undefined1 uStack_c1;
  undefined7 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  undefined8 uStack_98;
  longlong local_90;
  undefined8 local_88;
  ulonglong local_80;
  char *local_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  uVar1 = *(undefined8 *)param_2;
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  lVar7 = FUN_1400b05d6(param_2);
  if (lVar7 == 1) {
    local_e0 = param_2;
  }
  else {
    if (*param_2 == '\x03') {
      local_a0 = *(ulonglong *)(param_2 + 0x10);
      uStack_98 = *(undefined8 *)(param_2 + 0x18);
      local_90 = 0;
LAB_1401938ac:
      FUN_140193ec4(&local_e8);
      goto LAB_1401938b6;
    }
    if (*param_2 == '\x05') {
      local_90 = *(longlong *)(param_2 + 8);
      local_88 = *(undefined8 *)(param_2 + 0x10);
      local_a0 = (ulonglong)(local_90 != 0);
      local_60 = 0;
      if (local_90 != 0) {
        local_60 = *(undefined8 *)(param_2 + 0x18);
      }
      uVar9 = 0;
      uStack_98 = 0;
      local_78 = (char *)0x0;
      local_80 = local_a0;
      local_70 = local_90;
      local_68 = local_88;
      lVar7 = FUN_14035068d();
      if ((lVar7 != 0) && (lVar8 = FUN_14035068d(&local_a0), lVar8 == 0)) {
        local_d8._0_4_ = *(undefined4 *)(lVar7 + 8);
        local_d8._4_4_ = *(undefined4 *)(lVar7 + 0xc);
        uStack_d0 = *(undefined4 *)(lVar7 + 0x10);
        uStack_cc = *(undefined4 *)(lVar7 + 0x14);
        uStack_c8 = (undefined3)uVar9;
        uStack_c5 = (undefined4)((ulonglong)uVar9 >> 0x18);
        uStack_c1 = (undefined1)((ulonglong)uVar9 >> 0x38);
        goto LAB_1401938ac;
      }
      local_d8._0_4_ = CONCAT31(local_d8._1_3_,0xb);
      local_e0 = (char *)FUN_14047ddfa(&local_d8,&PTR_s_map_with_a_single_key_1404f0480,
                                       &DAT_1405669e0);
    }
    else {
      FUN_14047d421(&local_a0);
      local_e0 = (char *)FUN_14047d48c(&local_a0,&PTR_s_string_or_map_1404f04c0,&DAT_1405669e0);
    }
  }
  local_e8 = '\x01';
LAB_1401938b6:
  if (local_e8 == '\x01') {
    local_78 = local_e0;
    local_a0 = 0x8000000000000008;
    local_d8 = &local_b8;
    local_b8 = 0;
    uStack_b0 = 1;
    local_a8 = 0;
    uStack_c8 = 0x20;
    uStack_c5 = 0x60;
    uStack_c1 = 0;
    uStack_d0 = 0x40542088;
    uStack_cc = 1;
    uStack_98 = uVar1;
    local_90 = uVar2;
    local_88 = uVar3;
    local_80 = uVar4;
    cVar6 = FUN_1403be485();
    if (cVar6 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_e9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    local_d8._7_1_ = (undefined1)local_b8;
    uStack_d0 = (undefined4)((ulonglong)local_b8 >> 8);
    uStack_cc._0_3_ = (undefined3)((ulonglong)local_b8 >> 0x28);
    uStack_cc._3_1_ = (undefined1)uStack_b0;
    uStack_c8 = (undefined3)((ulonglong)uStack_b0 >> 8);
    uStack_c5 = uStack_b0._4_4_;
    uStack_c1 = (undefined1)local_a8;
    uStack_c0 = (undefined7)((ulonglong)local_a8 >> 8);
    FUN_1400827b6(&local_a0);
    *param_1 = 3;
    *(ulonglong *)(param_1 + 1) = CONCAT44(local_d8._4_4_,(undefined4)local_d8);
    *(ulonglong *)(param_1 + 9) = CONCAT44(uStack_cc,uStack_d0);
    *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_c5,CONCAT31(uStack_c8,uStack_cc._3_1_));
    *(ulonglong *)(param_1 + 0x18) = CONCAT71(uStack_c0,uStack_c1);
  }
  else {
    param_1[1] = local_e7;
    *param_1 = 0xff;
  }
  return;
}


