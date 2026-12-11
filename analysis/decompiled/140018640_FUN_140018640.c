// FUN_140018640 @ 140018640 size=1008

void FUN_140018640(undefined8 param_1,longlong param_2,ulonglong param_3)

{
  char cVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  ulonglong uVar5;
  byte *pbVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  byte *pbVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  ulonglong local_350;
  ulonglong auStack_348 [96];
  int local_48;
  undefined1 local_44;
  
  uVar9 = 0;
  FUN_14046a0b0(&local_350,0,0x30d);
  lVar7 = 0;
  uVar5 = 0;
  do {
    bVar3 = *(byte *)(param_2 + uVar5);
    if (bVar3 != 0x30) {
      uVar8 = lVar7 + param_3;
      bVar14 = bVar3 - 0x30;
      if (bVar14 < 10) {
        lVar7 = param_2 + uVar5;
        uVar9 = 0;
        goto LAB_1400186c0;
      }
      pbVar6 = (byte *)(uVar5 + param_2);
      if (bVar3 != 0x2e) {
        uVar9 = 0;
        goto LAB_14001893f;
      }
      uVar12 = uVar8 - 1;
      pbVar13 = pbVar6 + 1;
      goto LAB_140018744;
    }
    uVar5 = uVar5 + 1;
    lVar7 = lVar7 + -1;
  } while (param_3 != uVar5);
  goto LAB_1400189d0;
  while( true ) {
    cVar1 = *(char *)(uVar9 + param_2 + 1 + uVar5);
    bVar14 = cVar1 - 0x30;
    uVar8 = uVar12 - 1;
    uVar9 = uVar10;
    if (9 < bVar14) break;
LAB_1400186c0:
    uVar12 = uVar8;
    if (uVar9 < 0x300) {
      *(byte *)((longlong)auStack_348 + uVar9) = bVar14;
    }
    uVar10 = uVar9 + 1;
    local_350 = uVar10;
    if (~uVar5 + param_3 == uVar9) {
      pbVar6 = (byte *)(lVar7 + uVar9 + 1);
      uVar8 = 0;
      goto LAB_140018789;
    }
  }
  pbVar6 = (byte *)(lVar7 + uVar10);
  if (cVar1 == '.') {
    uVar12 = uVar12 - 2;
    pbVar13 = (byte *)(lVar7 + uVar10 + 1);
    uVar9 = uVar12;
    if (uVar10 == 0) {
LAB_140018744:
      if (uVar12 == 0) {
        uVar12 = 0;
        uVar10 = 0;
        uVar8 = 0;
        pbVar6 = pbVar13;
      }
      else {
        pbVar6 = pbVar6 + uVar8;
        uVar10 = 0;
        uVar9 = 0;
        do {
          if (pbVar13[uVar9] != 0x30) {
            pbVar13 = pbVar13 + uVar9;
            uVar10 = 0;
            uVar9 = uVar12 - uVar9;
            goto joined_r0x000140018725;
          }
          uVar9 = uVar9 + 1;
        } while (uVar12 != uVar9);
        uVar8 = 0;
      }
    }
    else {
joined_r0x000140018725:
      uVar8 = uVar9;
      if (7 < uVar8) {
        do {
          uVar9 = uVar10 + 8;
          if ((0x2ff < uVar9) ||
             (uVar5 = *(longlong *)pbVar13 + 0xcfcfcfcfcfcfcfd0,
             ((*(longlong *)pbVar13 + 0x4646464646464646U | uVar5) & 0x8080808080808080) != 0))
          goto LAB_1400188b2;
          if (0x300 < uVar10) {
            FUN_14046c060(uVar10,0x300,0x300,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b6cd0);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          *(ulonglong *)((longlong)auStack_348 + uVar10) = uVar5;
          uVar8 = uVar8 - 8;
          pbVar13 = pbVar13 + 8;
          uVar10 = uVar9;
          local_350 = uVar9;
        } while (7 < uVar8);
      }
      if (uVar8 == 0) {
        uVar8 = 0;
        pbVar6 = pbVar13;
      }
      else {
LAB_1400188b2:
        bVar3 = *pbVar13 - 0x30;
        if (bVar3 < 10) {
          lVar7 = uVar8 - 1;
          lVar11 = 0;
          do {
            lVar17 = lVar11;
            if (lVar17 + uVar10 < 0x300) {
              *(byte *)((longlong)auStack_348 + lVar17 + uVar10) = bVar3;
            }
            if (lVar7 == lVar17) {
              uVar8 = 0;
              break;
            }
            bVar3 = pbVar13[lVar17 + 1] - 0x30;
            uVar8 = uVar8 - 1;
            lVar11 = lVar17 + 1;
          } while (bVar3 < 10);
          uVar10 = uVar10 + lVar17 + 1;
          pbVar13 = pbVar13 + lVar17 + 1;
        }
        pbVar6 = pbVar13;
        local_350 = uVar10;
      }
    }
    local_48 = (int)uVar8 - (int)uVar12;
    if (uVar10 == 0) goto LAB_140018930;
LAB_140018792:
    lVar7 = param_3 - uVar8;
    if (param_3 < uVar8) {
      FUN_14046c060(0,lVar7,param_3,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b6ce8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (lVar7 == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = 0;
      do {
        cVar1 = *(char *)(param_2 + -1 + lVar7);
        if (cVar1 != '.') {
          if (cVar1 != '0') break;
          lVar11 = lVar11 + 1;
        }
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    local_350 = uVar10 - lVar11;
    local_48 = local_48 + (int)lVar11 + (int)local_350;
    uVar9 = local_350;
    if (0x300 < local_350) {
      local_44 = 1;
      local_350 = 0x300;
      uVar9 = local_350;
    }
  }
  else {
LAB_140018789:
    if (uVar10 != 0) goto LAB_140018792;
LAB_140018930:
    uVar9 = 0;
  }
  if (uVar8 != 0) {
    bVar3 = *pbVar6;
LAB_14001893f:
    if ((bVar3 | 0x20) == 0x65) {
      lVar7 = uVar8 - 1;
      if (lVar7 == 0) {
        iVar15 = 0;
      }
      else {
        pbVar13 = pbVar6 + 1;
        bVar3 = *pbVar13;
        if ((bVar3 == 0x2d) || (bVar3 == 0x2b)) {
          lVar7 = uVar8 - 2;
          if (lVar7 != 0) {
            pbVar13 = pbVar6 + 2;
            goto LAB_140018978;
          }
          iVar4 = 0;
        }
        else {
LAB_140018978:
          iVar4 = 0;
          lVar11 = 0;
          iVar15 = 0;
          do {
            if (9 < (byte)(pbVar13[lVar11] - 0x30)) break;
            iVar16 = (uint)(byte)(pbVar13[lVar11] - 0x30) + iVar15 * 10;
            if (iVar15 < 0x10000) {
              iVar15 = iVar16;
              iVar4 = iVar16;
            }
            lVar11 = lVar11 + 1;
          } while (lVar7 != lVar11);
        }
        iVar15 = -iVar4;
        if (bVar3 != 0x2d) {
          iVar15 = iVar4;
        }
      }
      local_48 = local_48 + iVar15;
    }
  }
  if (0x12 < uVar9) goto LAB_1400189e8;
LAB_1400189d0:
  FUN_14046a0b0((longlong)auStack_348 + uVar9,0,0x13 - uVar9);
LAB_1400189e8:
  FUN_140469a10(param_1,&local_350,0x310);
  return;
}


