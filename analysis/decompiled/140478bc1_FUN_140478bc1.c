// FUN_140478bc1 @ 140478bc1 size=180

void FUN_140478bc1(undefined1 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *local_60;
  undefined1 local_58 [8];
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined7 uStack_30;
  undefined1 uStack_29;
  undefined7 local_28;
  undefined1 uStack_21;
  
  local_40._0_4_ = (undefined4)param_3;
  local_40._4_4_ = (undefined4)((ulonglong)param_3 >> 0x20);
  uStack_38 = 0x402fc805;
  uStack_34 = 1;
  uStack_30 = (undefined7)param_2;
  uStack_29 = (undefined1)((ulonglong)param_2 >> 0x38);
  local_28 = 0x1402fc805;
  uStack_21 = 0;
  FUN_140004220(local_58,&DAT_1404f8038,&local_40);
  local_60 = (undefined8 *)FUN_14046aa07(local_58);
  local_40 = &local_60;
  uStack_38 = 0x40005dbc;
  uStack_34 = 1;
  FUN_140004220(local_58,&DAT_14055abe6,&local_40);
  local_40._7_1_ = local_58[0];
  uStack_38 = local_58._1_4_;
  uStack_34._0_3_ = local_58._5_3_;
  uStack_34._3_1_ = (undefined1)uStack_50;
  uStack_30 = (undefined7)((ulonglong)uStack_50 >> 8);
  uStack_29 = (undefined1)local_48;
  local_28 = (undefined7)((ulonglong)local_48 >> 8);
  *param_1 = 3;
  *(undefined8 *)(param_1 + 0x10) = uStack_50;
  *(undefined8 *)(param_1 + 0x18) = local_48;
  *(undefined4 *)(param_1 + 1) = (undefined4)local_40;
  *(undefined4 *)(param_1 + 5) = local_40._4_4_;
  *(undefined4 *)(param_1 + 9) = uStack_38;
  *(undefined4 *)(param_1 + 0xd) = uStack_34;
  (**(code **)*local_60)();
  return;
}


