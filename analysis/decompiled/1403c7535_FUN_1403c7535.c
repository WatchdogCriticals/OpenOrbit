// FUN_1403c7535 @ 1403c7535 size=149

void FUN_1403c7535(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar1 = param_1[1];
  uVar4 = 2;
  uVar5 = uVar1;
  if (uVar1 < *param_1) {
    do {
      puVar2 = param_1 + uVar4;
      if (uVar5 <= *puVar2) goto LAB_1403c7576;
      uVar4 = uVar4 + 1;
      uVar5 = *puVar2;
    } while (param_2 != uVar4);
  }
  else {
    do {
      puVar2 = param_1 + uVar4;
      if (*puVar2 < uVar5) goto LAB_1403c7576;
      uVar4 = uVar4 + 1;
      uVar5 = *puVar2;
    } while (param_2 != uVar4);
  }
LAB_1403c757b:
  if (uVar1 < *param_1) {
    lVar3 = 0;
    puVar2 = param_1;
    do {
      uVar1 = *puVar2;
      *puVar2 = param_1[param_2 + lVar3 + -1];
      param_1[param_2 + lVar3 + -1] = uVar1;
      lVar3 = lVar3 + -1;
      puVar2 = puVar2 + 1;
    } while (-lVar3 != param_2 >> 1);
  }
  return;
LAB_1403c7576:
  if (uVar4 != param_2) {
    lVar3 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> lVar3 == 0; lVar3 = lVar3 + -1) {
      }
    }
    FUN_1403c7606(param_1,param_2,0,((uint)lVar3 ^ 0x3f) * 2 ^ 0x7e);
    return;
  }
  goto LAB_1403c757b;
}


