// FUN_1400e02a1 @ 1400e02a1 size=78

longlong FUN_1400e02a1(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  lVar2 = *param_1;
  if (lVar2 == param_1[1]) {
    lVar2 = 0;
  }
  else {
    uVar4 = (ulonglong)(param_1[1] - lVar2) >> 5;
    plVar3 = (longlong *)(lVar2 + 0x10);
    lVar2 = 0;
    do {
      lVar2 = lVar2 + *plVar3;
      plVar3 = plVar3 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  lVar1 = param_1[2];
  if (lVar1 != param_1[3]) {
    uVar4 = (ulonglong)(param_1[3] - lVar1) >> 5;
    plVar3 = (longlong *)(lVar1 + 0x10);
    do {
      lVar2 = lVar2 + *plVar3;
      plVar3 = plVar3 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return lVar2;
}


