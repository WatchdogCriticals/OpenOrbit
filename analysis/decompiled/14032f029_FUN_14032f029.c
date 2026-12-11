// FUN_14032f029 @ 14032f029 size=456

void FUN_14032f029(ulonglong param_1,longlong param_2,longlong param_3,longlong param_4,
                  ulonglong param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar2 = param_4 - param_3;
  if ((uVar2 == 0) || (param_5 == 0)) {
    return;
  }
  uVar1 = param_1 + uVar2;
  if (!CARRY8(param_1,uVar2)) {
    uVar1 = uVar2;
  }
  uVar5 = param_1 - param_3;
  uVar2 = param_1 - param_4;
  lVar4 = param_5 - uVar5;
  lVar6 = param_2;
  if (param_5 < uVar5 || lVar4 == 0) {
    uVar5 = param_5 - uVar2;
    if (param_5 < uVar2 || uVar5 == 0) {
      lVar6 = param_2 + param_4 * 8;
      lVar4 = param_5 << 3;
      goto LAB_14032f169;
    }
    lVar3 = param_2 + param_3 * 8;
    if (param_5 <= uVar1) {
      FUN_140469a10(param_2 + param_4 * 8,lVar3,uVar2 * 8);
      param_2 = lVar3 + uVar2 * 8;
      goto LAB_14032f1b1;
    }
    FUN_140469a10(param_2,lVar3 + uVar2 * 8,uVar5 * 8);
  }
  else {
    if (param_5 <= uVar1) {
      if (param_5 < uVar2 || param_5 - uVar2 == 0) {
        lVar6 = param_2 + param_4 * 8;
        FUN_140469a10(lVar6,param_2 + param_3 * 8,uVar5 * 8);
        lVar6 = lVar6 + uVar5 * 8;
        lVar4 = lVar4 * 8;
        goto LAB_14032f1dc;
      }
      lVar4 = param_2 + param_4 * 8;
      FUN_140469a10(lVar4,param_2 + param_3 * 8,uVar5 * 8);
      FUN_140469a10(lVar4 + uVar5 * 8,param_2,(uVar2 - uVar5) * 8);
      lVar4 = (param_5 - uVar2) * 8;
      param_3 = uVar2 - uVar5;
LAB_14032f169:
      param_2 = param_2 + param_3 * 8;
      goto LAB_14032f1dc;
    }
    if (param_5 <= uVar2) {
      lVar6 = param_2 + param_4 * 8;
      FUN_140469a10(lVar6 + uVar5 * 8,param_2,lVar4 * 8);
      param_2 = param_2 + param_3 * 8;
LAB_14032f1b1:
      lVar4 = uVar5 * 8;
      goto LAB_14032f1dc;
    }
    lVar6 = uVar5 - uVar2;
    FUN_140469a10(param_2 + lVar6 * 8,param_2,lVar4 * 8);
    FUN_140469a10(param_2,param_2 + (param_1 - lVar6) * 8,lVar6 * 8);
    lVar3 = param_2 + param_3 * 8;
  }
  lVar6 = param_2 + param_4 * 8;
  lVar4 = uVar2 * 8;
  param_2 = lVar3;
LAB_14032f1dc:
  FUN_140469a10(lVar6,param_2,lVar4);
  return;
}


