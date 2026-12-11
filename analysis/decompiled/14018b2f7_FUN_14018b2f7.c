// FUN_14018b2f7 @ 14018b2f7 size=80

void FUN_14018b2f7(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    lVar2 = lVar1;
    do {
      FUN_14018bc8f(lVar2);
      lVar2 = lVar2 + 0x98;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  FUN_1400011d8(*param_1,lVar1,8,0x98);
  return;
}


