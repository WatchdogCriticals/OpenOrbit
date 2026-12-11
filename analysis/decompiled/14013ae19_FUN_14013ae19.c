// FUN_14013ae19 @ 14013ae19 size=122

void FUN_14013ae19(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  char local_170 [176];
  undefined1 local_c0 [8];
  undefined4 local_b8;
  undefined4 local_78;
  
  local_78 = *(undefined4 *)(param_2 + 0x88);
  local_b8 = 0x2a;
  local_c0[0] = 0x20;
  FUN_1403b47c3(local_170);
  if (local_170[0] == -1) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    FUN_140469a10(local_c0,local_170,0xb0);
    FUN_14006e800(local_c0);
    uVar1 = 3;
  }
  *param_1 = uVar1;
  return;
}


