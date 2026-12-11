// FUN_1402e1923 @ 1402e1923 size=77

void FUN_1402e1923(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    lVar2 = lVar1;
    do {
      FUN_14032a110(lVar2);
      lVar2 = lVar2 + 0x48;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  FUN_1400011d8(*param_1,lVar1,8,0x48);
  return;
}


