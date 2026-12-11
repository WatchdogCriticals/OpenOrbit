// FUN_14031a0dd @ 14031a0dd size=156

void FUN_14031a0dd(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar1 = *(undefined2 *)((longlong)param_2 + 0x4c);
  uVar2 = *(undefined2 *)((longlong)param_2 + 0x4e);
  uVar3 = *(undefined2 *)(param_2 + 9);
  uVar4 = *(undefined2 *)((longlong)param_2 + 0x4a);
  if (param_2[6] == -2) {
    local_48 = 0xfffffffffffffffe;
  }
  else {
    FUN_140304445(&local_48,param_2 + 6);
  }
  *(undefined2 *)((longlong)param_1 + 0x4c) = uVar1;
  *(undefined2 *)((longlong)param_1 + 0x4e) = uVar2;
  uVar5 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar5;
  param_1[2] = param_2[2];
  *(undefined2 *)(param_1 + 9) = uVar3;
  *(undefined2 *)((longlong)param_1 + 0x4a) = uVar4;
  param_1[6] = local_48;
  param_1[7] = local_40;
  param_1[8] = local_38;
  uVar5 = param_2[4];
  param_1[3] = param_2[3];
  param_1[4] = uVar5;
  param_1[5] = param_2[5];
  return;
}


