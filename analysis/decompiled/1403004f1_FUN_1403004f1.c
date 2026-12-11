// FUN_1403004f1 @ 1403004f1 size=93

void FUN_1403004f1(undefined1 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined3 uStack_2b;
  undefined5 local_28;
  undefined3 uStack_23;
  undefined5 uStack_20;
  undefined3 uStack_1b;
  undefined5 local_18;
  undefined3 uStack_13;
  undefined5 uStack_10;
  
  uVar1 = param_3[4];
  uVar2 = param_3[3];
  local_18 = (undefined5)param_3[2];
  uStack_13 = (undefined3)((ulonglong)param_3[2] >> 0x28);
  uStack_10 = (undefined5)uVar2;
  local_28 = (undefined5)*param_3;
  uStack_23 = (undefined3)((ulonglong)*param_3 >> 0x28);
  uStack_20 = (undefined5)param_3[1];
  uStack_1b = (undefined3)((ulonglong)param_3[1] >> 0x28);
  *param_1 = 1;
  *(undefined8 *)(param_1 + 1) = *param_4;
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_4 + 1);
  *(ulonglong *)(param_1 + 0xd) = CONCAT53(local_28,uStack_2b);
  *(ulonglong *)(param_1 + 0x15) = CONCAT53(uStack_20,uStack_23);
  *(ulonglong *)(param_1 + 0x1d) = CONCAT53(local_18,uStack_1b);
  *(ulonglong *)(param_1 + 0x25) = CONCAT53(uStack_10,uStack_13);
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  return;
}


