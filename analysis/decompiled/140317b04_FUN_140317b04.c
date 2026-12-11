// FUN_140317b04 @ 140317b04 size=1666

void FUN_140317b04(ulonglong *param_1,undefined8 param_2)

{
  uint uVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  char cVar6;
  int iVar7;
  ushort *puVar8;
  ulonglong uVar9;
  char *pcVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  byte in_R10B;
  char *pcVar16;
  uint uVar17;
  ulonglong uVar18;
  char local_1b8;
  undefined1 local_1b7;
  ushort local_1b6;
  ushort local_1b4;
  undefined2 local_1b2;
  byte local_1b0;
  byte bStack_1af;
  ushort uStack_1ae;
  uint uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint local_194;
  uint local_190;
  uint local_18c;
  undefined8 local_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 local_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  char *local_140;
  ulonglong local_138;
  ulonglong local_130;
  longlong local_128;
  ulonglong local_120;
  ulonglong local_118;
  char local_110 [8];
  byte local_108;
  byte local_107;
  ushort local_106;
  uint local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  char local_f0 [8];
  byte local_e8;
  byte local_e7;
  ushort local_e6;
  uint local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  ulonglong local_d0;
  char *local_c8;
  ulonglong local_c0;
  char *local_b8;
  ulonglong local_b0;
  char *local_a8;
  undefined8 local_a0 [2];
  undefined8 local_90;
  ulonglong local_88;
  ulonglong uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong local_68;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  FUN_140318186(&local_188);
  pcVar16 = local_170;
  uVar13 = CONCAT44(uStack_17c,uStack_180);
  uVar14 = CONCAT44(uStack_174,uStack_178);
  if ((int)local_188 == 1) {
    param_1[1] = uVar13;
    param_1[2] = uVar14;
    param_1[3] = (ulonglong)local_170;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    local_188 = 0xffffffffffffffff;
    local_170 = (char *)0xffffffffffffffff;
    local_158 = -1;
    uVar18 = 0;
    local_a0[0] = 0;
    local_90 = 0;
    lVar11 = 2;
    puVar8 = (ushort *)FUN_140312e79(param_2);
    local_138 = uVar13;
    local_130 = uVar14;
    if (lVar11 == 2 && puVar8 != (ushort *)0x0) {
      uVar18 = (ulonglong)(ushort)(*puVar8 << 8 | *puVar8 >> 8);
      lVar11 = FUN_140312e79(param_2);
      if (lVar11 == 0) {
        uVar13 = 0xb;
        uVar14 = 0;
LAB_14031803d:
        uVar18 = 0;
      }
      else {
        local_140 = pcVar16;
        local_48 = 0;
        local_58 = lVar11;
        local_50 = uVar18;
        do {
          pcVar10 = local_140;
          uVar12 = (ulonglong)local_170;
          uVar18 = local_188;
          if (local_50 <= local_48) {
            if ((local_188 == 0xffffffffffffffff) || (CONCAT44(uStack_174,uStack_178) != 0)) {
              uVar13 = CONCAT44(uStack_174,uStack_178);
              uVar14 = CONCAT44(uStack_17c,uStack_180);
              local_88 = CONCAT44(uStack_164,uStack_168);
              uStack_80 = CONCAT44(uStack_15c,uStack_160);
              local_78 = (undefined4)local_158;
              uStack_74 = local_158._4_4_;
              uStack_70 = uStack_150;
              uStack_6c = uStack_14c;
              local_68 = CONCAT44(uStack_144,local_148);
              FUN_1403049eb(local_a0);
              param_1[0xb] = local_68;
              param_1[9] = CONCAT44(uStack_74,local_78);
              param_1[10] = CONCAT44(uStack_6c,uStack_70);
              param_1[7] = local_88;
              param_1[8] = uStack_80;
              param_1[4] = uVar14;
              param_1[5] = uVar13;
              param_1[6] = uVar12;
              *param_1 = local_138;
              param_1[1] = local_130;
              param_1[2] = (ulonglong)pcVar10;
              param_1[3] = uVar18;
              return;
            }
            uVar13 = 0xe;
            uVar14 = local_188;
            pcVar16 = local_140;
            goto LAB_14031803d;
          }
          FUN_140318265(&local_1b8,&local_58);
          uVar2 = local_1b6;
          if (local_1b8 == -1) {
            uVar18 = (ulonglong)local_1b4;
            lVar11 = 2;
            puVar8 = (ushort *)FUN_140312e79(&local_58);
            if (puVar8 == (ushort *)0x0 || lVar11 != 2) {
              uVar13 = uVar13 & 0xffffffffffffff00 | 0xc;
              uVar14 = 3;
              pcVar16 = "u16";
            }
            else {
              uVar12 = (ulonglong)(ushort)(*puVar8 << 8 | *puVar8 >> 8);
              lVar11 = FUN_140312e79(&local_58);
              if (lVar11 == 0) {
                uVar13 = 0xb;
                uVar14 = 0;
              }
              else {
                local_118 = 0;
                local_128 = lVar11;
                local_120 = uVar12;
                if (uVar2 == 0x1e) {
                  if (local_170 == (char *)0xffffffffffffffff) {
                    FUN_14031864d(&local_1b8,&local_128);
                    uVar5 = uStack_1ae;
                    bVar4 = bStack_1af;
                    bVar3 = local_1b0;
                    uVar15 = (ulonglong)local_1b0;
                    uVar17 = (uint)uStack_1ae;
                    in_R10B = bStack_1af;
                    if (local_1b8 == '\0') {
                      FUN_1400bbbdb(&local_170);
                      uStack_15c = uStack_19c;
                      local_170 = (char *)CONCAT44(uStack_1ac,CONCAT22(uVar5,CONCAT11(bVar4,bVar3)))
                      ;
                      uStack_168 = uStack_1a8;
                      uStack_164 = uStack_1a4;
                      uStack_160 = uStack_1a0;
                    }
                    else {
                      uVar9 = (ulonglong)uStack_1ac;
                      pcVar10 = (char *)CONCAT44(uStack_1a4,uStack_1a8);
                      uVar12 = CONCAT44(uStack_19c,uStack_1a0);
                      local_18c = uStack_1ac;
                      local_b0 = uVar12;
                      local_a8 = pcVar10;
LAB_140317f12:
                      if ((char)uVar15 != -1) goto LAB_140317d78;
                    }
                    goto LAB_140317fc3;
                  }
                  uVar17 = 0x2f;
                  pcVar10 = local_a8;
                  uVar12 = local_b0;
                  uVar1 = local_18c;
LAB_140317d75:
                  uVar9 = (ulonglong)uVar1;
                  uVar15 = 0x18;
LAB_140317d78:
                  uVar13 = uVar9 << 0x20 |
                           (ulonglong)(uVar17 << 0x10) | (ulonglong)in_R10B << 8 | uVar15;
                  uVar14 = uVar12;
                  pcVar16 = pcVar10;
                }
                else {
                  if (uVar2 == 0x16) {
                    if (local_158 != -1) {
                      uVar17 = 0x1b;
                      pcVar10 = local_b8;
                      uVar12 = local_c0;
                      uVar1 = local_190;
                      goto LAB_140317d75;
                    }
                    FUN_140318488(local_f0,&local_128);
                    uVar15 = (ulonglong)local_e8;
                    uVar17 = (uint)local_e6;
                    in_R10B = local_e7;
                    if (local_f0[0] != '\0') {
                      uVar9 = (ulonglong)local_e4;
                      pcVar10 = (char *)CONCAT44(uStack_dc,uStack_e0);
                      uVar12 = CONCAT44(uStack_d4,uStack_d8);
                      local_190 = local_e4;
                      local_c0 = uVar12;
                      local_b8 = pcVar10;
                      goto LAB_140317f12;
                    }
                    local_158._0_4_ = CONCAT22(local_e6,CONCAT11(local_e7,local_e8));
                    uStack_144 = uStack_d4;
                    local_158 = CONCAT44(local_e4,(undefined4)local_158);
                    uStack_150 = uStack_e0;
                    uStack_14c = uStack_dc;
                    local_148 = uStack_d8;
LAB_140317fc3:
                    if (local_118 < local_120) {
                      uVar13 = uVar13 & 0xffffffffffffff00 | 0xf;
                      uVar14 = 0x1c;
                      pcVar16 = &DAT_14054fdf7;
                      goto LAB_140317da3;
                    }
                  }
                  else {
                    if (uVar2 == 0xd) {
                      if (local_188 != 0xffffffffffffffff) {
                        uVar17 = 0xd;
                        uVar15 = 0x18;
                        uVar9 = (ulonglong)local_194;
                        pcVar10 = local_c8;
                        uVar12 = local_d0;
                        goto LAB_140317d78;
                      }
                      FUN_1403182c3(local_110,&local_128);
                      uVar15 = (ulonglong)local_108;
                      uVar17 = (uint)local_106;
                      in_R10B = local_107;
                      if (local_110[0] != '\0') {
                        uVar9 = (ulonglong)local_104;
                        pcVar10 = (char *)CONCAT44(uStack_fc,uStack_100);
                        uVar12 = CONCAT44(uStack_f4,uStack_f8);
                        local_194 = local_104;
                        local_d0 = uVar12;
                        local_c8 = pcVar10;
                        goto LAB_140317f12;
                      }
                      local_188._0_4_ = CONCAT22(local_106,CONCAT11(local_107,local_108));
                      uStack_174 = uStack_f4;
                      local_188 = CONCAT44(local_104,(int)local_188);
                      uStack_180 = uStack_100;
                      uStack_17c = uStack_fc;
                      uStack_178 = uStack_f8;
                      goto LAB_140317fc3;
                    }
                    iVar7 = FUN_1403031bd(uVar2,uVar18);
                    cVar6 = FUN_140318848(local_a0,iVar7);
                    if (cVar6 != '\0') {
                      uVar13 = (ulonglong)(uint)(iVar7 << 0x10) + (uVar13 & 0xffffffff0000ff00) +
                               0x18;
                      goto LAB_140317da3;
                    }
                  }
                  uVar13 = (uVar13 & 0xffff00000000ff00 | (ulonglong)uVar2 << 0x10) +
                           (uVar18 << 0x20) + 0xff;
                }
              }
            }
          }
          else {
            pcVar16 = (char *)CONCAT44(uStack_1ac,
                                       CONCAT22(uStack_1ae,CONCAT11(bStack_1af,local_1b0)));
            uVar14 = CONCAT44(uStack_1a4,uStack_1a8);
            uVar13 = CONCAT26(local_1b2,
                              CONCAT24(local_1b4,CONCAT22(local_1b6,CONCAT11(local_1b7,local_1b8))))
            ;
          }
LAB_140317da3:
        } while ((char)uVar13 == -1);
        uVar18 = uVar13 & 0xffffffffffffff00;
      }
    }
    else {
      pcVar16 = "u16";
      uVar14 = 3;
      uVar13 = 0xc;
    }
    FUN_1403049eb(local_a0);
    FUN_1403048ed(&local_188);
    param_1[1] = uVar13 & 0xff | uVar18;
    param_1[2] = (ulonglong)pcVar16;
    param_1[3] = uVar14;
    *param_1 = 0xffffffffffffffff;
    FUN_1400011d8(local_138,local_130,1,1);
  }
  return;
}


