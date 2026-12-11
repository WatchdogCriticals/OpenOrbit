// FUN_140018a40 @ 140018a40 size=1099

void FUN_140018a40(longlong *param_1,byte *param_2,ulonglong param_3)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  byte bVar10;
  longlong lVar11;
  longlong lVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte bVar15;
  undefined1 uVar16;
  ulonglong uVar17;
  bool bVar18;
  bool bVar19;
  
  uVar3 = 0;
  uVar8 = param_3;
  uVar5 = param_3;
  pbVar13 = param_2;
  if (7 < param_3) {
    do {
      uVar17 = *(longlong *)pbVar13 + 0xcfcfcfcfcfcfcfd0;
      if (((*(longlong *)pbVar13 + 0x4646464646464646U | uVar17) & 0x8080808080808080) != 0)
      goto LAB_140018b1f;
      uVar17 = (uVar17 >> 8) + uVar17 * 10;
      uVar3 = ((uVar17 >> 0x10 & 0xff000000ff) * 0x271000000001 +
               (uVar17 & 0xff000000ff) * 0xf424000000064 >> 0x20) + uVar3 * 100000000;
      uVar8 = uVar8 - 8;
      pbVar13 = pbVar13 + 8;
    } while (7 < uVar8);
    if (uVar8 == 0) {
      bVar19 = true;
      uVar8 = 0;
      lVar11 = 0;
      lVar9 = 0;
      goto LAB_140018cdf;
    }
  }
LAB_140018b1f:
  lVar11 = 0;
  do {
    bVar10 = *pbVar13 - 0x30;
    if (9 < bVar10) {
      if (*pbVar13 == 0x2e) {
        uVar5 = uVar8 - 1;
        pbVar13 = pbVar13 + 1;
        uVar17 = uVar5;
        if ((longlong)uVar8 < 9) goto LAB_140018c2a;
        goto LAB_140018bc0;
      }
      lVar11 = 0;
      lVar9 = 0;
      uVar17 = uVar8;
      goto LAB_140018c7e;
    }
    pbVar13 = pbVar13 + 1;
    uVar3 = (ulonglong)bVar10 + uVar3 * 10;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  bVar19 = true;
  uVar8 = 0;
  lVar9 = 0;
  goto LAB_140018cdf;
  while( true ) {
    uVar4 = (uVar4 >> 8) + uVar4 * 10;
    uVar3 = ((uVar4 >> 0x10 & 0xff000000ff) * 0x271000000001 +
             (uVar4 & 0xff000000ff) * 0xf424000000064 >> 0x20) + uVar3 * 100000000;
    uVar17 = uVar17 - 8;
    pbVar13 = pbVar13 + 8;
    if (uVar17 < 8) break;
LAB_140018bc0:
    uVar4 = *(longlong *)pbVar13 + 0xcfcfcfcfcfcfcfd0;
    if (((*(longlong *)pbVar13 + 0x4646464646464646U | uVar4) & 0x8080808080808080) != 0)
    goto LAB_140018c3f;
  }
LAB_140018c2a:
  if (uVar17 == 0) {
    uVar17 = 0;
  }
  else {
LAB_140018c3f:
    pbVar14 = pbVar13 + uVar17;
    do {
      bVar10 = *pbVar13;
      if (9 < (byte)(bVar10 - 0x30)) goto LAB_140018c75;
      pbVar13 = pbVar13 + 1;
      uVar3 = (ulonglong)(byte)(bVar10 - 0x30) + uVar3 * 10;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
    uVar17 = 0;
    pbVar13 = pbVar14;
  }
LAB_140018c75:
  lVar11 = uVar5 - uVar17;
  lVar9 = -lVar11;
LAB_140018c7e:
  uVar16 = 2;
  uVar5 = lVar11 + (param_3 - uVar8);
  if (uVar5 == 0) goto LAB_140018e0a;
  if (uVar17 == 0) {
    bVar19 = true;
  }
  else {
    if ((*pbVar13 | 0x20) == 0x65) {
      lVar12 = uVar17 - 1;
      if (lVar12 == 0) goto LAB_140018e0a;
      bVar10 = pbVar13[1];
      if ((bVar10 == 0x2d) || (bVar10 == 0x2b)) {
        lVar12 = uVar17 - 2;
        if (lVar12 == 0) goto LAB_140018e0a;
        pbVar14 = pbVar13 + 2;
        bVar15 = pbVar13[2];
      }
      else {
        pbVar14 = pbVar13 + 1;
        bVar15 = bVar10;
      }
      if (9 < (byte)(bVar15 - 0x30)) goto LAB_140018e0a;
      lVar6 = 0;
      lVar11 = 0;
      do {
        bVar15 = *pbVar14;
        if (9 < (byte)(bVar15 - 0x30)) goto LAB_140018e64;
        pbVar14 = pbVar14 + 1;
        lVar1 = (ulonglong)(byte)(bVar15 - 0x30) + lVar11 * 10;
        if (lVar11 < 0x10000) {
          lVar11 = lVar1;
          lVar6 = lVar1;
        }
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
      lVar12 = 0;
LAB_140018e64:
      lVar11 = -lVar6;
      if (bVar10 != 0x2d) {
        lVar11 = lVar6;
      }
      lVar9 = lVar9 + lVar11;
      bVar19 = lVar12 == 0;
      goto LAB_140018cdf;
    }
    bVar19 = false;
  }
  lVar11 = 0;
LAB_140018cdf:
  uVar7 = 0;
  if (0x13 < (longlong)uVar5) {
    lVar12 = uVar5 - 0x13;
    uVar5 = 0;
    do {
      bVar10 = param_2[uVar5];
      if ((bVar10 != 0x2e) && (bVar10 != 0x30)) break;
      bVar15 = bVar10 - 0x2f;
      if (bVar10 < 0x2f) {
        bVar15 = 0;
      }
      lVar12 = lVar12 - (ulonglong)bVar15;
      uVar5 = uVar5 + 1;
    } while (param_3 != uVar5);
    if (lVar12 < 1) {
      uVar7 = 0;
    }
    else {
      uVar3 = 0;
      lVar12 = -param_3;
      do {
        lVar9 = lVar12;
        bVar10 = *param_2;
        lVar12 = lVar9;
        if (9 < (byte)(bVar10 - 0x30)) goto joined_r0x000140018d8f;
        param_2 = param_2 + 1;
        uVar3 = (ulonglong)(byte)(bVar10 - 0x30) + uVar3 * 10;
        lVar12 = lVar9 + 1;
      } while ((uVar3 < 1000000000000000000) && (lVar12 != 0));
      if (uVar3 < 1000000000000000000) {
        if (lVar9 == -1) {
          FUN_14046c060(1,0,0,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b72b8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
joined_r0x000140018d8f:
        lVar12 = -1 - lVar12;
        if (lVar12 == 0) {
          lVar9 = 0;
        }
        else {
          lVar6 = lVar12;
          while( true ) {
            param_2 = param_2 + 1;
            if (9 < (byte)(*param_2 - 0x30)) break;
            lVar9 = lVar6 + -1;
            uVar3 = (ulonglong)(byte)(*param_2 - 0x30) + uVar3 * 10;
            if ((999999999999999999 < uVar3) || (bVar18 = lVar6 == 1, lVar6 = lVar9, bVar18))
            goto LAB_140018dea;
          }
          lVar9 = lVar6;
        }
LAB_140018dea:
        lVar9 = lVar9 - lVar12;
      }
      else {
        lVar9 = -(uVar8 + lVar12);
      }
      lVar9 = lVar9 + lVar11;
      uVar7 = 1;
    }
  }
  uVar16 = 2;
  if (bVar19) {
    *param_1 = lVar9;
    param_1[1] = uVar3;
    *(undefined1 *)(param_1 + 2) = 0;
    uVar16 = uVar7;
  }
LAB_140018e0a:
  *(undefined1 *)((longlong)param_1 + 0x11) = uVar16;
  return;
}


