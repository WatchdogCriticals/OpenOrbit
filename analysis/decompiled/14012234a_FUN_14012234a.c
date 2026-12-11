// FUN_14012234a @ 14012234a size=111

void FUN_14012234a(undefined8 *param_1,longlong param_2,undefined1 param_3)

{
  undefined8 uVar1;
  int local_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined1 local_c0 [8];
  undefined4 local_b8;
  undefined1 local_b4;
  undefined4 local_78;
  
  local_78 = *(undefined4 *)(param_2 + 0x88);
  local_b8 = 0x41;
  local_c0[0] = 0x20;
  local_b4 = param_3;
  FUN_1403b46cb(&local_d8,param_2,local_c0);
  if (local_d8 == -1) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    param_1[3] = local_c8;
    param_1[1] = CONCAT44(uStack_d4,local_d8);
    param_1[2] = uStack_d0;
    uVar1 = 0x8000000000000000;
  }
  *param_1 = uVar1;
  return;
}


