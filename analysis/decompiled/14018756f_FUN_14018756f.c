// FUN_14018756f @ 14018756f size=2197

void FUN_14018756f(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  byte *pbVar5;
  size_t _Size;
  void *_Buf2;
  char cVar6;
  char cVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  byte bVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  undefined8 *puVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  double local_d0;
  double local_c8;
  double local_b8;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_150 = param_1;
  FUN_140182b4d(&local_148);
  uVar4 = param_2[1];
  cVar6 = FUN_14018c708(uVar4,param_2[2]);
  if (cVar6 == '\0') {
    FUN_1400011d8(*param_2,uVar4,1,1);
    param_2[2] = local_138;
    *param_2 = local_148;
    param_2[1] = uStack_140;
  }
  uVar4 = param_2[4];
  cVar7 = FUN_14018c708(uVar4);
  if (cVar7 == '\0') {
    FUN_1400011d8(param_2[3],uVar4,1,1);
    param_2[5] = local_120;
    param_2[3] = local_130;
    param_2[4] = uStack_128;
  }
  lVar13 = param_2[2];
  if (lVar13 != 0) {
    lVar14 = param_2[1];
    lVar12 = 0;
    do {
      bVar11 = *(byte *)(lVar14 + lVar12);
      *(byte *)(lVar14 + lVar12) = ((byte)(bVar11 + 0xbf) < 0x1a) << 5 | bVar11;
      lVar12 = lVar12 + 1;
    } while (lVar13 != lVar12);
  }
  lVar13 = param_2[5];
  if (lVar13 != 0) {
    lVar14 = param_2[4];
    lVar12 = 0;
    do {
      bVar11 = *(byte *)(lVar14 + lVar12);
      *(byte *)(lVar14 + lVar12) = ((byte)(bVar11 + 0xbf) < 0x1a) << 5 | bVar11;
      lVar12 = lVar12 + 1;
    } while (lVar13 != lVar12);
  }
  dVar22 = (double)param_2[0xf];
  if (((uint)((ulonglong)dVar22 >> 0x34) & 0x7ff) < 0x7ff) {
    dVar23 = 0.4;
    if (0.4 <= dVar22) {
      dVar23 = dVar22;
    }
    local_d0 = 1.0;
    if (dVar23 <= 1.0) {
      local_d0 = dVar23;
    }
  }
  else {
  }
  param_2[0xf] = local_d0;
  dVar22 = (double)param_2[0x10];
  if (((uint)((ulonglong)dVar22 >> 0x34) & 0x7ff) < 0x7ff) {
    dVar23 = 0.8;
    if (0.8 <= dVar22) {
      dVar23 = dVar22;
    }
    local_c8 = 1.3;
    if (dVar23 <= 1.3) {
      local_c8 = dVar23;
    }
  }
  else {
  }
  param_2[0x10] = local_c8;
  dVar22 = (double)param_2[0x11];
  dVar23 = 0.0;
  if (((uint)((ulonglong)dVar22 >> 0x34) & 0x7ff) < 0x7ff) {
    dVar24 = -1200.0;
    if (-1200.0 <= dVar22) {
      dVar24 = dVar22;
    }
    dVar23 = 1200.0;
    if (dVar24 <= 1200.0) {
      dVar23 = dVar24;
    }
  }
  param_2[0x11] = dVar23;
  dVar22 = (double)param_2[0x12];
  if (((uint)((ulonglong)dVar22 >> 0x34) & 0x7ff) < 0x7ff) {
    dVar23 = 0.0;
    if (0.0 <= dVar22) {
      dVar23 = dVar22;
    }
    local_b8 = 40.0;
    if (dVar23 <= 40.0) {
      local_b8 = dVar23;
    }
  }
  else {
  }
  param_2[0x12] = local_b8;
  dVar22 = (double)param_2[0x13];
  if (((uint)((ulonglong)dVar22 >> 0x34) & 0x7ff) < 0x7ff) {
    dVar23 = 0.5;
    if (0.5 <= dVar22) {
      dVar23 = dVar22;
    }
    dVar22 = 2.0;
    if (dVar23 <= 2.0) {
      dVar22 = dVar23;
    }
  }
  else {
    dVar22 = 1.0;
  }
  param_2[0x13] = dVar22;
  uVar18 = *(uint *)(param_2 + 0x15);
  if (999 < uVar18) {
    uVar18 = 1000;
  }
  *(uint *)(param_2 + 0x15) = uVar18;
  uVar18 = 100;
  if (100 < *(uint *)((longlong)param_2 + 0xac)) {
    uVar18 = *(uint *)((longlong)param_2 + 0xac);
  }
  if (2999 < uVar18) {
    uVar18 = 3000;
  }
  *(uint *)((longlong)param_2 + 0xac) = uVar18;
  uVar18 = *(uint *)(param_2 + 0x16);
  if (uVar18 < 0x7d1) {
    uVar18 = 2000;
  }
  if (7999 < uVar18) {
    uVar18 = 8000;
  }
  *(uint *)(param_2 + 0x16) = uVar18;
  uVar18 = 1000;
  if (1000 < *(uint *)((longlong)param_2 + 0xb4)) {
    uVar18 = *(uint *)((longlong)param_2 + 0xb4);
  }
  if (19999 < uVar18) {
    uVar18 = 20000;
  }
  *(uint *)((longlong)param_2 + 0xb4) = uVar18;
  uVar18 = 2000;
  if (2000 < *(uint *)(param_2 + 0x17)) {
    uVar18 = *(uint *)(param_2 + 0x17);
  }
  if (14999 < uVar18) {
    uVar18 = 15000;
  }
  *(uint *)(param_2 + 0x17) = uVar18;
  uVar20 = param_2[8];
  if (uVar20 != 0) {
    lVar13 = param_2[7];
    uVar16 = 0;
LAB_140187885:
    pbVar5 = *(byte **)(lVar13 + 8 + uVar16 * 0x18);
    lVar14 = *(longlong *)(lVar13 + 0x10 + uVar16 * 0x18);
    if (lVar14 - 1U < 0x100) goto code_r0x0001401878ab;
LAB_14018795b:
    FUN_1400011d8(*(undefined8 *)(lVar13 + uVar16 * 0x18),pbVar5,1,1);
    uVar15 = uVar16 + 1;
    if (uVar15 < uVar20) {
      do {
        puVar2 = (undefined8 *)(lVar13 + uVar15 * 0x18);
        pbVar5 = (byte *)puVar2[1];
        if (puVar2[2] - 1 < 0x100) {
          pbVar17 = pbVar5;
          do {
            if (pbVar17 == pbVar5 + puVar2[2]) {
              *(undefined8 *)(lVar13 + 0x10 + uVar16 * 0x18) = puVar2[2];
              uVar4 = puVar2[1];
              puVar3 = (undefined8 *)(lVar13 + uVar16 * 0x18);
              *puVar3 = *puVar2;
              puVar3[1] = uVar4;
              uVar16 = uVar16 + 1;
              goto LAB_140187a75;
            }
            bVar11 = *pbVar17;
            uVar18 = (uint)bVar11;
            if ((char)bVar11 < '\0') {
              uVar19 = bVar11 & 0x1f;
              pbVar1 = pbVar17 + 1;
              if (bVar11 < 0xe0) {
                pbVar17 = pbVar17 + 2;
                uVar18 = uVar19 << 6 | *pbVar1 & 0x3f;
              }
              else {
                uVar18 = pbVar17[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
                if (bVar11 < 0xf0) {
                  pbVar17 = pbVar17 + 3;
                  uVar18 = uVar18 | uVar19 << 0xc;
                }
                else {
                  pbVar1 = pbVar17 + 3;
                  pbVar17 = pbVar17 + 4;
                  uVar18 = *pbVar1 & 0x3f | uVar18 << 6 | (bVar11 & 7) << 0x12;
                }
              }
            }
            else {
              pbVar17 = pbVar17 + 1;
            }
          } while ((0x1f < uVar18) && (0x20 < uVar18 - 0x7f));
        }
        FUN_1400011d8(*puVar2,pbVar5,1,1);
LAB_140187a75:
        uVar15 = uVar15 + 1;
      } while (uVar15 != uVar20);
    }
    uVar20 = uVar16;
    param_2[8] = uVar20;
LAB_140187a88:
    if (1 < uVar20) {
      if (uVar20 < 0x15) {
        lVar14 = 0x18;
        do {
          FUN_1403e946f(lVar13,lVar13 + lVar14);
          lVar14 = lVar14 + 0x18;
        } while (uVar20 * 0x18 != lVar14);
      }
      else {
        FUN_1403e8286(lVar13,uVar20);
      }
    }
  }
  FUN_1400c2d04(param_2 + 6);
  uVar20 = param_2[8];
  if (499 < uVar20) {
    param_2[8] = 500;
    FUN_14030c7ac(param_2[7] + 12000,uVar20 - 500);
  }
  bVar11 = 5;
  if (5 < *(byte *)((longlong)param_2 + 0xe6)) {
    bVar11 = *(byte *)((longlong)param_2 + 0xe6);
  }
  if (0x31 < bVar11) {
    bVar11 = 0x32;
  }
  *(byte *)((longlong)param_2 + 0xe6) = bVar11;
  uVar18 = 1000;
  if (1000 < *(uint *)((longlong)param_2 + 0xbc)) {
    uVar18 = *(uint *)((longlong)param_2 + 0xbc);
  }
  if (9999 < uVar18) {
    uVar18 = 10000;
  }
  *(uint *)((longlong)param_2 + 0xbc) = uVar18;
  bVar11 = *(byte *)((longlong)param_2 + 0xe7);
  if (bVar11 < 0x33) {
    bVar11 = 0x32;
  }
  if (99 < bVar11) {
    bVar11 = 100;
  }
  bVar8 = 0x32;
  if (0x32 < (byte)*(undefined4 *)(param_2 + 0x1d)) {
    bVar8 = (byte)*(undefined4 *)(param_2 + 0x1d);
  }
  if (99 < bVar8) {
    bVar8 = 100;
  }
  *(byte *)((longlong)param_2 + 0xe7) = bVar11;
  *(byte *)(param_2 + 0x1d) = bVar8;
  local_168 = 0;
  local_160 = 8;
  local_158 = 0;
  uVar20 = param_2[0xb];
  if (uVar20 != 0) {
    puVar2 = (undefined8 *)param_2[10];
    uVar16 = 0;
    puVar3 = puVar2;
LAB_140187b78:
    puVar21 = puVar3 + 3;
    cVar9 = FUN_14018c81b(&local_168,puVar3[1],puVar3[2]);
    if (cVar9 != '\0') goto code_r0x000140187b90;
    FUN_1400011d8(*puVar3,puVar3[1],1,1);
    if (uVar16 + 1 < uVar20) {
      lVar13 = (uVar20 - 1) - uVar16;
      do {
        cVar9 = FUN_14018c81b(&local_168,puVar21[1],puVar21[2]);
        if (cVar9 == '\0') {
          FUN_1400011d8(*puVar21,puVar21[1],1,1);
        }
        else {
          puVar2[uVar16 * 3 + 2] = puVar21[2];
          uVar4 = puVar21[1];
          puVar2[uVar16 * 3] = *puVar21;
          (puVar2 + uVar16 * 3)[1] = uVar4;
          uVar16 = uVar16 + 1;
        }
        puVar21 = puVar21 + 3;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
    }
    param_2[0xb] = uVar16;
  }
LAB_140187b9c:
  _Size = param_2[0xe];
  if (_Size != 0) {
    _Buf2 = (void *)param_2[0xd];
    lVar13 = 0;
    do {
      if ((*(size_t *)((longlong)&DAT_140540e60 + lVar13) == _Size) &&
         (iVar10 = memcmp(*(void **)((longlong)&PTR_s_Alt_V_140540e58 + lVar13),_Buf2,_Size),
         iVar10 == 0)) goto LAB_140187c22;
      lVar13 = lVar13 + 0x10;
    } while (lVar13 != 0x30);
    FUN_140004610(&local_58,local_e0,local_d8);
    FUN_1400011d8(param_2[0xc],_Buf2,1,1);
    param_2[0xe] = local_48;
    param_2[0xc] = local_58;
    param_2[0xd] = uStack_50;
  }
LAB_140187c22:
  FUN_140469a10(local_150,param_2,0xf0);
  uVar4 = local_160;
  FUN_140001290(local_160,local_158);
  FUN_1400011d8(local_168,uVar4,8,0x18);
  if (cVar6 != '\0') {
    FUN_1400011d8(local_148,uStack_140,1,1);
  }
  if (cVar7 != '\0') {
    FUN_1400011d8(local_130,uStack_128,1,1);
  }
  FUN_140001290(local_110,local_108);
  FUN_1400011d8(local_118,local_110,8,0x18);
  FUN_140001290(local_f8,local_f0);
  FUN_1400011d8(local_100,local_f8,8,0x18);
  FUN_1400011d8(local_e8,local_e0,1,1);
  return;
code_r0x0001401878ab:
  pbVar17 = pbVar5;
  while (pbVar17 != pbVar5 + lVar14) {
    bVar11 = *pbVar17;
    uVar18 = (uint)bVar11;
    if ((char)bVar11 < '\0') {
      uVar19 = bVar11 & 0x1f;
      pbVar1 = pbVar17 + 1;
      if (bVar11 < 0xe0) {
        pbVar17 = pbVar17 + 2;
        uVar18 = uVar19 << 6 | *pbVar1 & 0x3f;
      }
      else {
        uVar18 = pbVar17[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar11 < 0xf0) {
          pbVar17 = pbVar17 + 3;
          uVar18 = uVar18 | uVar19 << 0xc;
        }
        else {
          pbVar1 = pbVar17 + 3;
          pbVar17 = pbVar17 + 4;
          uVar18 = *pbVar1 & 0x3f | uVar18 << 6 | (bVar11 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar17 = pbVar17 + 1;
    }
    if ((uVar18 < 0x20) || (uVar18 - 0x7f < 0x21)) goto LAB_14018795b;
  }
  uVar16 = uVar16 + 1;
  if (uVar16 == uVar20) goto LAB_140187a88;
  goto LAB_140187885;
code_r0x000140187b90:
  uVar16 = uVar16 + 1;
  puVar3 = puVar21;
  if (uVar20 == uVar16) goto LAB_140187b9c;
  goto LAB_140187b78;
}


