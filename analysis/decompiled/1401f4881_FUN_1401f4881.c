// FUN_1401f4881 @ 1401f4881 size=342

longlong FUN_1401f4881(longlong *param_1)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong _Size;
  undefined8 unaff_RBP;
  ulonglong uVar8;
  longlong lVar9;
  
  if (*param_1 != 0) {
    *param_1 = *param_1 + -1;
    lVar9 = param_1[1];
    if (lVar9 != 0) {
      if (lVar9 == 1) {
        param_1[1] = 0;
        if (*(char *)((longlong)param_1 + 0x51) == '\0') {
          *(undefined1 *)((longlong)param_1 + 0x51) = 1;
          if ((param_1[3] != param_1[2] | *(byte *)(param_1 + 10)) == 1) {
            return param_1[2] + param_1[4];
          }
        }
      }
      else {
        param_1[1] = lVar9 + -1;
        if (*(char *)((longlong)param_1 + 0x51) == '\0') {
          lVar9 = param_1[4];
          uVar2 = param_1[5];
          uVar3 = param_1[7];
          uVar8 = param_1[6];
          if (uVar8 <= uVar3 && uVar3 <= uVar2) {
            _Size = (ulonglong)*(byte *)(param_1 + 9);
            cVar1 = *(char *)((longlong)param_1 + _Size + 0x3f);
            do {
              if (uVar3 - uVar8 < 0x10) {
                if (uVar3 == uVar8) goto LAB_1401f4998;
                uVar7 = 0;
                while (*(char *)(lVar9 + uVar8 + uVar7) != cVar1) {
                  uVar7 = uVar7 + 1;
                  if (uVar3 - uVar8 == uVar7) goto LAB_1401f4998;
                }
              }
              else {
                uVar7 = lVar9 + uVar8;
                uVar5 = FUN_140017b30(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),cVar1) & 0xffffffff
                                     );
                if ((uVar5 & 1) == 0) {
LAB_1401f4998:
                  param_1[6] = uVar3;
                  break;
                }
              }
              uVar8 = uVar8 + uVar7 + 1;
              param_1[6] = uVar8;
              if ((uVar8 <= uVar2 && _Size <= uVar8) &&
                 (iVar4 = memcmp((void *)(lVar9 + (uVar8 - _Size)),param_1 + 8,_Size), iVar4 == 0))
              {
                lVar6 = param_1[2];
                param_1[2] = uVar8;
                return lVar9 + lVar6;
              }
            } while (uVar8 <= uVar3);
          }
          *(undefined1 *)((longlong)param_1 + 0x51) = 1;
          lVar9 = lVar9 + param_1[2];
          lVar6 = 0;
          if (param_1[3] != param_1[2]) {
            lVar6 = lVar9;
          }
          if ((char)param_1[10] == '\0') {
            return lVar6;
          }
          return lVar9;
        }
      }
    }
  }
  return 0;
}


