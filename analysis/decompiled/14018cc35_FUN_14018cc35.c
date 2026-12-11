// FUN_14018cc35 @ 14018cc35 size=505

void FUN_14018cc35(undefined1 *param_1,char *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong local_b0;
  undefined8 local_a8;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  undefined8 uStack_70;
  longlong local_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined8 local_50;
  longlong local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (*param_2 == '\x03') {
    local_68 = *(longlong *)(param_2 + 0x18);
    local_78 = *(ulonglong *)(param_2 + 8);
    uStack_70 = *(undefined8 *)(param_2 + 0x10);
    local_60 = CONCAT71(local_60._1_7_,0xff);
    FUN_14018ce2e(param_1);
  }
  else {
    if (*param_2 != '\x05') {
      FUN_14047d421(&local_78,param_2);
      uVar3 = FUN_14047d48c(&local_78,&PTR_s_string_or_map_1404f04c0,&DAT_1405669e0);
      *(undefined8 *)(param_1 + 8) = uVar3;
      *param_1 = 1;
      FUN_1403d16d4(param_2);
      return;
    }
    local_68 = *(longlong *)(param_2 + 8);
    local_60 = *(undefined8 *)(param_2 + 0x10);
    local_78 = (ulonglong)(local_68 != 0);
    local_38 = 0;
    if (local_68 != 0) {
      local_38 = *(undefined8 *)(param_2 + 0x18);
    }
    uStack_70 = 0;
    local_50 = 0;
    local_58 = local_78;
    local_48 = local_68;
    local_40 = local_60;
    FUN_1403e2b62(&local_b0);
    lVar1 = local_b0;
    if (local_b0 == -1) {
      local_d8 = CONCAT31(local_d8._1_3_,0xb);
      uVar3 = FUN_14047ddfa(&local_d8,&PTR_s_map_with_a_single_key_1404f0480,&DAT_1405669e0);
      *(undefined8 *)(param_1 + 8) = uVar3;
      *param_1 = 1;
    }
    else {
      local_c8 = local_88;
      uStack_c4 = uStack_84;
      uStack_c0 = uStack_80;
      uStack_bc = uStack_7c;
      local_d8 = local_98;
      uStack_d4 = uStack_94;
      uStack_d0 = uStack_90;
      uStack_cc = uStack_8c;
      FUN_1403e2b62(&local_b0,&local_78);
      lVar2 = local_b0;
      FUN_14018cf39(&local_b0);
      if (lVar2 == -1) {
        local_98 = local_d8;
        uStack_94 = uStack_d4;
        uStack_90 = uStack_d0;
        uStack_8c = uStack_cc;
        local_88 = local_c8;
        uStack_84 = uStack_c4;
        uStack_80 = uStack_c0;
        uStack_7c = uStack_bc;
        local_b0 = lVar1;
        FUN_14018ce2e(param_1);
      }
      else {
        local_b0 = CONCAT71(local_b0._1_7_,0xb);
        uVar3 = FUN_14047ddfa(&local_b0,&PTR_s_map_with_a_single_key_1404f0480,&DAT_1405669e0);
        *(undefined8 *)(param_1 + 8) = uVar3;
        *param_1 = 1;
        FUN_1403d16d4(&local_d8);
        FUN_1400011d8(lVar1,local_a8,1,1);
      }
    }
    FUN_14034e8de(&local_78);
  }
  return;
}


