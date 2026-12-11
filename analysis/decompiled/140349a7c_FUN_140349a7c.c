// FUN_140349a7c @ 140349a7c size=376

ulonglong FUN_140349a7c(longlong *param_1)

{
  byte *pbVar1;
  longlong lVar2;
  bool bVar3;
  byte bVar4;
  ushort in_AX;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  byte *pbVar9;
  byte *pbVar10;
  longlong lVar11;
  ulonglong in_R10;
  byte *pbVar12;
  longlong lVar13;
  byte *pbVar14;
  bool bVar15;
  bool bVar16;
  uint local_54 [5];
  
  pbVar1 = (byte *)*param_1;
  lVar2 = param_1[1];
  local_54[0] = 0;
  lVar11 = 0;
  lVar7 = lVar2;
  pbVar9 = pbVar1;
  do {
    lVar6 = lVar7;
    pbVar10 = pbVar9;
    if (lVar11 == 0) {
LAB_140349ac5:
      if (lVar6 == 0) {
        bVar16 = false;
      }
      else {
        bVar16 = *pbVar10 == 0x30;
      }
      in_AX = 0;
      uVar5 = 0;
      lVar13 = lVar6;
      pbVar14 = pbVar10;
LAB_140349ae8:
      bVar15 = false;
      if (lVar13 == 0) {
LAB_140349b17:
        *param_1 = (longlong)pbVar14;
        param_1[1] = lVar13;
        lVar8 = lVar13;
        pbVar12 = pbVar14;
      }
      else {
        bVar4 = *pbVar14;
        *param_1 = (longlong)(pbVar14 + 1);
        param_1[1] = lVar13 + -1;
        in_R10 = (ulonglong)(bVar4 - 0x30);
        bVar15 = bVar4 - 0x30 < 10;
        lVar8 = lVar13 + -1;
        pbVar12 = pbVar14 + 1;
        if (!bVar15) goto LAB_140349b17;
      }
      if (bVar15) {
        in_AX = in_AX * 10;
        if ((char)(in_AX >> 8) != '\0') goto LAB_140349b78;
        bVar4 = (byte)in_AX;
        in_AX = (ushort)(byte)(bVar4 + (byte)in_R10);
        bVar15 = false;
        if (((0xff < (uint)in_R10) || (CARRY1(bVar4,(byte)in_R10))) ||
           (bVar3 = 2 < uVar5, uVar5 = uVar5 + 1, lVar13 = lVar8, pbVar14 = pbVar12, bVar3))
        goto LAB_140349b7b;
        goto LAB_140349ae8;
      }
      if (uVar5 == 0) {
LAB_140349b78:
        bVar15 = false;
      }
      else {
        in_R10 = CONCAT71((int7)(in_R10 >> 8),uVar5 == 1);
        bVar15 = (bool)(bVar16 ^ 1U | uVar5 == 1);
        if (bVar15) goto LAB_140349b8b;
      }
LAB_140349b7b:
      *param_1 = (longlong)pbVar10;
      param_1[1] = lVar6;
      lVar8 = lVar6;
      pbVar12 = pbVar10;
LAB_140349b8b:
      if (!bVar15) goto LAB_140349b91;
    }
    else {
      if ((lVar7 != 0) && (*pbVar9 == 0x2e)) {
        pbVar10 = pbVar9 + 1;
        lVar6 = lVar7 + -1;
        goto LAB_140349ac5;
      }
      bVar15 = false;
LAB_140349b91:
      *param_1 = (longlong)pbVar9;
      param_1[1] = lVar7;
      lVar8 = lVar7;
      pbVar12 = pbVar9;
    }
    pbVar9 = pbVar12;
    lVar7 = lVar8;
    if (!bVar15) {
      *param_1 = (longlong)pbVar1;
      param_1[1] = lVar2;
      bVar4 = 0;
      uVar5 = 0;
      goto LAB_140349bd9;
    }
    *(char *)((longlong)local_54 + lVar11) = (char)in_AX;
    lVar11 = lVar11 + 1;
    if (lVar11 == 4) {
      uVar5 = (ulonglong)local_54[0];
      bVar4 = 1;
LAB_140349bd9:
      return uVar5 << 8 | (ulonglong)bVar4;
    }
  } while( true );
}


