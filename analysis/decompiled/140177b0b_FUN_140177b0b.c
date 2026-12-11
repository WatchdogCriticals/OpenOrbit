// FUN_140177b0b @ 140177b0b size=153

void FUN_140177b0b(int *param_1,longlong param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 local_58;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  local_58 = 2;
  uVar1 = FUN_1403f6d7e(param_3);
  if ((char)uVar1 == '\x02') {
    uVar3 = 0;
  }
  else {
    if ((uVar1 & 1) != 0) {
      param_1[0] = 2;
      param_1[1] = 0;
      return;
    }
    uVar3 = uVar1 >> 8;
    uVar1 = uVar1 >> 0x10;
  }
  (**(code **)(*(longlong *)(param_2 + 0x10) + 0x18))(param_2,&local_58,param_3);
  uVar2 = 0;
  if ((int)local_58 == 2) {
    uVar2 = uVar3 & 0xff;
  }
  param_1[4] = local_48;
  param_1[5] = iStack_44;
  param_1[6] = iStack_40;
  param_1[7] = iStack_3c;
  *param_1 = (int)local_58;
  param_1[1] = local_58._4_4_;
  param_1[2] = iStack_50;
  param_1[3] = iStack_4c;
  FUN_1403f9c69(uVar2,uVar1);
  return;
}


