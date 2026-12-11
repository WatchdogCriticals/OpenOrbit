// FUN_140349897 @ 140349897 size=485

ulonglong FUN_140349897(longlong *param_1,undefined2 *param_2,ulonglong param_3)

{
  undefined2 *puVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  ulonglong uVar5;
  ushort uVar6;
  longlong *plVar7;
  longlong *plVar8;
  uint uVar9;
  byte *pbVar10;
  ulonglong uVar11;
  byte *pbVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined2 *puVar16;
  bool bVar17;
  
  if (param_3 == 0) {
    return 0;
  }
  plVar7 = param_1;
  pbVar10 = (byte *)*param_1;
  uVar11 = 0;
  lVar15 = param_1[1];
  puVar16 = param_2;
LAB_1403498dd:
  plVar8 = plVar7;
  if (uVar11 < param_3 - 1) {
    if (uVar11 == 0) {
LAB_140349904:
      plVar7 = param_1;
      uVar5 = FUN_140349a7c();
      if ((uVar5 & 1) != 0) {
        uVar6 = (ushort)(uVar5 >> 0x18);
        param_2[uVar11] = (ushort)(byte)(uVar5 >> 8) << 8 | (ushort)(uVar5 >> 8) >> 8;
        param_2[uVar11 + 1] = uVar6 << 8 | uVar6 >> 8;
        return uVar11 + 2;
      }
    }
    else if (lVar15 != 0) {
      plVar7 = (longlong *)(lVar15 + -1);
      bVar2 = *pbVar10;
      *param_1 = (longlong)(pbVar10 + 1);
      param_1[1] = (longlong)plVar7;
      if (bVar2 == 0x3a) goto LAB_140349904;
    }
    *param_1 = (longlong)pbVar10;
    param_1[1] = lVar15;
    plVar8 = plVar7;
  }
  pbVar12 = pbVar10;
  lVar14 = lVar15;
  if (uVar11 == 0) {
LAB_140349942:
    puVar1 = puVar16 + 1;
    uVar9 = 0;
    uVar5 = 0;
    do {
      bVar17 = false;
      if (lVar14 == 0) {
LAB_140349997:
        *param_1 = (longlong)pbVar12;
        param_1[1] = lVar14;
        plVar7 = plVar8;
        lVar13 = lVar14;
        pbVar4 = pbVar12;
      }
      else {
        bVar2 = *pbVar12;
        *param_1 = (longlong)(pbVar12 + 1);
        uVar3 = bVar2 - 0x30;
        if (0x39 < bVar2) {
          uVar3 = (bVar2 - 0x41 & 0xffffffdf) + 10;
        }
        plVar8 = (longlong *)(ulonglong)uVar3;
        param_1[1] = lVar14 + -1;
        bVar17 = uVar3 < 0x10;
        plVar7 = plVar8;
        lVar13 = lVar14 + -1;
        pbVar4 = pbVar12 + 1;
        if (!bVar17) goto LAB_140349997;
      }
      pbVar12 = pbVar4;
      if (!bVar17) goto LAB_1403499eb;
      if ((0xfff < uVar9) || (0xffff < (uint)plVar7)) goto LAB_140349a2f;
      plVar8 = (longlong *)(ulonglong)(uVar9 << 4);
      uVar6 = (ushort)(uVar9 << 4);
      uVar9 = (uint)(ushort)((ushort)plVar7 + uVar6);
      if ((CARRY2((ushort)plVar7,uVar6)) ||
         (bVar17 = 3 < uVar5, uVar5 = uVar5 + 1, lVar14 = lVar13, bVar17)) goto LAB_140349a2f;
    } while( true );
  }
  if (lVar15 == 0) {
    lVar15 = 0;
  }
  else if (*pbVar10 == 0x3a) {
    pbVar12 = pbVar10 + 1;
    lVar14 = lVar15 + -1;
    goto LAB_140349942;
  }
  goto LAB_140349a2f;
LAB_1403499eb:
  if (uVar5 == 0) {
LAB_140349a2f:
    *param_1 = (longlong)pbVar10;
    param_1[1] = lVar15;
    return uVar11;
  }
  *puVar16 = (short)uVar9;
  pbVar10 = pbVar12;
  uVar11 = uVar11 + 1;
  lVar15 = lVar13;
  puVar16 = puVar1;
  if (puVar1 == param_2 + param_3) {
    return param_3;
  }
  goto LAB_1403498dd;
}


