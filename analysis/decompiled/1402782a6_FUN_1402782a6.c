// FUN_1402782a6 @ 1402782a6 size=184

void FUN_1402782a6(longlong param_1)

{
  undefined4 uVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70 [24];
  undefined8 local_58;
  int local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  
  local_78 = *(undefined8 *)(*(longlong *)(param_1 + 0x168) + 0x10);
  local_90 = &local_78;
  uVar1 = *(undefined4 *)(param_1 + 0x170);
  uStack_88 = FUN_140021740;
  FUN_140004220(&local_58,&DAT_1404f285d);
  FUN_1400a06e0(local_70,uVar1,&local_58);
  FUN_14008e7de(&local_90,param_1,local_70);
  if ((int)local_90 != -1) {
    local_40 = local_80;
    local_50 = (int)local_90;
    uStack_4c = local_90._4_4_;
    uStack_48 = (undefined4)uStack_88;
    uStack_44 = uStack_88._4_4_;
    local_58 = 0x8000000000000000;
    FUN_1400827b6();
  }
  FUN_14027840e(param_1);
  return;
}


