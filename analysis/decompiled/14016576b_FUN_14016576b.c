// FUN_14016576b @ 14016576b size=129

void FUN_14016576b(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  int local_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_20 = FUN_14008e85e(*(undefined8 *)(param_2 + 0x88));
  local_1c = *(undefined4 *)(param_2 + 0x90);
  local_c8 = 0x12;
  FUN_1403b46cb(&local_e0,param_2);
  if (local_e0 == -1) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    param_1[3] = local_d0;
    param_1[1] = CONCAT44(uStack_dc,local_e0);
    param_1[2] = uStack_d8;
    uVar1 = 0x8000000000000000;
  }
  *param_1 = uVar1;
  return;
}


