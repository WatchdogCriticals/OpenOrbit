// FUN_1403364ce @ 1403364ce size=169

void FUN_1403364ce(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 local_b0 [24];
  undefined1 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70 [56];
  
  uVar1 = param_1[1];
  FUN_1403de402(local_b0,uVar1,param_1[2]);
  local_98 = *(undefined1 *)(param_1 + 3);
  FUN_14032d14e(local_70,local_b0,param_2,param_3);
  FUN_140335ead(&local_90,local_70);
  FUN_14033471d(&local_90,param_4);
  FUN_1400011d8(*param_1,uVar1,1,1);
  param_1[2] = local_80;
  param_1[3] = uStack_78;
  *param_1 = local_90;
  param_1[1] = uStack_88;
  return;
}


