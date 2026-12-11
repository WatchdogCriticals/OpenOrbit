// FUN_1403eb565 @ 1403eb565 size=117

void FUN_1403eb565(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  lVar1 = param_1[1];
  if (param_1[3] != lVar1) {
    uVar3 = (ulonglong)(param_1[3] - lVar1) / 0x18;
    puVar2 = (undefined8 *)(lVar1 + 8);
    do {
      FUN_1400011d8(puVar2[-1],*puVar2,1,1);
      puVar2 = puVar2 + 3;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  FUN_1400011d8(param_1[2],*param_1,8,0x18);
  return;
}


