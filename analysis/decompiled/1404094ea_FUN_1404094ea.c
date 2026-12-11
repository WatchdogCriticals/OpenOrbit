// FUN_1404094ea @ 1404094ea size=301

int * FUN_1404094ea(int *param_1)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong _Size;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong unaff_R15;
  
  if (*param_1 == 1) {
    lVar9 = *(longlong *)(param_1 + 2);
  }
  else {
    if (*(char *)((longlong)param_1 + 0x59) == '\0') {
      lVar8 = *(longlong *)(param_1 + 10);
      uVar2 = *(ulonglong *)(param_1 + 0xc);
      uVar3 = *(ulonglong *)(param_1 + 0x10);
      uVar7 = *(ulonglong *)(param_1 + 0xe);
      if (uVar7 <= uVar3 && uVar3 <= uVar2) {
        _Size = (ulonglong)*(byte *)(param_1 + 0x14);
        cVar1 = *(char *)((longlong)param_1 + _Size + 0x47);
        do {
          if (uVar3 - uVar7 < 0x10) {
            if (uVar3 == uVar7) goto LAB_1404095b5;
            uVar6 = 0;
            while (*(char *)(lVar8 + uVar7 + uVar6) != cVar1) {
              uVar6 = uVar6 + 1;
              if (uVar3 - uVar7 == uVar6) goto LAB_1404095b5;
            }
          }
          else {
            uVar6 = lVar8 + uVar7;
            uVar5 = FUN_140017b30();
            if ((uVar5 & 1) == 0) {
LAB_1404095b5:
              *(ulonglong *)(param_1 + 0xe) = uVar3;
              break;
            }
          }
          uVar7 = uVar7 + uVar6 + 1;
          *(ulonglong *)(param_1 + 0xe) = uVar7;
          if ((uVar7 <= uVar2 && _Size <= uVar7) &&
             (iVar4 = memcmp((void *)(lVar8 + (uVar7 - _Size)),param_1 + 0x12,_Size), iVar4 == 0)) {
            unaff_R15 = (uVar7 - _Size) - *(longlong *)(param_1 + 6);
            lVar9 = lVar8 + *(longlong *)(param_1 + 6);
            *(ulonglong *)(param_1 + 6) = uVar7;
            goto LAB_1404095d9;
          }
        } while (uVar7 <= uVar3);
      }
      *(undefined1 *)((longlong)param_1 + 0x59) = 1;
      lVar8 = lVar8 + *(longlong *)(param_1 + 6);
      unaff_R15 = *(longlong *)(param_1 + 8) - *(longlong *)(param_1 + 6);
      lVar9 = 0;
      if (unaff_R15 != 0) {
        lVar9 = lVar8;
      }
      if ((char)param_1[0x16] != '\0') {
        lVar9 = lVar8;
      }
    }
    else {
      lVar9 = 0;
    }
LAB_1404095d9:
    param_1[0] = 1;
    param_1[1] = 0;
    *(longlong *)(param_1 + 2) = lVar9;
    *(longlong *)(param_1 + 4) = unaff_R15;
  }
  param_1 = param_1 + 2;
  if (lVar9 == 0) {
    param_1 = (int *)0x0;
  }
  return param_1;
}


