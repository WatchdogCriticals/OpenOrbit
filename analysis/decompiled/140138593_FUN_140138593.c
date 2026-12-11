// FUN_140138593 @ 140138593 size=147

void FUN_140138593(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  int local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_78;
  
  local_78 = *(undefined4 *)(param_2 + 0x88);
  uStack_a8 = param_3[1];
  uStack_dc = (undefined4)*param_3;
  uStack_d8 = (undefined4)((ulonglong)*param_3 >> 0x20);
  uStack_d4 = (undefined4)uStack_a8;
  uStack_d0 = (undefined4)((ulonglong)uStack_a8 >> 0x20);
  local_a0 = param_3[2];
  uStack_cc = (undefined4)local_a0;
  uStack_c8 = (undefined4)((ulonglong)local_a0 >> 0x20);
  local_b8 = 0x32;
  uStack_b0 = uStack_dc;
  uStack_ac = uStack_d8;
  local_c0 = 0x20;
  FUN_1403b46cb(&local_e0);
  if (local_e0 == -1) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    param_1[3] = CONCAT44(uStack_cc,uStack_d0);
    param_1[1] = CONCAT44(uStack_dc,local_e0);
    param_1[2] = CONCAT44(uStack_d4,uStack_d8);
    uVar1 = 0x8000000000000000;
  }
  *param_1 = uVar1;
  return;
}


