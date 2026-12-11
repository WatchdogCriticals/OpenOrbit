// FUN_14045c464 @ 14045c464 size=1102

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045c464(uint *param_1,undefined1 *param_2,ulonglong param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  uint *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint *puVar16;
  ulonglong uVar17;
  uint *puVar18;
  uint *puVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  uint *puVar23;
  undefined1 auStack_e8 [32];
  uint *local_c8;
  uint *local_c0;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  ulonglong local_90;
  uint *local_88;
  uint *local_80;
  uint *local_78;
  undefined1 *local_70;
  ulonglong local_68;
  undefined8 local_60;
  undefined1 local_58 [8];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  ulonglong local_48;
  
  local_48 = DAT_1405c9740 ^ (ulonglong)auStack_e8;
  local_c8 = param_1;
  local_70 = param_2;
  if (param_3 < 0x10) goto LAB_14045c4ce;
  local_c0 = param_1 + 0xd;
  puVar16 = param_1 + 0xb;
  puVar18 = param_1 + 0xc;
  puVar19 = param_1 + 9;
  puVar23 = param_1 + 10;
  do {
    puVar3 = local_70;
    puVar6 = local_c8;
    FUN_140469a10(&local_a8,local_70,4);
    FUN_140469a10(&local_a4,puVar3 + 4,4);
    FUN_140469a10(&local_a0,puVar3 + 8,4);
    FUN_140469a10(&local_9c,puVar3 + 0xc,4);
    *puVar19 = *puVar19 + (local_a8 & 0x3ffffff);
    local_70 = puVar3 + 0x10;
    uVar13 = *puVar19;
    local_68 = param_3 - 0x10;
    *puVar23 = *puVar23 + (local_a8 >> 0x1a | (local_a4 & 0xfffff) << 6);
    uVar21 = *puVar23;
    *puVar16 = *puVar16 + (local_a4 >> 0x14 | (local_a0 & 0x3fff) << 0xc);
    uVar1 = *puVar16;
    *puVar18 = *puVar18 + (local_a0 >> 0xe | (local_9c & 0xff) << 0x12);
    uVar2 = *puVar18;
    uVar4 = local_9c >> 8 | 0x1000000;
    local_98 = uVar21;
    local_88 = puVar23;
    local_80 = puVar16;
    local_78 = puVar18;
    local_60 = puVar19;
    while( true ) {
      uVar20 = (ulonglong)uVar2;
      uVar7 = (ulonglong)uVar1;
      *local_c0 = *local_c0 + uVar4;
      uVar1 = *local_c0;
      uVar9 = (ulonglong)puVar6[7];
      uVar12 = (ulonglong)puVar6[8];
      uVar17 = (ulonglong)uVar1;
      uVar15 = (ulonglong)uVar21;
      uVar8 = (ulonglong)uVar13;
      uVar2 = puVar6[1];
      uVar14 = (ulonglong)uVar2;
      uVar11 = (ulonglong)puVar6[2];
      local_90 = (ulonglong)puVar6[3];
      uVar22 = puVar6[5] * uVar17 + uVar20 * puVar6[6] + uVar7 * uVar9 + uVar15 * uVar12 +
               (ulonglong)uVar13 * (ulonglong)*puVar6;
      uVar5 = uVar14 * uVar8 + uVar20 * uVar9 + uVar17 * puVar6[6] + uVar7 * uVar12 +
              (ulonglong)uVar21 * (ulonglong)*local_c8 + (uVar22 >> 0x1a);
      *local_88 = (uint)uVar5 & 0x3ffffff;
      uVar10 = (ulonglong)*local_c8;
      uVar5 = (uVar5 >> 0x1a & 0xffffffff) + uVar8 * uVar11 + uVar2 * uVar15 + uVar20 * uVar12 +
              uVar1 * uVar9 + uVar7 * uVar10;
      *local_80 = (uint)uVar5 & 0x3ffffff;
      uVar5 = (uVar5 >> 0x1a & 0xffffffff) + uVar14 * uVar7 + uVar20 * uVar10 + uVar17 * uVar12 +
              uVar13 * local_90 + uVar15 * uVar11;
      *local_78 = (uint)uVar5 & 0x3ffffff;
      uVar5 = (uVar5 >> 0x1a & 0xffffffff) + local_c8[4] * uVar8 + uVar7 * uVar11 + uVar14 * uVar20
              + uVar17 * uVar10 + uVar15 * local_90;
      *local_c0 = (uint)uVar5 & 0x3ffffff;
      *local_60 = (int)(uVar5 >> 0x1a) * 5 + ((uint)uVar22 & 0x3ffffff);
      param_3 = local_68;
      if (0xf < local_68) break;
LAB_14045c4ce:
      if (param_3 == 0) {
      }
      uVar5 = 0;
      if (param_3 != 0) {
        if ((param_3 < 0x10) ||
           ((local_58 <= local_70 + (param_3 - 1) && (local_70 <= local_58 + (param_3 - 1))))) {
          FUN_140469a10(local_58,local_70,param_3);
          uVar5 = param_3;
        }
        else {
          FUN_140469a10(local_58,local_70,param_3);
          do {
            uVar5 = uVar5 + 1;
          } while (uVar5 < param_3);
        }
      }
      local_58[uVar5] = 1;
      while (uVar5 + 1 < 0x10) {
        local_58[uVar5 + 1] = 0;
        uVar5 = uVar5 + 1;
      }
      local_68 = 0;
      FUN_140469a10(&local_b8,local_58,4);
      FUN_140469a10(&local_b4,local_58 + 4,4);
      FUN_140469a10(&local_b0,local_50,4);
      FUN_140469a10(&local_ac,local_4c,4);
      local_60 = local_c8 + 9;
      *local_60 = *local_60 + (local_b8 & 0x3ffffff);
      local_88 = local_c8 + 10;
      uVar13 = *local_60;
      local_80 = local_c8 + 0xb;
      *local_88 = *local_88 + ((local_b4 & 0xfffff) << 6 | local_b8 >> 0x1a);
      uVar21 = *local_88;
      *local_80 = *local_80 + ((local_b0 & 0x3fff) << 0xc | local_b4 >> 0x14);
      local_78 = local_c8 + 0xc;
      uVar1 = *local_80;
      local_c0 = local_c8 + 0xd;
      *local_78 = *local_78 + (local_b0 >> 0xe | (local_ac & 0xff) << 0x12);
      uVar2 = *local_78;
      uVar4 = local_ac >> 8;
      puVar6 = local_c8;
    }
    puVar16 = local_80;
    puVar18 = local_78;
    puVar19 = local_60;
    puVar23 = local_88;
  } while( true );
}


