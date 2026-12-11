// FUN_140133c11 @ 140133c11 size=320

void FUN_140133c11(undefined8 *param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  int local_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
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
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    *(undefined4 *)param_1 = 2;
    return;
  }
  if (cVar1 == '\x03') {
    local_60 = *(ulonglong *)(param_2 + 0x10);
    uStack_58 = *(undefined8 *)(param_2 + 0x18);
    local_50 = 0;
LAB_140133ccd:
    FUN_140133d51(&local_88);
  }
  else {
    if (cVar1 != '\x05') {
      FUN_14047d421(&local_60);
      uStack_80 = FUN_14047d48c(&local_60,&PTR_s_string_or_map_1404f04c0,&DAT_1405669e0);
      goto LAB_140133ce3;
    }
    local_50 = *(longlong *)(param_2 + 8);
    local_48 = *(undefined8 *)(param_2 + 0x10);
    local_60 = (ulonglong)(local_50 != 0);
    local_20 = 0;
    if (local_50 != 0) {
      local_20 = *(undefined8 *)(param_2 + 0x18);
    }
    uVar4 = 0;
    uStack_58 = 0;
    local_38 = 0;
    local_40 = local_60;
    local_30 = local_50;
    local_28 = local_48;
    lVar2 = FUN_14035068d();
    if ((lVar2 != 0) && (lVar3 = FUN_14035068d(&local_60), lVar3 == 0)) {
      local_78 = *(undefined4 *)(lVar2 + 8);
      uStack_74 = *(undefined4 *)(lVar2 + 0xc);
      uStack_70 = *(undefined4 *)(lVar2 + 0x10);
      uStack_6c = *(undefined4 *)(lVar2 + 0x14);
      local_68 = uVar4;
      goto LAB_140133ccd;
    }
    local_78 = CONCAT31(local_78._1_3_,0xb);
    uStack_80 = FUN_14047ddfa(&local_78,&PTR_s_map_with_a_single_key_1404f0480,&DAT_1405669e0);
    local_88 = 2;
  }
  if (local_88 != 2) {
    *param_1 = CONCAT44(uStack_84,local_88);
    param_1[1] = uStack_80;
    return;
  }
LAB_140133ce3:
  param_1[1] = uStack_80;
  *(undefined4 *)param_1 = 0xffffffff;
  return;
}


