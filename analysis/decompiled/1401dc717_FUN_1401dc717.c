// FUN_1401dc717 @ 1401dc717 size=93

void FUN_1401dc717(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = *param_1;
  if (lVar1 == -1) {
    return;
  }
  lVar2 = param_1[1];
  lVar4 = param_1[2];
  if (lVar4 != 0) {
    lVar3 = lVar2;
    do {
      FUN_14034e7f2(lVar3);
      lVar3 = lVar3 + 0x20;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  FUN_1400011d8(lVar1,lVar2,8,0x20);
  return;
}


