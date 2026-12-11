// FUN_140316ffa @ 140316ffa size=1933

void FUN_140316ffa(undefined8 *param_1,char *param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  bool bVar3;
  short sVar4;
  longlong lVar5;
  ushort *puVar6;
  ulonglong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *unaff_RDI;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  ulonglong in_R10;
  byte *pbVar14;
  byte local_17a;
  byte local_179;
  ulonglong local_178;
  byte local_170;
  undefined1 uStack_16f;
  short sStack_16e;
  undefined1 uStack_16c;
  undefined1 local_16b;
  undefined2 uStack_16a;
  byte local_168;
  byte bStack_167;
  ushort uStack_166;
  uint uStack_164;
  byte *local_160;
  byte *local_158;
  uint local_14c;
  byte *local_148;
  ulonglong local_140;
  ulonglong local_138;
  byte *local_130;
  byte *local_128;
  byte *local_120;
  ulonglong local_118;
  longlong local_110;
  ulonglong local_108;
  byte *local_100;
  byte *local_f8;
  byte *local_f0;
  longlong local_e8;
  byte *local_e0;
  longlong local_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  longlong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  byte *local_a8;
  byte *local_a0;
  longlong local_98;
  ulonglong local_90;
  ulonglong local_88;
  byte *local_80;
  byte *local_78;
  byte *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  byte *local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_140318186(&local_170);
  pbVar14 = local_160;
  pbVar10 = (byte *)CONCAT44(uStack_164,CONCAT22(uStack_166,CONCAT11(bStack_167,local_168)));
  if (CONCAT22(sStack_16e,CONCAT11(uStack_16f,local_170)) == 1) {
    param_1[1] = pbVar10;
    param_1[2] = local_160;
    param_1[3] = local_158;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  local_a0 = local_158;
  local_118 = 0;
  local_110 = 8;
  local_108 = 0;
  FUN_140318cf0(&local_170,&DAT_140551b80);
  if ((ulonglong)local_170 == 0xff) {
    uVar7 = CONCAT44(uStack_164,CONCAT22(uStack_166,CONCAT11(bStack_167,local_168)));
    lVar5 = FUN_140312e79();
    if (lVar5 != 0) {
      local_b0 = 0;
      if (uVar7 == 0) {
        local_110 = 8;
        local_178 = 0;
        local_118 = 0;
      }
      else {
        local_148 = pbVar14;
        local_e8 = 8;
        local_178 = 0;
        unaff_RDI = (char *)&local_170;
        local_130 = pbVar10;
        local_c0 = lVar5;
        local_b8 = uVar7;
        do {
          FUN_140319036(&local_170,&local_c0);
          pbVar8 = (byte *)CONCAT44(uStack_164,CONCAT22(uStack_166,CONCAT11(bStack_167,local_168)));
          local_120 = local_158;
          if (CONCAT22(sStack_16e,CONCAT11(uStack_16f,local_170)) == 1) {
            unaff_RDI = (char *)local_160;
LAB_140317768:
            uVar7 = local_118;
            pbVar14 = local_148;
            pbVar9 = local_158;
            lVar5 = local_110;
            goto LAB_1403170dc;
          }
          local_128 = local_160;
          lVar5 = 2;
          puVar6 = (ushort *)FUN_140312e79(&local_c0);
          bVar3 = true;
          local_e0 = pbVar8;
          if (lVar5 == 2 && puVar6 != (ushort *)0x0) {
            uVar7 = (ulonglong)(ushort)(*puVar6 << 8 | *puVar6 >> 8);
            lVar5 = FUN_140312e79();
            if (lVar5 == 0) {
              local_179 = 0xb;
              pbVar9 = (byte *)0x0;
              pbVar14 = (byte *)0x0;
            }
            else {
              local_c8 = 0;
              local_179 = 0xfe;
              local_17a = 0xff;
              local_138 = CONCAT62((int6)((ulonglong)lVar5 >> 0x10),0xffff);
              local_140 = 0xffffffff;
              local_d8 = lVar5;
              local_d0 = uVar7;
              do {
                if (local_d0 <= local_c8) {
                  pbVar14 = (byte *)((ulonglong)local_17a |
                                    (local_138 & 0xffff) << 8 | (local_140 & 0xffffffff) << 0x18);
                  bVar3 = false;
                  pbVar9 = local_a8;
                  pbVar10 = local_130;
                  unaff_RDI = (char *)local_100;
                  goto LAB_140317593;
                }
                FUN_140318265(&local_170,&local_d8);
                sVar4 = sStack_16e;
                if (local_170 == 0xff) {
                  uVar2 = CONCAT11(local_16b,uStack_16c);
                  lVar5 = 2;
                  puVar6 = (ushort *)FUN_140312e79(&local_d8);
                  if (puVar6 == (ushort *)0x0 || lVar5 != 2) {
                    pbVar8 = (byte *)((ulonglong)pbVar8 & 0xffffffffffffff00 | 0xc);
                    pbVar9 = (byte *)0x3;
                    param_2 = "u16";
                  }
                  else {
                    uVar7 = (ulonglong)(ushort)(*puVar6 << 8 | *puVar6 >> 8);
                    lVar5 = FUN_140312e79(&local_d8);
                    bVar13 = (byte)in_R10;
                    if (lVar5 == 0) {
                      pbVar8 = &DAT_0000000b;
                      pbVar9 = (byte *)0x0;
                    }
                    else {
                      local_88 = 0;
                      local_98 = lVar5;
                      local_90 = uVar7;
                      if (sVar4 == 5) {
                        if (((ulonglong)local_179 |
                            (ulonglong)local_17a << 8 |
                            (ulonglong)(uint)((int)local_138 << 0x10) | local_140 << 0x20) ==
                            0xfffffffffffffffe) {
                          FUN_140315620(&local_170,&local_98);
                          in_R10 = (ulonglong)bStack_167;
                          uVar11 = (uint)uStack_166;
                          uVar7 = (ulonglong)uStack_164;
                          if (CONCAT22(sStack_16e,CONCAT11(uStack_16f,local_170)) == 1) {
                            local_f0 = local_160;
                            pbVar9 = local_158;
                            bVar12 = local_168;
                            bVar13 = bStack_167;
                            if (local_168 != 0xff) goto LAB_140317429;
                            local_14c = uStack_164;
                            local_f8 = local_158;
                          }
                          else {
                            local_17a = bStack_167;
                            local_179 = local_168;
                            local_a8 = local_158;
                            local_100 = local_160;
                            local_140 = uVar7;
                            local_138 = (ulonglong)uStack_166;
                          }
                          if (local_88 < local_90) {
                            pbVar8 = (byte *)((ulonglong)pbVar8 & 0xffffffffffffff00 | 0xf);
                            pbVar9 = &DAT_00000015;
                            param_2 = 
                            "CertificateExtensionsCertificateTbsCertificateCertRevocationListCertRevocationListExtensionCrlDistributionPointCommonNameInnerCommonNameOuterDistributionPointNameExtensionGeneralNameRevocationReasonSignatureSignatureAlgorithm"
                            ;
                          }
                          else {
                            pbVar8 = (byte *)(((ulonglong)pbVar8 & 0xffff00000000ff00) +
                                              ((ulonglong)uVar2 << 0x20) + 0x500ff);
                            pbVar9 = pbVar10;
                          }
                        }
                        else {
                          uVar11 = 5;
                          bVar12 = 0x18;
                          uVar7 = (ulonglong)local_14c;
                          pbVar9 = local_f8;
LAB_140317429:
                          in_R10 = (ulonglong)bVar13 << 8 | (ulonglong)bVar12 | uVar7 << 0x20;
                          pbVar8 = (byte *)(uVar11 << 0x10 | in_R10);
                          local_14c = (uint)uVar7;
                          param_2 = (char *)local_f0;
                          local_f8 = pbVar9;
                        }
                      }
                      else {
                        pbVar8 = (byte *)((ulonglong)pbVar8 & 0xffffffffffffff00 | 0x1b);
                        pbVar9 = pbVar10;
                      }
                    }
                  }
                }
                else {
                  param_2 = (char *)CONCAT44(uStack_164,
                                             CONCAT22(uStack_166,CONCAT11(bStack_167,local_168)));
                  pbVar8 = (byte *)CONCAT26(uStack_16a,
                                            CONCAT24(CONCAT11(local_16b,uStack_16c),
                                                     CONCAT22(sStack_16e,
                                                              CONCAT11(uStack_16f,local_170))));
                  pbVar9 = local_160;
                }
                pbVar10 = pbVar9;
              } while ((byte)pbVar8 == 0xff);
              pbVar14 = (byte *)((ulonglong)pbVar8 >> 8);
              uVar7 = (ulonglong)local_179 |
                      (ulonglong)local_17a << 8 |
                      (ulonglong)(uint)((int)local_138 << 0x10) | local_140 << 0x20;
              if (uVar7 < 0xfffffffffffffffe) {
                FUN_1400011d8(uVar7,local_100,1,1);
              }
              pbVar10 = local_130;
              unaff_RDI = param_2;
              local_179 = (byte)pbVar8;
            }
            bVar3 = true;
          }
          else {
            local_179 = 0xc;
            pbVar9 = (byte *)0x3;
            unaff_RDI = "u16";
          }
LAB_140317593:
          pbVar8 = (byte *)((ulonglong)local_179 | (longlong)pbVar14 << 8);
          local_80 = pbVar8;
          local_78 = (byte *)unaff_RDI;
          local_70 = pbVar9;
          if (bVar3) {
            if (local_e0 != (byte *)0xffffffffffffffff) {
              FUN_1400011d8(local_e0,local_128,1,1);
            }
            local_158 = pbVar9;
            goto LAB_140317768;
          }
          param_2 = (char *)(byte *)0xfffffffffffffffe;
          if (pbVar8 != (byte *)0xfffffffffffffffe) {
            FUN_140304445(&local_58,&local_80);
            param_2 = (char *)local_58;
          }
          local_68 = local_50;
          uStack_64 = uStack_4c;
          uStack_60 = uStack_48;
          uStack_5c = uStack_44;
          if (local_e0 == (byte *)0xfffffffffffffffe) {
            pbVar8 = local_128;
            unaff_RDI = (char *)local_120;
            local_158 = (byte *)param_2;
            goto LAB_140317768;
          }
          if (local_e0 == (byte *)0xfffffffffffffffd) break;
          if (local_178 == local_118) {
            FUN_1400d2d39(&local_118);
            local_e8 = local_110;
          }
          lVar5 = local_178 * 0x30;
          *(byte **)(local_e8 + lVar5) = local_e0;
          *(byte **)(local_e8 + 8 + lVar5) = local_128;
          *(byte **)(local_e8 + 0x10 + lVar5) = local_120;
          *(char **)(local_e8 + 0x18 + lVar5) = param_2;
          puVar1 = (undefined4 *)(local_e8 + 0x20 + lVar5);
          *puVar1 = local_68;
          puVar1[1] = uStack_64;
          puVar1[2] = uStack_60;
          puVar1[3] = uStack_5c;
          local_178 = local_178 + 1;
          local_108 = local_178;
        } while (local_b0 < local_b8);
        pbVar14 = local_148;
      }
      *param_1 = pbVar10;
      param_1[1] = pbVar14;
      param_1[2] = local_a0;
      param_1[3] = local_118;
      param_1[4] = local_110;
      param_1[5] = local_178;
      return;
    }
    pbVar8 = &DAT_0000000b;
    local_160 = (byte *)0x0;
  }
  else {
    unaff_RDI = (char *)CONCAT44(uStack_164,CONCAT22(uStack_166,CONCAT11(bStack_167,local_168)));
    pbVar8 = (byte *)((ulonglong)CONCAT13(uStack_16c,CONCAT21(sStack_16e,uStack_16f)) << 8 |
                      (ulonglong)CONCAT21(uStack_16a,local_16b) << 0x28 | (ulonglong)local_170);
  }
  local_178 = 0;
  uVar7 = 0;
  pbVar9 = local_160;
  lVar5 = 8;
LAB_1403170dc:
  FUN_140304980(lVar5,local_178);
  FUN_1400011d8(uVar7,lVar5,8,0x30);
  param_1[1] = pbVar8;
  param_1[2] = unaff_RDI;
  param_1[3] = pbVar9;
  *param_1 = 0xffffffffffffffff;
  FUN_1400011d8(pbVar10,pbVar14,1,1);
  return;
}


