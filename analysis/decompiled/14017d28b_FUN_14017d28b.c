// FUN_14017d28b @ 14017d28b size=110

void FUN_14017d28b(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  char local_170 [176];
  undefined1 local_c0 [4];
  undefined4 local_bc;
  
  local_c0[0] = 0x1e;
  local_bc = param_3;
  FUN_1403b47c3(local_170,param_2,local_c0);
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


