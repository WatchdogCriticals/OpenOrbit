// FUN_1403f1c89 @ 1403f1c89 size=77

void FUN_1403f1c89(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar2 = param_1[1];
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      lVar1 = lVar4 * 8;
      lVar4 = lVar4 + 1;
      FUN_1403f240a(*(undefined8 *)(lVar2 + lVar1));
    } while (lVar3 != lVar4);
  }
  FUN_1400011d8(*param_1,lVar2,8,8);
  return;
}


