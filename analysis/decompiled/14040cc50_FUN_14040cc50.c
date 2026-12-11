// FUN_14040cc50 @ 14040cc50 size=162

void FUN_14040cc50(longlong param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined6 uStack_27;
  undefined8 local_21;
  
  if (*(char *)(param_2 + 0x18) == '\x01') {
    uStack_28 = *(undefined1 *)(param_2 + 0x29);
    local_38 = *(undefined4 *)(param_2 + 0x19);
    uStack_34 = *(undefined4 *)(param_2 + 0x1d);
    uStack_30 = *(undefined4 *)(param_2 + 0x21);
    uStack_2c = *(undefined4 *)(param_2 + 0x25);
    uVar1 = 1;
  }
  else {
    if (*(longlong *)(param_2 + 0x20) == -1) {
      local_50 = 0xffffffffffffffff;
      local_48 = *(undefined8 *)(param_2 + 0x28);
      local_40 = *(undefined8 *)(param_2 + 0x30);
    }
    else {
      FUN_140004610(&local_50);
    }
    local_21 = local_40;
    uStack_34._3_1_ = (undefined1)local_50;
    uStack_30 = (undefined4)((ulonglong)local_50 >> 8);
    uStack_2c._0_3_ = (undefined3)((ulonglong)local_50 >> 0x28);
    uStack_2c._3_1_ = (undefined1)local_48;
    uStack_28 = (undefined1)((ulonglong)local_48 >> 8);
    uStack_27 = (undefined6)((ulonglong)local_48 >> 0x10);
    uVar1 = 0;
  }
  FUN_1403eb968(param_1,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
  *(undefined1 *)(param_1 + 0x18) = uVar1;
  *(ulonglong *)(param_1 + 0x19) = CONCAT44(uStack_34,local_38);
  *(ulonglong *)(param_1 + 0x21) = CONCAT44(uStack_2c,uStack_30);
  *(ulonglong *)(param_1 + 0x28) = CONCAT62(uStack_27,CONCAT11(uStack_28,uStack_2c._3_1_));
  *(undefined8 *)(param_1 + 0x30) = local_21;
  return;
}


