// FUN_1403dca5f @ 1403dca5f size=227

void FUN_1403dca5f(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  undefined8 local_38;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  FUN_140003e60(&local_50,&DAT_140566f3e,1);
  FUN_1403c4930(&local_50,uVar1,uVar2);
  if (local_50 == local_40) {
    FUN_14046c962(&local_50,local_40,1,1,1);
  }
  *(undefined1 *)(lStack_48 + local_40) = 0x22;
  local_40 = local_40 + 1;
  param_1[4] = local_50;
  param_1[5] = lStack_48;
  param_1[6] = local_40;
  param_1[7] = local_38;
  param_1[3] = *(undefined8 *)(param_3 + 4);
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *(undefined4 *)(param_1 + 1) = *param_3;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 2) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar5;
  *param_1 = 1;
  FUN_1400011d8(*param_2,uVar1,1,1);
  return;
}


