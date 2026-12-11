// FUN_140058356 @ 140058356 size=366

void FUN_140058356(longlong *param_1,longlong *param_2)

{
  bool bVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined1 auStack_2b [11];
  
  if (*param_2 != -1) {
    param_1[2] = param_2[2];
    lVar3 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar3;
    return;
  }
  LOCK();
  UNLOCK();
  lVar3 = 10;
  uVar6 = DAT_1405c9918;
  if (999 < DAT_1405c9918) {
    uVar7 = DAT_1405c9918;
    do {
      uVar6 = uVar7 / 10000;
      *(undefined2 *)(auStack_2b + lVar3 + -3) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)((uVar7 % 10000) / 100) * 2);
      *(undefined2 *)(auStack_2b + lVar3 + -1) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)((uVar7 % 10000) % 100) * 2);
      lVar3 = lVar3 + -4;
      bVar1 = 9999999 < uVar7;
      uVar7 = uVar7 / 10000;
    } while (bVar1);
  }
  uVar7 = uVar6;
  if (9 < uVar6) {
    uVar7 = (uVar6 & 0xffff) / 100;
    *(undefined2 *)(auStack_2b + lVar3 + -1) =
         *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar6 + uVar7 * -100 & 0xffff) * 2);
    lVar3 = lVar3 + -2;
  }
  if ((DAT_1405c9918 == 0) || (uVar7 != 0)) {
    puVar4 = auStack_2b + lVar3;
    *puVar4 = (&DAT_140578201)[(ulonglong)(uVar7 & 0xf) * 2];
    lVar5 = 0xb - lVar3;
  }
  else {
    if (lVar3 == 10) {
      lVar5 = 0;
      lVar8 = 1;
      lVar3 = -(lVar3 + -10);
      DAT_1405c9918 = DAT_1405c9918 + 1;
      goto LAB_1400584a0;
    }
    puVar4 = auStack_2b + lVar3 + 1;
    lVar5 = -(lVar3 + -10);
  }
  DAT_1405c9918 = DAT_1405c9918 + 1;
  lVar8 = FUN_140361f10(0,lVar5);
  if (lVar8 == 0) {
    FUN_14046a627(1,lVar5);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140469a10(lVar8,puVar4,lVar5);
  lVar3 = lVar5;
LAB_1400584a0:
  *param_1 = lVar5;
  param_1[1] = lVar8;
  param_1[2] = lVar3;
  return;
}


