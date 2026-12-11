// FUN_14008b07e @ 14008b07e size=158

void FUN_14008b07e(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  cVar3 = FUN_1403de293(uVar2,param_3[2]);
  if (cVar3 == '\0') {
    param_1[1] = 2;
    *param_1 = 2;
    FUN_1400011d8(uVar1,uVar2,1,1);
    FUN_140097b7a(param_2);
    return;
  }
  FUN_140469a10(param_1,param_2,0x208);
  uVar1 = param_3[1];
  param_1[0x9a] = *param_3;
  param_1[0x9b] = uVar1;
  param_1[0x9c] = param_3[2];
  param_1[0x41] = 0xffffffffffffffff;
  return;
}


