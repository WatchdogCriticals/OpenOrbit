// FUN_1401e8542 @ 1401e8542 size=240

void FUN_1401e8542(longlong *param_1,longlong *param_2,char *param_3,ulonglong param_4)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined *puVar4;
  longlong lVar5;
  
  if (*param_2 != -1) {
    param_1[2] = param_2[2];
    lVar5 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar5;
    return;
  }
  if (param_4 < 4) {
    if (1 < param_4) {
      cVar2 = *param_3;
      goto LAB_1401e857f;
    }
  }
  else {
    cVar2 = *param_3;
    if (cVar2 != -0x77) {
LAB_1401e857f:
      if (cVar2 == -1) {
        puVar4 = &DAT_140540e07;
        if (param_3[1] == -0x28) {
          puVar4 = &DAT_140540e10;
        }
        lVar5 = (ulonglong)(param_3[1] == -0x28) + 9;
      }
      else {
        puVar4 = &DAT_140540e07;
        lVar5 = 9;
        if (((cVar2 == 'G' && param_4 != 2) && (param_3[1] == 'I')) &&
           (puVar4 = &DAT_140540e07, param_3[2] == 'F')) {
          puVar4 = &DAT_140540e1a;
        }
      }
      goto LAB_1401e85ee;
    }
  }
  puVar4 = &DAT_140540e07;
  lVar5 = 9;
LAB_1401e85ee:
  lVar3 = FUN_140361f10(0,lVar5);
  if (lVar3 == 0) {
    FUN_14046a627(1,lVar5);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar3,puVar4,lVar5);
  *param_1 = lVar5;
  param_1[1] = lVar3;
  param_1[2] = lVar5;
  return;
}


