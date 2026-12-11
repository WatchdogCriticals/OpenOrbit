// FUN_140033acb @ 140033acb size=93

void FUN_140033acb(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 0x18);
    do {
      if (puVar3[-3] != 0) {
        (**(code **)(puVar3[-3] + 0x20))(*puVar3,puVar3[-2],puVar3[-1]);
      }
      puVar3 = puVar3 + 4;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  FUN_1400011d8(*param_1,lVar1,8,0x20);
  return;
}


