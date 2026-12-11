// FUN_140015bb0 @ 140015bb0 size=462

void FUN_140015bb0(ulonglong *param_1,byte param_2)

{
  code *pcVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  char cVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  param_2 = param_2 & 0x3f;
  uVar5 = *param_1;
  uVar10 = 0;
  uVar4 = 0;
  do {
    if (uVar5 == uVar10) {
      if (uVar4 == 0) {
        return;
      }
      uVar10 = uVar5;
      if (uVar4 >> param_2 == 0) {
        do {
          uVar4 = uVar4 * 10;
          uVar10 = uVar10 + 1;
        } while (uVar4 >> param_2 == 0);
      }
      break;
    }
    if (uVar10 == 0x300) {
      ppuVar8 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4be8;
      uVar4 = 0x300;
      goto LAB_140015d75;
    }
    uVar4 = (ulonglong)*(byte *)((longlong)param_1 + uVar10 + 8) + uVar4 * 10;
    uVar10 = uVar10 + 1;
  } while (uVar4 >> param_2 == 0);
  iVar3 = ((int)param_1[0x61] - (int)uVar10) + 1;
  *(int *)(param_1 + 0x61) = iVar3;
  if (iVar3 < -0x7ff) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0x61) = 0;
    *(undefined1 *)((longlong)param_1 + 0x30c) = 0;
  }
  else {
    uVar11 = uVar5 - uVar10;
    if (uVar5 < uVar10 || uVar11 == 0) {
      uVar11 = 0;
    }
    else {
      uVar7 = 0x300;
      if (uVar10 < 0x300) {
        uVar7 = uVar10;
      }
      lVar6 = 8;
      do {
        if ((uVar7 - 0x300) + lVar6 == 8) {
          FUN_14046c139(uVar10,0x300,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4c00);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        uVar12 = uVar4 >> param_2;
        lVar2 = uVar10 + 8;
        uVar10 = uVar10 + 1;
        uVar4 = (ulonglong)*(byte *)((longlong)param_1 + lVar2) + (uVar4 & ~(-1L << param_2)) * 10;
        *(char *)((longlong)param_1 + lVar6) = (char)uVar12;
        lVar6 = lVar6 + 1;
      } while (uVar5 != uVar10);
    }
    for (; uVar4 != 0; uVar4 = (uVar4 & ~(-1L << param_2)) * 10) {
      cVar9 = (char)(uVar4 >> param_2);
      if (uVar11 < 0x300) {
        *(char *)((longlong)param_1 + uVar11 + 8) = cVar9;
        uVar11 = uVar11 + 1;
      }
      else if (cVar9 != '\0') {
        *(undefined1 *)((longlong)param_1 + 0x30c) = 1;
      }
    }
    uVar5 = uVar11;
    do {
      *param_1 = uVar5;
      if (uVar5 == 0) {
        return;
      }
      uVar4 = uVar5 - 1;
      if (0x300 < uVar11) {
        ppuVar8 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4bb8;
LAB_140015d75:
        FUN_14046c139(uVar4,0x300,ppuVar8);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      lVar6 = uVar5 + 7;
      uVar5 = uVar4;
    } while (*(char *)((longlong)param_1 + lVar6) == '\0');
  }
  return;
}


