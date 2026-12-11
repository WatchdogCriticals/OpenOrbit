// FUN_1403602a0 @ 1403602a0 size=445

void FUN_1403602a0(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  longlong lVar6;
  char *pcVar7;
  byte bVar8;
  longlong lVar9;
  undefined **ppuVar10;
  longlong lVar11;
  char *pcVar12;
  
  bVar8 = *(byte *)(param_2 + 7);
  if (bVar8 < 2) {
    bVar4 = *(byte *)((longlong)param_2 + 0x3a);
    bVar3 = FUN_140360190();
    if (bVar8 != 0) goto switchD_1403602e9_default;
    switch((char)param_2[2]) {
    case '\0':
    case '\x03':
      lVar9 = param_2[4] + 4;
      break;
    case '\x01':
      lVar9 = param_2[6] + 1;
      if (param_2[6] == 0) {
        lVar9 = 0;
      }
      lVar9 = param_2[4] + lVar9 + 8;
      break;
    case '\x02':
      lVar9 = 6;
      break;
    case '\x04':
      lVar9 = param_2[6] + 1;
      if (param_2[6] == 0) {
        lVar9 = 0;
      }
      lVar9 = param_2[4] + lVar9 + 2;
      break;
    case '\x05':
      lVar9 = 2;
      break;
    default:
      goto switchD_1403602e9_default;
    }
  }
  else {
    bVar4 = 0;
    bVar3 = 0;
switchD_1403602e9_default:
    lVar9 = 0;
  }
  uVar5 = (ulonglong)bVar4 + lVar9 + (ulonglong)bVar3;
  uVar1 = param_2[1];
  if (uVar1 < uVar5) {
    ppuVar10 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055aae8;
LAB_140360460:
    FUN_14046c060(uVar5,uVar1,uVar1,ppuVar10);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar6 = *param_2;
  pcVar12 = (char *)(lVar6 + uVar5);
  if (uVar5 == uVar1) {
    bVar8 = *(byte *)(param_2 + 2);
    lVar9 = 0;
  }
  else {
    bVar8 = *(byte *)(param_2 + 2);
    lVar11 = (((ulonglong)bVar4 + lVar9 + (ulonglong)bVar3) - uVar1) + 1;
    pcVar7 = (char *)(uVar1 + lVar6 + -1);
    lVar9 = 0;
    if (bVar8 < 3) {
      do {
        if (*pcVar7 == '\\') goto LAB_14036038b;
        lVar11 = lVar11 + 1;
        pcVar7 = pcVar7 + -1;
      } while (lVar11 != 1);
    }
    else {
      do {
        if ((*pcVar7 == '/') || (*pcVar7 == '\\')) goto LAB_14036038b;
        lVar11 = lVar11 + 1;
        pcVar7 = pcVar7 + -1;
      } while (lVar11 != 1);
    }
  }
LAB_1403603a9:
  lVar6 = uVar1 - uVar5;
  if (lVar6 == 0) {
    bVar4 = 0xff;
  }
  else {
    bVar4 = 9;
    if (lVar6 == 2) {
      if (*pcVar12 == '.') {
        bVar4 = pcVar12[1] == '.' ^ 9;
      }
    }
    else if ((lVar6 == 1) && (*pcVar12 == '.')) {
      bVar4 = (bVar8 < 3) - 1U | 7;
    }
  }
  *param_1 = lVar9 + lVar6;
  *(byte *)(param_1 + 1) = bVar4;
  param_1[2] = (longlong)pcVar12;
  param_1[3] = lVar6;
  return;
LAB_14036038b:
  uVar5 = (uVar5 - lVar11) + 1;
  if (uVar1 < uVar5) {
    ppuVar10 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055aad0;
    goto LAB_140360460;
  }
  pcVar12 = (char *)(lVar6 + uVar5);
  lVar9 = 1;
  goto LAB_1403603a9;
}


