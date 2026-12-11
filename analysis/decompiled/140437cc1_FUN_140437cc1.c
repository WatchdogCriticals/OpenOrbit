// FUN_140437cc1 @ 140437cc1 size=761

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_140437cc1(ulonglong param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  short *psVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar16;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  ulonglong local_38;
  int local_30;
  byte local_2c;
  byte local_2b;
  
  uVar5 = param_1 & 0xfffffffffffff;
  *param_2 = 0x2d;
  puVar7 = (undefined2 *)(param_2 + -((longlong)param_1 >> 0x3f));
  uVar10 = param_1 >> 0x34 & 0x7ff;
  if (uVar10 == 0) {
    if (uVar5 == 0) {
      *puVar7 = 0x2e30;
      *(undefined1 *)(puVar7 + 1) = 0x30;
      return (undefined1 *)((longlong)puVar7 + 3);
    }
    FUN_140437fba(&local_38,uVar5,1,1);
    for (uVar5 = (ulonglong)(-(uint)local_2b & (uint)local_2c) + local_38 * 10;
        (longlong)uVar5 < 1000000000000000; uVar5 = uVar5 * 10) {
      local_30 = local_30 + -1;
    }
    auVar17._8_8_ = 0;
    auVar17._0_8_ = uVar5;
    local_38 = SUB168(auVar17 * ZEXT816(0x199999999999999a),8);
    uVar5 = uVar5 + local_38 * -10;
    local_2b = uVar5 != 0;
  }
  else {
    FUN_140437fba(&local_38,uVar5 + 0x10000000000000,uVar10,uVar5 != 0);
    uVar5 = (ulonglong)local_2c;
  }
  bVar2 = 999999999999999 < (longlong)local_38;
  uVar12 = (ulonglong)bVar2;
  uVar6 = local_30 + (uint)bVar2 + 0xf;
  uVar10 = local_38 / 100000000 & 0xffffffff;
  lVar13 = ((local_38 % 100000000) / 10000) * 0xffffd8f0 + local_38 % 100000000;
  lVar16 = (uVar10 * 0x68db8bb >> 0x28) * 0xffffd8f0 + uVar10;
  auVar14._4_4_ = (int)lVar16;
  auVar14._0_4_ = (int)((ulonglong)lVar16 >> 0x20);
  auVar14._8_4_ = (int)((ulonglong)lVar13 >> 0x20);
  auVar14._12_4_ = (int)lVar13;
  auVar17 = pmulhuw(_DAT_140578180,auVar14);
  auVar15._0_2_ = auVar17._0_2_ >> 3;
  auVar15._2_2_ = auVar17._2_2_ >> 3;
  auVar15._4_2_ = auVar17._4_2_ >> 3;
  auVar15._6_2_ = auVar17._6_2_ >> 3;
  auVar15._8_2_ = auVar17._8_2_ >> 3;
  auVar15._10_2_ = auVar17._10_2_ >> 3;
  auVar15._12_2_ = auVar17._12_2_ >> 3;
  auVar15._14_2_ = auVar17._14_2_ >> 3;
  auVar18._2_4_ = (uint)(ushort)((short)lVar16 + auVar15._4_2_ * -100) << 0x10;
  auVar18._0_2_ = (short)((ulonglong)lVar16 >> 0x20) + auVar15._0_2_ * -100;
  auVar18._6_4_ = (uint)(ushort)((short)((ulonglong)lVar13 >> 0x20) + auVar15._8_2_ * -100) << 0x10;
  auVar18._10_4_ = (uint)(ushort)((short)lVar13 + auVar15._12_2_ * -100) << 0x10;
  auVar18._14_2_ = 0;
  auVar15 = auVar18 << 0x10 | auVar15;
  auVar17 = pmulhuw(auVar15,_DAT_140578190);
  auVar18 = psllw(auVar15,8);
  auVar19._0_2_ = auVar18._0_2_ + auVar17._0_2_ * -0x9ff;
  auVar19._2_2_ = auVar18._2_2_ + auVar17._2_2_ * -0x9ff;
  auVar19._4_2_ = auVar18._4_2_ + auVar17._4_2_ * -0x9ff;
  auVar19._6_2_ = auVar18._6_2_ + auVar17._6_2_ * -0x9ff;
  auVar19._8_2_ = auVar18._8_2_ + auVar17._8_2_ * -0x9ff;
  auVar19._10_2_ = auVar18._10_2_ + auVar17._10_2_ * -0x9ff;
  auVar19._12_2_ = auVar18._12_2_ + auVar17._12_2_ * -0x9ff;
  auVar19._14_2_ = auVar18._14_2_ + auVar17._14_2_ * -0x9ff;
  auVar20[0] = -('\0' < (char)auVar19._0_2_);
  auVar20[1] = -('\0' < (char)((ushort)auVar19._0_2_ >> 8));
  auVar20[2] = -('\0' < (char)auVar19._2_2_);
  auVar20[3] = -('\0' < (char)((ushort)auVar19._2_2_ >> 8));
  auVar20[4] = -('\0' < (char)auVar19._4_2_);
  auVar20[5] = -('\0' < (char)((ushort)auVar19._4_2_ >> 8));
  auVar20[6] = -('\0' < (char)auVar19._6_2_);
  auVar20[7] = -('\0' < (char)((ushort)auVar19._6_2_ >> 8));
  auVar20[8] = -('\0' < (char)auVar19._8_2_);
  auVar20[9] = -('\0' < (char)((ushort)auVar19._8_2_ >> 8));
  auVar20[10] = -('\0' < (char)auVar19._10_2_);
  auVar20[0xb] = -('\0' < (char)((ushort)auVar19._10_2_ >> 8));
  auVar20[0xc] = -('\0' < (char)auVar19._12_2_);
  auVar20[0xd] = -('\0' < (char)((ushort)auVar19._12_2_ >> 8));
  auVar20[0xe] = -('\0' < (char)auVar19._14_2_);
  auVar20[0xf] = -('\0' < (char)((ushort)auVar19._14_2_ >> 8));
  uVar3 = (ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe | (ushort)(auVar20[0xf] >> 7) << 0xf;
  uVar10 = 0x3f;
  if (uVar3 != 0) {
    for (; uVar3 >> uVar10 == 0; uVar10 = uVar10 - 1) {
    }
  }
  *(undefined1 (*) [16])((longlong)puVar7 + uVar12) =
       auVar19 | (undefined1  [16])s_0000000000000000_1405781e0._0_16_;
  lVar13 = 0x11;
  if (local_2b == 0) {
    lVar13 = (uVar10 ^ 0xffffffffffffffc0) + 0x41;
  }
  *(char *)((longlong)puVar7 + uVar12 + 0x10) = (char)uVar5 + '0';
  lVar16 = lVar13 + uVar12;
  uVar5 = lVar16 - 1;
  if (local_30 + (uint)bVar2 + 0x14 < 0x15) {
    puVar1 = (undefined1 *)((longlong)puVar7 + 1);
    if ((int)uVar6 < (int)lVar16 + -2) {
      if ((int)uVar6 < 0) {
        puVar8 = (undefined1 *)((longlong)puVar7 + (ulonglong)(1 - uVar6));
        FUN_140469a10(puVar8,puVar1,uVar5);
        FUN_14046a0b0(puVar7,0x30,(ulonglong)(1 - uVar6));
        *(undefined1 *)((longlong)puVar7 + 1) = 0x2e;
        puVar8 = puVar8 + uVar5;
      }
      else {
        FUN_140469a10(puVar7,puVar1,(ulonglong)uVar6 + 1);
        *(undefined1 *)((longlong)puVar7 + (ulonglong)uVar6 + 1) = 0x2e;
        puVar8 = (undefined1 *)((longlong)puVar7 + lVar13 + uVar12);
      }
    }
    else {
      FUN_140469a10(puVar7,puVar1,uVar5);
      lVar13 = (longlong)(int)uVar6;
      FUN_14046a0b0((undefined1 *)((longlong)puVar7 + uVar5),0x30,(lVar13 + 3) - uVar5);
      puVar8 = (undefined1 *)((longlong)puVar7 + lVar13 + 3);
      *(undefined1 *)((longlong)puVar7 + lVar13 + 1) = 0x2e;
    }
  }
  else {
    *(undefined1 *)puVar7 = *(undefined1 *)((longlong)puVar7 + 1);
    *(undefined1 *)((longlong)puVar7 + 1) = 0x2e;
    psVar9 = (short *)((longlong)puVar7 + (lVar16 - (ulonglong)(uVar5 < 2)));
    uVar4 = -uVar6;
    if ((int)-uVar6 < 0) {
      uVar4 = uVar6;
    }
    uVar11 = uVar4 * 0x147b >> 0x13;
    *(char *)((longlong)psVar9 + (ulonglong)(9 < (int)uVar4) + 1) = (char)uVar11 + '0';
    lVar13 = (ulonglong)(99 < (int)uVar4) + (ulonglong)(9 < (int)uVar4);
    puVar8 = (undefined1 *)((longlong)psVar9 + lVar13 + 3);
    *(undefined2 *)((longlong)psVar9 + lVar13 + 1) =
         *(undefined2 *)(&DAT_140578200 + (longlong)(int)(uVar11 * -100 + uVar4) * 2);
    *psVar9 = ((ushort)(uVar6 >> 0x16) & 0x200) + 0x2b65;
  }
                    /* WARNING: Read-only address (ram,0x000140578180) is written */
                    /* WARNING: Read-only address (ram,0x000140578190) is written */
                    /* WARNING: Read-only address (ram,0x0001405781e0) is written */
  return puVar8;
}


