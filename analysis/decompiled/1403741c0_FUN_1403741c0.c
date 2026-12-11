// FUN_1403741c0 @ 1403741c0 size=965

undefined ** FUN_1403741c0(longlong *param_1,char *param_2,byte param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  code *pcVar4;
  bool bVar5;
  byte *pbVar6;
  longlong lVar7;
  byte *pbVar8;
  longlong lVar9;
  ulonglong uVar10;
  byte bVar11;
  ulonglong uVar12;
  uint uVar13;
  bool bVar14;
  uint uVar15;
  short sVar16;
  
  bVar11 = 2;
  if (*param_2 == '\0') {
    bVar11 = param_3 ^ 1;
  }
  pbVar8 = *(byte **)(param_2 + 0x10);
  lVar7 = *(longlong *)(param_2 + 0x18);
  pbVar2 = pbVar8 + lVar7;
  bVar14 = true;
  pbVar6 = pbVar8;
LAB_140374220:
  do {
    do {
      bVar5 = !bVar14;
      bVar14 = true;
    } while (bVar5);
    if (pbVar6 == pbVar2) {
      if (bVar11 == 0) goto LAB_140374309;
      if (bVar11 != 2) {
        lVar9 = 0;
        break;
      }
      bVar5 = false;
      bVar14 = false;
      goto LAB_14037432f;
    }
    bVar3 = *pbVar6;
    uVar13 = (uint)bVar3;
    if ((char)bVar3 < '\0') {
      uVar15 = bVar3 & 0x1f;
      pbVar1 = pbVar6 + 1;
      if (bVar3 < 0xe0) {
        pbVar6 = pbVar6 + 2;
        uVar13 = uVar15 << 6 | *pbVar1 & 0x3f;
      }
      else {
        uVar13 = pbVar6[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar3 < 0xf0) {
          pbVar6 = pbVar6 + 3;
          uVar13 = uVar13 | uVar15 << 0xc;
        }
        else {
          pbVar1 = pbVar6 + 3;
          pbVar6 = pbVar6 + 4;
          uVar13 = *pbVar1 & 0x3f | uVar13 << 6 | (bVar3 & 7) << 0x12;
        }
        bVar14 = false;
        if (0xffff < uVar13) goto LAB_140374220;
      }
    }
    else {
      pbVar6 = pbVar6 + 1;
    }
    bVar14 = true;
    if (uVar13 == 0) {
      return &PTR_s_nul_byte_found_in_provided_data_140559bd0;
    }
  } while( true );
LAB_1403742e0:
  if (lVar7 != lVar9) {
    pbVar6 = pbVar8 + lVar9;
    if ((*pbVar6 == 9) || (lVar9 = lVar9 + 1, *pbVar6 == 0x20)) goto LAB_140374309;
    goto LAB_1403742e0;
  }
  if (lVar7 != 0) {
    bVar14 = true;
    bVar5 = false;
    goto LAB_14037432f;
  }
LAB_140374309:
  lVar7 = param_1[2];
  if (lVar7 == *param_1) {
    FUN_14047e6a0(param_1);
  }
  *(undefined2 *)(param_1[1] + lVar7 * 2) = 0x22;
  param_1[2] = lVar7 + 1;
  bVar5 = true;
  bVar14 = true;
LAB_14037432f:
  uVar13 = 0;
  uVar10 = 0;
  do {
    if ((short)uVar13 == 0) {
      if (pbVar8 == pbVar2) break;
      bVar11 = *pbVar8;
      uVar13 = (uint)bVar11;
      if (-1 < (char)bVar11) {
        pbVar8 = pbVar8 + 1;
        goto LAB_1403743f0;
      }
      uVar15 = bVar11 & 0x1f;
      pbVar6 = pbVar8 + 1;
      if (bVar11 < 0xe0) {
        pbVar8 = pbVar8 + 2;
        uVar13 = uVar15 << 6 | *pbVar6 & 0x3f;
        goto LAB_1403743f0;
      }
      uVar13 = pbVar8[2] & 0x3f | (*pbVar6 & 0x3f) << 6;
      if (bVar11 < 0xf0) {
        pbVar8 = pbVar8 + 3;
        uVar13 = uVar13 | uVar15 << 0xc;
      }
      else {
        pbVar6 = pbVar8 + 3;
        pbVar8 = pbVar8 + 4;
        uVar13 = *pbVar6 & 0x3f | uVar13 << 6 | (bVar11 & 7) << 0x12;
      }
      if (uVar13 < 0x10000) goto LAB_1403743f0;
      uVar15 = (uVar13 >> 10) + 0x3fc0 | 0xd800;
      uVar13 = uVar13 & 0x3ff | 0xdc00;
      sVar16 = (short)uVar15;
    }
    else {
LAB_1403743f0:
      sVar16 = (short)uVar13;
      uVar15 = uVar13;
      uVar13 = 0;
    }
    if (bVar14) {
      sVar16 = (short)uVar15;
      if (sVar16 == 0x22) {
        uVar12 = uVar10 + 1;
        if (uVar12 == 0) {
          FUN_14046bfb0("capacity overflow",0x23,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405640a8);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        lVar7 = param_1[2];
        if ((ulonglong)(*param_1 - lVar7) < uVar12) {
          FUN_14047e490(param_1,lVar7,uVar12,2,2);
          lVar7 = param_1[2];
        }
        lVar9 = param_1[1];
        for (; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined2 *)(lVar9 + lVar7 * 2) = 0x5c;
          lVar7 = lVar7 + 1;
        }
        *(undefined2 *)(lVar9 + lVar7 * 2) = 0x5c;
        param_1[2] = lVar7 + 1;
      }
      else if ((uVar15 & 0xffff) == 0x5c) {
        uVar10 = uVar10 + 1;
        goto LAB_140374345;
      }
      uVar10 = 0;
    }
LAB_140374345:
    lVar7 = param_1[2];
    if (lVar7 == *param_1) {
      FUN_14047e6a0(param_1);
    }
    *(short *)(param_1[1] + lVar7 * 2) = sVar16;
    param_1[2] = lVar7 + 1;
  } while( true );
  if (!bVar5) {
    return (undefined **)0x0;
  }
  lVar7 = *param_1;
  lVar9 = param_1[2];
  if ((ulonglong)(lVar7 - lVar9) < uVar10) {
    FUN_14047e490(param_1,lVar9,uVar10,2,2);
    lVar9 = param_1[2];
  }
  else if (uVar10 == 0) goto LAB_140374501;
  lVar7 = param_1[1];
  do {
    *(undefined2 *)(lVar7 + lVar9 * 2) = 0x5c;
    lVar9 = lVar9 + 1;
    uVar10 = uVar10 - 1;
  } while (uVar10 != 0);
  lVar7 = *param_1;
LAB_140374501:
  param_1[2] = lVar9;
  if (lVar9 == lVar7) {
    FUN_14047e6a0(param_1);
  }
  *(undefined2 *)(param_1[1] + lVar9 * 2) = 0x22;
  param_1[2] = lVar9 + 1;
  return (undefined **)0x0;
}


