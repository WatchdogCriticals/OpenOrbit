// FUN_140476a9c @ 140476a9c size=248

void FUN_140476a9c(undefined8 *param_1)

{
  undefined8 *local_a0;
  undefined8 local_98;
  longlong local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 **local_50;
  undefined1 *local_48;
  longlong *local_40;
  undefined8 local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_140476b94(&local_60);
  if (local_40 == (longlong *)0xffffffffffffffff) {
    *param_1 = local_60;
    param_1[1] = local_58;
    param_1[2] = local_50;
    param_1[3] = local_48;
  }
  else {
    local_88 = (undefined4)local_38;
    uStack_84 = local_38._4_4_;
    uStack_80 = uStack_30;
    uStack_7c = uStack_2c;
    local_a0 = local_60;
    local_98 = local_58;
    local_90 = (longlong)local_40;
    FUN_1403fa88b(&local_78,local_50,local_48,0x2c);
    local_58 = &DAT_1400058a5;
    local_48 = &LAB_1402fc805;
    local_38 = &DAT_1400058a5;
    local_60 = &local_78;
    local_50 = &local_a0;
    local_40 = &local_90;
    FUN_140004220(param_1 + 1,&DAT_1404e7628,&local_60);
    FUN_1400011d8(local_78,local_70,1,1);
    *(undefined1 *)param_1 = 0xff;
    FUN_1400011d8(local_90,CONCAT44(uStack_84,local_88),1,1);
  }
  return;
}


