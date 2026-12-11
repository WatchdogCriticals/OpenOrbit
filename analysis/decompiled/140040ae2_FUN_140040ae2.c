// FUN_140040ae2 @ 140040ae2 size=2127

undefined8
FUN_140040ae2(undefined8 *param_1,longlong param_2,ulonglong param_3,longlong param_4,
             ulonglong param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 **ppuVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  byte bVar18;
  ulonglong uVar19;
  ulonglong *puVar20;
  longlong lVar21;
  bool bVar22;
  uint uVar23;
  uint uVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 local_218 [4];
  undefined1 local_214 [4];
  undefined1 *local_210 [9];
  uint local_1c8;
  uint local_1c4;
  undefined1 *local_168;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint local_148;
  uint local_144;
  ulonglong *local_140;
  ulonglong local_138;
  longlong local_130;
  longlong local_128;
  undefined1 *local_120;
  ulonglong local_118 [3];
  undefined1 *local_100;
  undefined1 *local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  longlong local_e0;
  undefined8 local_b8;
  undefined8 local_b0;
  longlong local_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  uint local_48;
  undefined1 local_44;
  
  local_118[1] = 0x900000007fffffff;
  local_118[0] = 0xd400c029ffffffff;
  local_a0 = param_4 + param_5 * 4;
  local_98 = *param_1;
  puVar4 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)param_1[2];
  local_90 = *puVar4;
  local_88 = puVar4[1];
  local_80 = puVar4[2];
  local_78 = puVar4[3];
  if (puVar5 == (undefined8 *)0x0) {
    local_60 = 1;
    local_68 = 0;
    local_70 = 1;
    local_58 = 0;
  }
  else {
    local_70 = *puVar5;
    local_68 = puVar5[1];
    local_60 = puVar5[2];
    local_58 = puVar5[3];
  }
  local_100 = (undefined1 *)((ulonglong)local_100 & 0xffffffff00000000);
  local_b8 = 0;
  local_50 = 0;
  local_48 = (uint)*(byte *)((longlong)param_1 + 0x1a);
  local_44 = 2;
  local_b0 = 0xffffffff;
  local_138 = param_3;
  local_130 = param_4;
  local_a8 = param_4;
  FUN_14003d605(&local_100,0xffff,0);
  FUN_140469a10(local_218,&local_100,0xc0);
  puVar6 = (undefined4 *)param_1[4];
  local_158 = *puVar6;
  uStack_154 = puVar6[1];
  uStack_150 = puVar6[2];
  uStack_14c = puVar6[3];
  local_148 = 0xffffffff;
  local_144 = (uint)*(ushort *)(param_1 + 3);
  local_140 = local_118;
  local_128 = param_2 + 4;
  do {
    uVar24 = local_1c8;
    uVar23 = 0;
    uVar11 = 0;
    if (local_148 == 0xffffffff) {
      puVar25 = local_210[8];
      if (&DAT_00000011 < local_210[8]) {
        puVar25 = local_210[0];
      }
      if (local_168 < puVar25) {
        puVar15 = local_210[0];
        puVar25 = local_210[1];
        if (local_210[8] < &DAT_00000012) {
          puVar15 = local_210[8];
          puVar25 = local_214;
        }
        uVar11 = *(uint *)(puVar25 + (longlong)local_168 * 4);
        local_168 = local_168 + 1;
        if (local_168 == puVar15) {
          puVar25 = local_210[8];
          if (&DAT_00000011 < local_210[8]) {
            puVar25 = local_210[0];
          }
          if (puVar25 != (undefined1 *)0x0) {
            local_210[(ulonglong)(local_210[8] < &DAT_00000012) * 8] = (undefined1 *)0x0;
          }
          local_168 = (undefined1 *)0x0;
        }
        uVar24 = uVar11 & 0xffffff;
        if (uVar11 < 0x1000000) {
          uVar23 = 0;
          local_148 = uVar24;
          uVar11 = 0;
          goto LAB_140040c9a;
        }
      }
      else {
        local_1c8 = 0xffffffff;
        if (uVar24 == 0xffffffff) {
          if (&DAT_00000011 < local_210[8]) {
            FUN_1400011d8(local_210[8],local_210[1],4,4);
          }
          lVar17 = FUN_14004081e(param_2,local_138,&PTR_s____cargo_registry_src_index_crat_1404d4328
                                );
          if (local_138 < param_5) {
            param_5 = local_138;
          }
          lVar21 = -1;
          do {
            if (lVar21 - param_5 == -1) {
              return 0;
            }
            lVar2 = lVar21 * 4;
            lVar1 = lVar21 + 1;
            lVar3 = lVar21 * 4;
            lVar21 = lVar1;
          } while (*(int *)(lVar17 + lVar2 + 4) == *(int *)(local_130 + 4 + lVar3));
          *(undefined4 *)(lVar17 + lVar1 * 4) = 0xfffd;
          return 1;
        }
        uVar23 = local_1c4;
        uVar11 = uVar24;
        if ((local_1c4 >> 0x1e & 1) != 0 && local_144 <= uVar24) goto LAB_140040c9a;
        puVar25 = local_168;
        uVar12 = FUN_14003e1ba(local_218);
        if (uVar12 != 0xffffffff) {
          local_1c4 = (uint)puVar25;
          if (uVar12 < local_144) {
            local_1c8 = uVar12;
          }
          else {
            local_1c8 = uVar12;
            if ((int)local_1c4 < 0) goto LAB_140040c9a;
          }
        }
      }
    }
    else {
LAB_140040c9a:
      uVar24 = 0;
      bVar22 = false;
      do {
        uVar12 = local_148;
        local_148 = 0xffffffff;
        if (uVar12 == 0xffffffff) {
          uVar11 = FUN_14003d605(local_218,uVar11,uVar23);
          if (bVar22) {
            if (uVar11 - 0x1161 < 0x9f) {
              if (uVar11 < 0x1176) {
                if (uVar24 - 0x1100 < 0x13) {
                  uVar12 = (uVar24 - 0x1100) * 0x24c + (uVar11 - 0x1161) * 0x1c + 0xac00;
                  goto LAB_140040d08;
                }
              }
              else if (uVar11 - 0x11a8 < 0x1b) {
                uVar23 = uVar24 - 0xac00;
                if ((uVar23 < 0x2ba4) &&
                   (uVar23 == SUB164(ZEXT416(uVar23) * ZEXT816(0x924924928000000),8) * 0x1c)) {
                  uVar12 = (uVar24 + uVar11) - 0x11a7;
                  goto LAB_140040d08;
                }
              }
            }
            else {
              uVar12 = FUN_14003c94f(CONCAT44(uStack_154,local_158),CONCAT44(uStack_14c,uStack_150),
                                     uVar24,uVar11);
              if (uVar12 != 0xffffffff) goto LAB_140040d08;
            }
            local_148 = uVar11;
            goto LAB_140041198;
          }
          uVar12 = uVar11;
        }
LAB_140040d08:
        puVar15 = local_210[8];
        puVar25 = local_210[0];
        uVar8 = CONCAT44(uStack_154,local_158);
        uVar9 = CONCAT44(uStack_14c,uStack_150);
        puVar14 = local_210[8];
        if (&DAT_00000011 < local_210[8]) {
          puVar14 = local_210[0];
        }
        local_120 = local_210[1];
        puVar26 = local_214;
        uVar24 = uVar12;
        if (&DAT_00000011 < local_210[8]) {
          puVar26 = local_210[1];
        }
        while (puVar10 = local_168, local_168 < puVar14) {
          uVar11 = *(uint *)(puVar26 + (longlong)local_168 * 4);
          uVar23 = uVar11 & 0xffffff;
          if (uVar23 - 0x1161 < 0x9f) {
            if (uVar23 < 0x1176) {
              if (uVar24 - 0x1100 < 0x13) {
                uVar23 = (uVar24 - 0x1100) * 0x24c + (uVar23 - 0x1161) * 0x1c + 0xac00;
                goto LAB_140040e01;
              }
            }
            else if (uVar23 - 0x11a8 < 0x1b) {
              uVar12 = uVar24 - 0xac00;
              if ((uVar12 < 0x2ba4) &&
                 (uVar12 == SUB164(ZEXT416(uVar12) * ZEXT816(0x924924928000000),8) * 0x1c)) {
                uVar23 = (uVar24 + uVar23) - 0x11a7;
                goto LAB_140040e01;
              }
            }
LAB_140040e11:
            if (puVar15 < &DAT_00000012) {
              ppuVar13 = local_210 + 8;
            }
            else {
              ppuVar13 = local_210;
              puVar15 = puVar25;
            }
            if (puVar15 < puVar10) {
              FUN_14046c120("assertion failed: end <= len",0x1c,
                            &PTR_s____cargo_registry_src_index_crat_1404c2a80);
                    /* WARNING: Does not return */
              pcVar7 = (code *)invalidInstructionException();
              (*pcVar7)();
            }
            uVar11 = uVar11 >> 0x18;
            *ppuVar13 = (undefined1 *)0x0;
            local_100 = local_120;
            if (local_210[8] < &DAT_00000012) {
              local_100 = local_214;
            }
            local_e0 = (longlong)puVar15 - (longlong)puVar10;
            local_f8 = local_100 + (longlong)puVar10 * 4;
            local_f0 = local_218;
            local_e8 = puVar10;
            FUN_14003b3d7(&local_100);
            local_168 = (undefined1 *)0x0;
            if (uVar11 == 0) goto LAB_140041198;
            puVar25 = (undefined1 *)0x1;
            goto LAB_140040f52;
          }
          uVar23 = FUN_14003c94f(uVar8,uVar9,uVar24);
          if (uVar23 == 0xffffffff) goto LAB_140040e11;
LAB_140040e01:
          uVar24 = uVar23;
          local_168 = puVar10 + 1;
        }
        if (puVar15 < &DAT_00000012) {
          puVar25 = puVar15;
        }
        if (puVar25 != (undefined1 *)0x0) {
          local_210[(ulonglong)(puVar15 < &DAT_00000012) * 8] = (undefined1 *)0x0;
          puVar15 = local_210[8];
        }
        local_168 = (undefined1 *)0x0;
LAB_140040e72:
        uVar11 = local_1c8;
        if (&DAT_00000011 < puVar15) {
          puVar15 = local_210[0];
        }
        if ((puVar15 != (undefined1 *)0x0) || (local_1c8 = 0xffffffff, uVar11 == 0xffffffff))
        goto LAB_140041198;
      } while ((local_144 <= uVar11) && (bVar22 = true, uVar23 = local_1c4, (int)local_1c4 < 0));
      local_1c8 = uVar11;
    }
LAB_140041198:
    if (uVar24 < 0x80) {
      bVar18 = (byte)uVar24 & 0x20;
      uVar11 = (uint)(*local_140 >> bVar18);
      if ((uVar24 & 0x40) != 0) {
        uVar11 = (uint)(local_140[1] >> bVar18);
      }
      if ((uVar11 >> (uVar24 & 0x1f) & 1) != 0) {
LAB_140041257:
        if (&DAT_00000011 < local_210[8]) {
          FUN_1400011d8(local_210[8],local_210[1],4,4);
        }
        return 1;
      }
    }
    else if (uVar24 == 0xfffd) goto LAB_140041257;
    uVar16 = *(ulonglong *)(param_2 + 0x3f8);
    if (uVar16 < 0xfe) {
      puVar20 = (ulonglong *)(param_2 + 0x3f8);
      lVar17 = local_128;
      if (uVar16 == 0xfd) {
        FUN_14046d796(param_2);
        uVar16 = *(ulonglong *)(param_2 + 8);
        lVar17 = *(longlong *)(param_2 + 0x10);
        puVar20 = (ulonglong *)(param_2 + 8);
      }
      *(uint *)(lVar17 + uVar16 * 4) = uVar24;
      *puVar20 = *puVar20 + 1;
    }
    else {
      uVar19 = *(ulonglong *)(param_2 + 8);
      if (uVar19 == uVar16) {
        FUN_14046d796(param_2);
        uVar19 = *(ulonglong *)(param_2 + 8);
      }
      *(uint *)(*(longlong *)(param_2 + 0x10) + uVar19 * 4) = uVar24;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
    }
  } while( true );
LAB_140040f52:
  puVar14 = local_210[8];
  if (&DAT_00000011 < local_210[8]) {
    puVar14 = local_210[0];
  }
  puVar15 = local_210[8];
  if (puVar14 <= puVar25) goto LAB_140040e72;
  puVar15 = local_214;
  if (&DAT_00000011 < local_210[8]) {
    puVar15 = local_210[1];
  }
  uVar23 = *(uint *)(puVar15 + (longlong)puVar25 * 4);
  if (uVar23 >> 0x18 == 0) goto LAB_140041198;
  if ((char)uVar11 == (char)(uVar23 >> 0x18)) {
    uVar23 = uVar11;
  }
  else {
    uVar12 = FUN_14003c94f(CONCAT44(uStack_154,local_158),CONCAT44(uStack_14c,uStack_150),uVar24,
                           uVar23 & 0xffffff);
    uVar23 = uVar23 >> 0x18;
    if (uVar12 != 0xffffffff) {
      FUN_14003cc20(local_218,puVar25);
      uVar24 = uVar12;
      goto LAB_140040f52;
    }
  }
  uVar11 = uVar23;
  puVar25 = puVar25 + 1;
  goto LAB_140040f52;
}


