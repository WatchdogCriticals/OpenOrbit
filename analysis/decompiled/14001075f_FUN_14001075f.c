// FUN_14001075f @ 14001075f size=118

void FUN_14001075f(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_48 = 0;
  local_40 = 4;
  local_38 = 0;
  uVar1 = FUN_14000ef9c(&local_48);
  local_48 = 0;
  local_40 = 4;
  local_38 = 0;
  uVar3 = param_2;
  uVar2 = FUN_14000ef9c(&local_48);
  *param_1 = uVar1;
  param_1[1] = param_2;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0;
  return;
}


