// FUN_1400e9c92 @ 1400e9c92 size=264

void FUN_1400e9c92(undefined4 *param_1,char *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  ulonglong local_60;
  undefined8 uStack_58;
  longlong local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  longlong local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (*param_2 == '\x03') {
    local_60 = *(ulonglong *)(param_2 + 0x10);
    uStack_58 = *(undefined8 *)(param_2 + 0x18);
    local_50 = 0;
LAB_1400e9d3a:
    FUN_1400e9d9a(param_1);
  }
  else {
    if (*param_2 == '\x05') {
      local_50 = *(longlong *)(param_2 + 8);
      local_48 = *(undefined8 *)(param_2 + 0x10);
      local_60 = (ulonglong)(local_50 != 0);
      local_20 = 0;
      if (local_50 != 0) {
        local_20 = *(undefined8 *)(param_2 + 0x18);
      }
      uVar3 = 0;
      uStack_58 = 0;
      local_38 = 0;
      local_40 = local_60;
      local_30 = local_50;
      local_28 = local_48;
      lVar1 = FUN_14035068d();
      if (lVar1 != 0) {
        lVar2 = FUN_14035068d(&local_60);
        if (lVar2 == 0) {
          local_78 = *(undefined4 *)(lVar1 + 8);
          uStack_74 = *(undefined4 *)(lVar1 + 0xc);
          uStack_70 = *(undefined4 *)(lVar1 + 0x10);
          uStack_6c = *(undefined4 *)(lVar1 + 0x14);
          local_68 = uVar3;
          goto LAB_1400e9d3a;
        }
      }
      local_78 = CONCAT31(local_78._1_3_,0xb);
      uVar3 = FUN_14047ddfa(&local_78,&PTR_s_map_with_a_single_key_1404f0480,&DAT_1405669e0);
    }
    else {
      FUN_14047d421(&local_60);
      uVar3 = FUN_14047d48c(&local_60,&PTR_s_string_or_map_1404f04c0,&DAT_1405669e0);
    }
    *(undefined8 *)(param_1 + 2) = uVar3;
    *param_1 = 2;
  }
  return;
}


