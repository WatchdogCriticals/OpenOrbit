// FUN_1401e80bd @ 1401e80bd size=78

void FUN_1401e80bd(undefined8 *param_1)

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
      (**(code **)(**(longlong **)(lVar2 + lVar1) + 0x10))();
    } while (lVar3 != lVar4);
  }
  FUN_1400011d8(*param_1,lVar2,8,8);
  return;
}


