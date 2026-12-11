// FUN_1403a80b5 @ 1403a80b5 size=100

void FUN_1403a80b5(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 8);
    do {
      if (puVar3[-1] != -1) {
        FUN_1400011d8(puVar3[-1],*puVar3,1,1);
      }
      puVar3 = puVar3 + 8;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  FUN_1400011d8(*param_1,lVar1,8,0x40);
  return;
}


