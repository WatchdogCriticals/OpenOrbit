// FUN_14004d526 @ 14004d526 size=309

longlong FUN_14004d526(ulonglong *param_1)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 unaff_RBP;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong _Size;
  
  if (*(char *)((longlong)param_1 + 0x41) == '\0') {
    uVar2 = param_1[2];
    uVar6 = param_1[3];
    uVar3 = param_1[5];
    uVar10 = param_1[4];
    if (uVar10 <= uVar3 && uVar3 <= uVar6) {
      _Size = (ulonglong)(byte)param_1[7];
      cVar1 = *(char *)((longlong)param_1 + _Size + 0x2f);
      do {
        if (uVar3 - uVar10 < 0x10) {
          if (uVar3 == uVar10) goto LAB_14004d5dc;
          uVar7 = 0;
          while (*(char *)(uVar2 + uVar10 + uVar7) != cVar1) {
            uVar7 = uVar7 + 1;
            if (uVar3 - uVar10 == uVar7) goto LAB_14004d5dc;
          }
        }
        else {
          uVar7 = uVar2 + uVar10;
          uVar5 = FUN_140017b30(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),cVar1) & 0xffffffff);
          if ((uVar5 & 1) == 0) {
LAB_14004d5dc:
            param_1[4] = uVar3;
            break;
          }
        }
        uVar10 = uVar10 + uVar7 + 1;
        param_1[4] = uVar10;
        if ((uVar10 <= uVar6 && _Size <= uVar10) &&
           (iVar4 = memcmp((void *)((uVar10 - _Size) + uVar2),param_1 + 6,_Size), iVar4 == 0)) {
          uVar6 = *param_1;
          *param_1 = uVar10;
          lVar11 = uVar10 - uVar6;
          goto LAB_14004d5f9;
        }
      } while (uVar10 <= uVar3);
    }
    *(undefined1 *)((longlong)param_1 + 0x41) = 1;
    uVar6 = *param_1;
    lVar11 = param_1[1] - uVar6;
    if ((byte)(lVar11 != 0 | (byte)param_1[8]) == 1) {
LAB_14004d5f9:
      lVar9 = uVar2 + uVar6;
      if (lVar11 == 0) {
        return lVar9;
      }
      if (*(char *)(lVar9 + -1 + lVar11) != '\n') {
        return lVar9;
      }
      if (lVar11 == 1) {
        lVar8 = 0;
      }
      else {
        lVar8 = 0;
        if (*(char *)(lVar9 + -2 + lVar11) == '\r') {
          lVar8 = lVar9;
        }
      }
      if (lVar8 == 0) {
        return lVar9;
      }
      return lVar8;
    }
  }
  return 0;
}


