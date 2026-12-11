// FUN_1400845df @ 1400845df size=351

void FUN_1400845df(longlong *param_1,ulonglong *param_2)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 unaff_RBP;
  ulonglong uVar11;
  ulonglong _Size;
  ulonglong uVar12;
  longlong lVar13;
  
  if (*(char *)((longlong)param_2 + 0x41) == '\0') {
    uVar2 = param_2[2];
    uVar11 = param_2[3];
    uVar3 = param_2[5];
    uVar12 = param_2[4];
    if (uVar12 <= uVar3 && uVar3 <= uVar11) {
      _Size = (ulonglong)(byte)param_2[7];
      cVar1 = *(char *)((longlong)param_2 + _Size + 0x2f);
      do {
        if (uVar3 - uVar12 < 0x10) {
          if (uVar3 == uVar12) goto LAB_14008469f;
          uVar9 = 0;
          while (*(char *)(uVar2 + uVar12 + uVar9) != cVar1) {
            uVar9 = uVar9 + 1;
            if (uVar3 - uVar12 == uVar9) goto LAB_14008469f;
          }
        }
        else {
          uVar9 = uVar2 + uVar12;
          uVar6 = FUN_140017b30(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),cVar1) & 0xffffffff);
          if ((uVar6 & 1) == 0) {
LAB_14008469f:
            param_2[4] = uVar3;
            break;
          }
        }
        uVar12 = uVar12 + uVar9 + 1;
        param_2[4] = uVar12;
        if ((uVar12 <= uVar11 && _Size <= uVar12) &&
           (iVar5 = memcmp((void *)(uVar2 + (uVar12 - _Size)),param_2 + 6,_Size), iVar5 == 0)) {
          uVar11 = *param_2;
          lVar13 = (uVar12 - _Size) - uVar11;
          *param_2 = uVar12;
          goto LAB_1400846c0;
        }
      } while (uVar12 <= uVar3);
    }
    *(undefined1 *)((longlong)param_2 + 0x41) = 1;
    uVar11 = *param_2;
    lVar13 = param_2[1] - uVar11;
    if ((byte)(lVar13 != 0 | (byte)param_2[8]) == 1) {
LAB_1400846c0:
      if (lVar13 < 0) {
        uVar10 = 0;
LAB_1400846c7:
        FUN_14046a627(uVar10,lVar13);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      if (lVar13 == 0) {
        lVar7 = 1;
        lVar8 = 0;
      }
      else {
        lVar7 = FUN_140361f10(0,lVar13);
        if (lVar7 == 0) {
          uVar10 = 1;
          goto LAB_1400846c7;
        }
        FUN_140469a10(lVar7,uVar2 + uVar11,lVar13);
        lVar8 = lVar13;
      }
      *param_1 = lVar8;
      param_1[1] = lVar7;
      param_1[2] = lVar13;
      return;
    }
  }
  *param_1 = -1;
  return;
}


