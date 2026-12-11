// FUN_14008888b @ 14008888b size=107

void FUN_14008888b(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  int local_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined4 local_b8;
  undefined4 local_78;
  
  local_78 = *(undefined4 *)(param_2 + 0x88);
  local_b8 = 0x27;
  local_c0 = 0x20;
  FUN_1403b46cb(&local_d8);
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


