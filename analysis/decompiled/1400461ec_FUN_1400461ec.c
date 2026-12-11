// FUN_1400461ec @ 1400461ec size=284

undefined8 FUN_1400461ec(char *param_1,ulonglong param_2,ulonglong param_3)

{
  char *pcVar1;
  char cVar2;
  undefined7 uVar5;
  undefined8 uVar3;
  ulonglong uVar4;
  char *pcVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  uVar4 = param_3 + 5;
  if (uVar4 <= param_2) {
    lVar8 = 0;
    pcVar6 = param_1;
    uVar7 = param_3;
    do {
      uVar5 = (undefined7)(uVar4 >> 8);
      uVar3 = CONCAT71(uVar5,1);
      if (lVar8 == 5) {
        return uVar3;
      }
      if (uVar7 == 0) {
        if (pcVar6 == param_1 + param_2) {
          return uVar3;
        }
      }
      else {
        if ((ulonglong)((longlong)(param_1 + param_2) - (longlong)pcVar6) <= uVar7) {
          return uVar3;
        }
        pcVar6 = pcVar6 + uVar7;
      }
      cVar2 = *pcVar6;
      uVar4 = CONCAT71(uVar5,cVar2);
      pcVar6 = pcVar6 + 1;
      uVar7 = 0;
      pcVar1 = "w" + lVar8;
      lVar8 = lVar8 + 1;
    } while (cVar2 == *pcVar1);
  }
  uVar4 = param_3 + 4;
  if (uVar4 <= param_2) {
    lVar8 = 0;
    pcVar6 = param_1;
    uVar7 = param_3;
    do {
      uVar5 = (undefined7)(uVar4 >> 8);
      uVar3 = CONCAT71(uVar5,5);
      if (lVar8 == 4) {
        return uVar3;
      }
      if (uVar7 == 0) {
        if (pcVar6 == param_1 + param_2) {
          return uVar3;
        }
      }
      else {
        if ((ulonglong)((longlong)(param_1 + param_2) - (longlong)pcVar6) <= uVar7) {
          return uVar3;
        }
        pcVar6 = pcVar6 + uVar7;
      }
      cVar2 = *pcVar6;
      uVar4 = CONCAT71(uVar5,cVar2);
      pcVar6 = pcVar6 + 1;
      uVar7 = 0;
      pcVar1 = "p" + lVar8;
      lVar8 = lVar8 + 1;
    } while (cVar2 == *pcVar1);
  }
  uVar4 = param_3 + 3;
  if (uVar4 <= param_2) {
    pcVar6 = param_1 + param_2;
    lVar8 = 0;
    do {
      uVar5 = (undefined7)(uVar4 >> 8);
      uVar3 = CONCAT71(uVar5,3);
      if (lVar8 == 3) {
        return uVar3;
      }
      if (param_3 == 0) {
        if (param_1 == pcVar6) {
          return uVar3;
        }
      }
      else {
        if ((ulonglong)((longlong)pcVar6 - (longlong)param_1) <= param_3) {
          return uVar3;
        }
        param_1 = param_1 + param_3;
      }
      cVar2 = *param_1;
      uVar4 = CONCAT71(uVar5,cVar2);
      param_1 = param_1 + 1;
      param_3 = 0;
      pcVar1 = "x" + lVar8;
      lVar8 = lVar8 + 1;
    } while (cVar2 == *pcVar1);
  }
  return CONCAT71((int7)(uVar4 >> 8),0xff);
}


