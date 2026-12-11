// FUN_1400a22b5 @ 1400a22b5 size=88

void FUN_1400a22b5(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1[7] != 0) {
    do {
      lVar3 = FUN_1403e56d1(param_1 + 3);
      plVar1 = param_1 + 7;
      *plVar1 = *plVar1 + -1;
      lVar2 = *plVar1;
      FUN_1401e025d(lVar3 + -0x30);
    } while (lVar2 != 0);
  }
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    return;
  }
  FUN_140006e1f(param_1[2]);
  return;
}


