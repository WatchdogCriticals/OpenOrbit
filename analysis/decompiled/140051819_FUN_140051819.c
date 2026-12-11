// FUN_140051819 @ 140051819 size=1193

void FUN_140051819(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  
  uVar1 = param_1[0xe];
  uVar12 = param_1[9];
  uVar16 = param_1[1];
  uVar6 = param_1[2];
  uVar8 = *param_1 + uVar12 +
          (uVar1 >> 6 ^ (uVar1 << 3 | uVar1 >> 0x3d) ^ (uVar1 << 0x2d | uVar1 >> 0x13)) +
          (uVar16 >> 7 ^
          (uVar16 << 0x38 | uVar16 >> 8) ^ (uVar16 >> 1 | (ulonglong)((uVar16 & 1) != 0) << 0x3f));
  *param_1 = uVar8;
  uVar2 = param_1[0xf];
  uVar15 = param_1[10];
  uVar11 = uVar16 + uVar15 +
           (uVar2 >> 6 ^ (uVar2 << 3 | uVar2 >> 0x3d) ^ (uVar2 << 0x2d | uVar2 >> 0x13)) +
           (uVar6 >> 7 ^
           (uVar6 << 0x38 | uVar6 >> 8) ^ (uVar6 >> 1 | (ulonglong)((uVar6 & 1) != 0) << 0x3f));
  param_1[1] = uVar11;
  uVar16 = param_1[0xb];
  uVar3 = param_1[3];
  uVar14 = uVar6 + uVar16 +
           (uVar3 >> 7 ^
           (uVar3 << 0x38 | uVar3 >> 8) ^ (uVar3 >> 1 | (ulonglong)((uVar3 & 1) != 0) << 0x3f)) +
           (uVar8 >> 6 ^ (uVar8 * 8 | uVar8 >> 0x3d) ^ (uVar8 << 0x2d | uVar8 >> 0x13));
  param_1[2] = uVar14;
  uVar6 = param_1[4];
  uVar4 = param_1[0xc];
  uVar13 = uVar3 + uVar4 +
           (uVar6 >> 7 ^
           (uVar6 << 0x38 | uVar6 >> 8) ^ (uVar6 >> 1 | (ulonglong)((uVar6 & 1) != 0) << 0x3f)) +
           (uVar11 >> 6 ^ (uVar11 * 8 | uVar11 >> 0x3d) ^ (uVar11 << 0x2d | uVar11 >> 0x13));
  param_1[3] = uVar13;
  uVar3 = param_1[0xd];
  uVar10 = param_1[5];
  uVar9 = uVar6 + uVar3 +
          (uVar10 >> 7 ^
          (uVar10 << 0x38 | uVar10 >> 8) ^ (uVar10 >> 1 | (ulonglong)((uVar10 & 1) != 0) << 0x3f)) +
          (uVar14 >> 6 ^ (uVar14 * 8 | uVar14 >> 0x3d) ^ (uVar14 << 0x2d | uVar14 >> 0x13));
  param_1[4] = uVar9;
  uVar6 = param_1[6];
  uVar5 = uVar10 + uVar1 +
          (uVar6 >> 7 ^
          (uVar6 << 0x38 | uVar6 >> 8) ^ (uVar6 >> 1 | (ulonglong)((uVar6 & 1) != 0) << 0x3f)) +
          (uVar13 >> 6 ^ (uVar13 * 8 | uVar13 >> 0x3d) ^ (uVar13 << 0x2d | uVar13 >> 0x13));
  param_1[5] = uVar5;
  uVar10 = param_1[7];
  uVar7 = uVar6 + uVar2 +
          (uVar10 >> 7 ^
          (uVar10 << 0x38 | uVar10 >> 8) ^ (uVar10 >> 1 | (ulonglong)((uVar10 & 1) != 0) << 0x3f)) +
          (uVar9 >> 6 ^ (uVar9 * 8 | uVar9 >> 0x3d) ^ (uVar9 << 0x2d | uVar9 >> 0x13));
  param_1[6] = uVar7;
  uVar6 = param_1[8];
  uVar10 = (uVar6 >> 7 ^
           (uVar6 << 0x38 | uVar6 >> 8) ^ (uVar6 >> 1 | (ulonglong)((uVar6 & 1) != 0) << 0x3f)) +
           uVar10 + uVar8 +
           (uVar5 >> 6 ^ (uVar5 * 8 | uVar5 >> 0x3d) ^ (uVar5 << 0x2d | uVar5 >> 0x13));
  uVar6 = (uVar12 >> 7 ^
          (uVar12 << 0x38 | uVar12 >> 8) ^ (uVar12 >> 1 | (ulonglong)((uVar12 & 1) != 0) << 0x3f)) +
          uVar6 + uVar11 +
          (uVar7 >> 6 ^ (uVar7 * 8 | uVar7 >> 0x3d) ^ (uVar7 << 0x2d | uVar7 >> 0x13));
  param_1[7] = uVar10;
  uVar12 = (uVar15 >> 7 ^
           (uVar15 << 0x38 | uVar15 >> 8) ^ (uVar15 >> 1 | (ulonglong)((uVar15 & 1) != 0) << 0x3f))
           + uVar12 + uVar14 +
           (uVar10 >> 6 ^ (uVar10 * 8 | uVar10 >> 0x3d) ^ (uVar10 << 0x2d | uVar10 >> 0x13));
  param_1[8] = uVar6;
  uVar15 = (uVar16 >> 7 ^
           (uVar16 << 0x38 | uVar16 >> 8) ^ (uVar16 >> 1 | (ulonglong)((uVar16 & 1) != 0) << 0x3f))
           + uVar15 + uVar13 +
           (uVar6 >> 6 ^ (uVar6 * 8 | uVar6 >> 0x3d) ^ (uVar6 << 0x2d | uVar6 >> 0x13));
  param_1[9] = uVar12;
  uVar16 = (uVar4 >> 7 ^
           (uVar4 << 0x38 | uVar4 >> 8) ^ (uVar4 >> 1 | (ulonglong)((uVar4 & 1) != 0) << 0x3f)) +
           uVar16 + uVar9 +
           (uVar12 >> 6 ^ (uVar12 * 8 | uVar12 >> 0x3d) ^ (uVar12 << 0x2d | uVar12 >> 0x13));
  param_1[10] = uVar15;
  uVar12 = (uVar3 >> 7 ^
           (uVar3 << 0x38 | uVar3 >> 8) ^ (uVar3 >> 1 | (ulonglong)((uVar3 & 1) != 0) << 0x3f)) +
           uVar4 + uVar5 +
           (uVar15 >> 6 ^ (uVar15 * 8 | uVar15 >> 0x3d) ^ (uVar15 << 0x2d | uVar15 >> 0x13));
  param_1[0xb] = uVar16;
  uVar16 = (uVar1 >> 7 ^
           (uVar1 << 0x38 | uVar1 >> 8) ^ (uVar1 >> 1 | (ulonglong)((uVar1 & 1) != 0) << 0x3f)) +
           uVar3 + uVar7 +
           (uVar16 >> 6 ^ (uVar16 * 8 | uVar16 >> 0x3d) ^ (uVar16 << 0x2d | uVar16 >> 0x13));
  param_1[0xc] = uVar12;
  param_1[0xd] = uVar16;
  param_1[0xe] = (uVar2 >> 7 ^
                 (uVar2 << 0x38 | uVar2 >> 8) ^ (uVar2 >> 1 | (ulonglong)((uVar2 & 1) != 0) << 0x3f)
                 ) + uVar1 + uVar10 +
                 (uVar12 >> 6 ^ (uVar12 * 8 | uVar12 >> 0x3d) ^ (uVar12 << 0x2d | uVar12 >> 0x13));
  param_1[0xf] = (uVar8 >> 7 ^
                 (uVar8 << 0x38 | uVar8 >> 8) ^ (uVar8 >> 1 | (ulonglong)((uVar8 & 1) != 0) << 0x3f)
                 ) + uVar2 + uVar6 +
                 (uVar16 >> 6 ^ (uVar16 * 8 | uVar16 >> 0x3d) ^ (uVar16 << 0x2d | uVar16 >> 0x13));
  return;
}


