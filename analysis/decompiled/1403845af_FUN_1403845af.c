// FUN_1403845af @ 1403845af size=123

void FUN_1403845af(longlong *param_1,ulonglong param_2)

{
  undefined2 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = param_1[2];
  if ((ulonglong)(*param_1 - lVar3) < param_2) {
    FUN_14046c962(param_1,lVar3,param_2,2,2);
    lVar3 = param_1[2];
  }
  puVar1 = (undefined2 *)(lVar3 * 2 + param_1[1]);
  if (param_2 < 2) {
    if (param_2 == 0) goto LAB_1403845ff;
  }
  else {
    lVar2 = param_2 - 1;
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    lVar3 = lVar3 + param_2 + -1;
  }
  *puVar1 = 0;
  lVar3 = lVar3 + 1;
LAB_1403845ff:
  param_1[2] = lVar3;
  return;
}


