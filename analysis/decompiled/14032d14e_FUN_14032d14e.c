// FUN_14032d14e @ 14032d14e size=149

void FUN_14032d14e(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar4 = param_2;
  uVar2 = (**(code **)(param_4 + 0x18))(param_3);
  uVar1 = param_2[1];
  (*(code *)puVar4[6])(uVar2,uVar1,param_2[2]);
  uVar3 = *param_2;
  if (*(char *)(param_2 + 3) == '\0') {
    FUN_1400011d8(uVar3,uVar1,1,1);
    uVar3 = 0xffffffffffffffff;
  }
  else {
    uVar1 = param_2[2];
    param_1[1] = param_2[1];
    param_1[2] = uVar1;
  }
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[5] = uVar2;
  param_1[6] = puVar4;
  *param_1 = uVar3;
  return;
}


