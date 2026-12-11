// FUN_14034a919 @ 14034a919 size=2814

undefined1 *
FUN_14034a919(undefined1 *param_1,longlong param_2,longlong param_3,longlong param_4,
             longlong param_5,undefined8 param_6,code *param_7,ulonglong param_8,undefined8 param_9)

{
  undefined4 *puVar1;
  uchar *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined8 hCertStore;
  undefined8 *puVar9;
  undefined1 *puVar10;
  longlong lVar11;
  char cVar12;
  BOOL BVar13;
  DWORD DVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  char *pcVar17;
  undefined8 *puVar18;
  PCCERT_CHAIN_CONTEXT pCVar19;
  undefined *puVar20;
  longlong lVar21;
  undefined8 uVar22;
  PCCERT_CHAIN_CONTEXT pCVar23;
  PCCERT_CHAIN_CONTEXT pCVar24;
  PCCERT_CHAIN_CONTEXT pCVar25;
  undefined8 *puVar26;
  undefined **ppuVar27;
  longlong lVar28;
  ulonglong uVar29;
  undefined4 *puVar30;
  PCCERT_CHAIN_CONTEXT pCVar31;
  undefined1 local_189;
  undefined1 local_188 [24];
  PCCERT_CHAIN_CONTEXT local_170;
  PCCERT_CHAIN_CONTEXT *local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined *puStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined *local_138;
  undefined8 **local_130;
  undefined8 *local_128;
  PCCERT_CHAIN_CONTEXT local_120;
  PCCERT_CHAIN_CONTEXT local_118;
  longlong local_110;
  PCCERT_CHAIN_CONTEXT local_108;
  longlong local_100;
  undefined1 *local_f8;
  undefined8 local_f0;
  PCCERT_CHAIN_CONTEXT local_e8;
  PCCERT_CHAIN_CONTEXT local_e0;
  PCCERT_CHAIN_CONTEXT local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  BOOL BStack_c8;
  DWORD DStack_c4;
  DWORD local_c0;
  ulong uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  longlong local_b0;
  undefined8 *local_a8;
  longlong local_a0;
  undefined8 *local_98;
  code *local_90;
  char local_88 [4];
  undefined1 uStack_84;
  undefined3 uStack_83;
  PCCERT_CHAIN_CONTEXT local_80;
  PCCERT_CHAIN_CONTEXT local_78;
  PCCERT_CHAIN_CONTEXT local_70;
  undefined8 local_68;
  BOOL BStack_60;
  DWORD DStack_5c;
  DWORD local_58;
  ulong uStack_54;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_100 = param_2;
  FUN_14034896f(&local_b0,param_6);
  lVar28 = 0;
  if (local_a0 != 0) {
    lVar28 = -(ulonglong)(*(char *)((longlong)local_a8 + local_a0 + -1) == '.');
  }
  local_128 = local_a8;
  if (param_5 == 0) {
    puVar15 = (undefined8 *)&DAT_00000008;
    local_110 = 0;
  }
  else {
    local_110 = param_5;
    uVar29 = param_5 * 0x10;
    puVar15 = (undefined8 *)FUN_140361f10(0,uVar29);
    if (puVar15 == (undefined8 *)0x0) {
      uVar22 = 8;
      goto LAB_14034ac96;
    }
    puVar30 = (undefined4 *)(param_4 + 0x10);
    uVar16 = 0;
    do {
      uVar5 = puVar30[-1];
      uVar6 = *puVar30;
      uVar7 = puVar30[1];
      puVar1 = (undefined4 *)((longlong)puVar15 + uVar16);
      *puVar1 = puVar30[-2];
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[3] = uVar7;
      puVar30 = puVar30 + 6;
      uVar16 = uVar16 + 0x10;
    } while (uVar29 != uVar16);
  }
  uVar22 = *(undefined8 *)(param_3 + 8);
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  local_f8 = param_1;
  FUN_14034a704(local_188);
  hCertStore = local_188._8_8_;
  if (local_188[0] == -1) {
    FUN_14034a818(local_188,local_188._8_8_,uVar22,uVar3);
    pCVar23 = local_170;
    pCVar19 = (PCCERT_CHAIN_CONTEXT)local_188._16_8_;
    pCVar31 = (PCCERT_CHAIN_CONTEXT)local_188._8_8_;
    cVar12 = local_188[0];
    if (local_188[0] == -1) {
      local_118 = (PCCERT_CHAIN_CONTEXT)hCertStore;
      local_120 = (PCCERT_CHAIN_CONTEXT)local_188._8_8_;
      lVar8 = local_110 * 2;
      if (local_110 != 0) {
        puVar18 = puVar15;
        do {
          FUN_14034a818(local_188,local_118,*puVar18,puVar18[1]);
          if (local_188[0] != -1) {
            uStack_83 = local_188._5_3_;
            stack0xffffffffffffff79 = local_188._1_4_;
            local_58 = (DWORD)local_158;
            uStack_54 = local_158._4_4_;
            uStack_50 = puStack_150;
            local_68 = local_168;
            BStack_60 = (BOOL)uStack_160;
            DStack_5c = uStack_160._4_4_;
            pCVar25 = (PCCERT_CHAIN_CONTEXT)((ulonglong)local_188._8_8_ >> 0x20);
            pCVar23 = local_170;
            pCVar19 = (PCCERT_CHAIN_CONTEXT)local_188._16_8_;
            pCVar31 = (PCCERT_CHAIN_CONTEXT)local_188._8_8_;
            cVar12 = local_188[0];
            goto LAB_14034b13c;
          }
          puVar18 = puVar18 + 2;
          CertFreeCertificateContext((PCCERT_CONTEXT)local_188._8_8_);
        } while (puVar18 != puVar15 + lVar8);
      }
      if (param_8 == 0) {
LAB_14034ac64:
        lVar28 = local_a0 + lVar28;
        puVar18 = (undefined8 *)(lVar28 + 1);
        if (puVar18 == (undefined8 *)0x0) {
          ppuVar27 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c9a8;
LAB_14034b36a:
          FUN_14046bfb0("capacity overflow",0x23,ppuVar27);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        uVar29 = (longlong)puVar18 * 2;
        if (0x7ffffffffffffffe < uVar29 || (longlong)puVar18 < 0) {
          uVar22 = 0;
LAB_14034ac96:
          FUN_14046a627(uVar22,uVar29);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        if (uVar29 == 0) {
          local_188._8_8_ = (PCCERT_CHAIN_CONTEXT)0x2;
          puVar18 = (undefined8 *)0x0;
        }
        else {
          local_188._8_8_ = FUN_140361f10(0,uVar29);
          if ((PCCERT_CHAIN_CONTEXT)local_188._8_8_ == (PCCERT_CHAIN_CONTEXT)0x0) {
            uVar22 = 2;
            goto LAB_14034ac96;
          }
        }
        puVar9 = local_128;
        local_188._16_8_ = (PCCERT_CHAIN_CONTEXT)0x0;
        puVar26 = (undefined8 *)(lVar28 + 1);
        local_188._0_8_ = puVar18;
        if (puVar26 == (undefined8 *)0x0) {
          ppuVar27 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405640a8;
          goto LAB_14034b36a;
        }
        if (puVar18 < puVar26) {
          FUN_14046c962(local_188,0,puVar26,2,2);
        }
        uVar3 = local_188._8_8_;
        uVar22 = local_188._0_8_;
        pCVar23 = (PCCERT_CHAIN_CONTEXT)local_188._16_8_;
        if (lVar28 != 0) {
          lVar11 = 0;
          do {
            lVar21 = lVar11;
            *(ushort *)
             (((GUID *)(local_188._8_8_ + 0x34))->Data4 + lVar21 * 2 + local_188._16_8_ * 2 + -0x3c)
                 = (ushort)*(byte *)((longlong)puVar9 + lVar21);
            lVar11 = lVar21 + 1;
          } while (lVar28 != lVar21 + 1);
          pCVar23 = (PCCERT_CHAIN_CONTEXT)
                    (((GUID *)(local_188._16_8_ + 0x34))->Data4 + lVar21 + -0x3b);
        }
        puVar2 = ((GUID *)(local_188._8_8_ + 0x34))->Data4 + (longlong)pCVar23 * 2 + -0x3c;
        puVar2[0] = '\0';
        puVar2[1] = '\0';
        pCVar23 = (PCCERT_CHAIN_CONTEXT)local_188;
        FUN_14034b4d4(pCVar23,local_118,local_120,param_9,0);
        pCVar25 = (PCCERT_CHAIN_CONTEXT)local_188._8_8_;
        local_128 = (undefined8 *)uVar22;
        if (local_188[0] == -1) {
          pCVar24 = (PCCERT_CHAIN_CONTEXT)local_188._8_8_;
          if (((((CERT_TRUST_STATUS *)(local_188._8_8_ + 4))->dwErrorStatus & 0x10020) == 0) ||
             (*(longlong *)(local_100 + 8) == 0)) {
LAB_14034afdf:
            pCVar19 = (PCCERT_CHAIN_CONTEXT)local_188;
            FUN_14034b6cc(pCVar19,pCVar24,local_128,uVar3);
            if (local_188[0] == -1) {
              cVar12 = '\v';
              if ((longlong)(int)local_188._12_4_ < -0x7ff4fef1) {
                if (local_188._12_4_ == 0x80092010) {
                  pCVar31 = (PCCERT_CHAIN_CONTEXT)0x8000000000000005;
                }
                else if (local_188._12_4_ == 0x800b0101) {
                  pCVar31 = (PCCERT_CHAIN_CONTEXT)0x8000000000000001;
                }
                else {
                  if (local_188._12_4_ != 0x800b0109) goto LAB_14034b0b9;
                  pCVar31 = (PCCERT_CHAIN_CONTEXT)&DAT_8000000000000007;
                }
              }
              else {
                pCVar31 = (PCCERT_CHAIN_CONTEXT)0x800000000000000f;
                if ((int)local_188._12_4_ < -0x7ff4feec) {
                  if (local_188._12_4_ != 0x800b010f) {
                    if (local_188._12_4_ != 0x800b0110) goto LAB_14034b0b9;
                    pCVar31 = (PCCERT_CHAIN_CONTEXT)0x8000000000000011;
                  }
                }
                else if (local_188._12_4_ != 0x800b0114) {
                  pCVar25 = pCVar24;
                  cVar12 = local_188[0];
                  if (local_188._12_4_ == 0) goto LAB_14034b133;
LAB_14034b0b9:
                  if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1405574f8) {
                    PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1405574f8;
                  }
                  local_f0 = (PCCERT_CHAIN_CONTEXT)((longlong)(int)local_188._12_4_ << 0x20 | 2);
                  FUN_14034b7c2(local_188);
                  FUN_14034b84c(local_88,local_188);
                  pCVar23 = local_70;
                  pCVar19 = local_78;
                  pCVar31 = local_80;
                  cVar12 = local_88[0];
                }
              }
              pCVar25 = (PCCERT_CHAIN_CONTEXT)((ulonglong)pCVar31 >> 0x20);
            }
            else {
              uStack_83 = local_188._5_3_;
              stack0xffffffffffffff79 = local_188._1_4_;
              pCVar31 = (PCCERT_CHAIN_CONTEXT)(local_188._8_8_ & 0xffffffff);
              local_58 = (DWORD)local_158;
              uStack_54 = local_158._4_4_;
              uStack_50 = puStack_150;
              local_68 = local_168;
              BStack_60 = (BOOL)uStack_160;
              DStack_5c = uStack_160._4_4_;
              pCVar23 = local_170;
              pCVar25 = (PCCERT_CHAIN_CONTEXT)(ulonglong)(uint)local_188._12_4_;
              pCVar19 = (PCCERT_CHAIN_CONTEXT)local_188._16_8_;
              cVar12 = local_188[0];
            }
LAB_14034b133:
            CertFreeCertificateChain(pCVar24);
            goto LAB_14034b13c;
          }
          FUN_14034a704(local_188);
          pCVar23 = (PCCERT_CHAIN_CONTEXT)local_188._8_8_;
          if (local_188[0] == -1) {
            local_108 = pCVar25;
            if (local_110 != 0) {
              puVar18 = puVar15;
              do {
                FUN_14034a818(local_188,pCVar23,*puVar18,puVar18[1]);
                cVar12 = local_188[0];
                if (local_188[0] != -1) goto LAB_14034af65;
                puVar18 = puVar18 + 2;
                CertFreeCertificateContext((PCCERT_CONTEXT)local_188._8_8_);
              } while (puVar18 != puVar15 + lVar8);
            }
            FUN_14034b4d4(local_188,pCVar23,local_120,param_9,local_100 + 8);
            pCVar24 = (PCCERT_CHAIN_CONTEXT)local_188._8_8_;
            cVar12 = local_188[0];
            if (local_188[0] == -1) {
              CertFreeCertificateChain(local_108);
              CertCloseStore(pCVar23,0);
              goto LAB_14034afdf;
            }
LAB_14034af65:
            pCVar24 = local_170;
            pCVar19 = (PCCERT_CHAIN_CONTEXT)local_188._16_8_;
            pCVar31 = (PCCERT_CHAIN_CONTEXT)local_188._8_8_;
            uStack_83 = local_188._5_3_;
            stack0xffffffffffffff79 = local_188._1_4_;
            local_58 = (DWORD)local_158;
            uStack_54 = local_158._4_4_;
            uStack_50 = puStack_150;
            local_68 = local_168;
            BStack_60 = (BOOL)uStack_160;
            DStack_5c = uStack_160._4_4_;
            CertCloseStore(pCVar23,0);
            pCVar25 = local_108;
          }
          else {
            uStack_83 = local_188._5_3_;
            stack0xffffffffffffff79 = local_188._1_4_;
            local_58 = (DWORD)local_158;
            uStack_54 = local_158._4_4_;
            uStack_50 = puStack_150;
            local_68 = local_168;
            BStack_60 = (BOOL)uStack_160;
            DStack_5c = uStack_160._4_4_;
            pCVar24 = local_170;
            pCVar19 = (PCCERT_CHAIN_CONTEXT)local_188._16_8_;
            pCVar31 = (PCCERT_CHAIN_CONTEXT)local_188._8_8_;
            cVar12 = local_188[0];
          }
          CertFreeCertificateChain(pCVar25);
        }
        else {
          uStack_83 = local_188._5_3_;
          stack0xffffffffffffff79 = local_188._1_4_;
          local_58 = (DWORD)local_158;
          uStack_54 = local_158._4_4_;
          uStack_50 = puStack_150;
          local_68 = local_168;
          BStack_60 = (BOOL)uStack_160;
          DStack_5c = uStack_160._4_4_;
          pCVar24 = local_170;
          pCVar19 = (PCCERT_CHAIN_CONTEXT)local_188._16_8_;
          pCVar31 = (PCCERT_CHAIN_CONTEXT)local_188._8_8_;
          cVar12 = local_188[0];
        }
        pCVar25 = (PCCERT_CHAIN_CONTEXT)((ulonglong)pCVar31 >> 0x20);
        FUN_1400011d8(local_128,uVar3,2,2);
        pCVar23 = pCVar24;
      }
      else if (param_8 >> 0x20 == 0) {
        local_98 = (undefined8 *)CONCAT44(local_98._4_4_,(int)param_8);
        local_90 = param_7;
        BVar13 = CertSetCertificateContextProperty
                           ((PCCERT_CONTEXT)local_120,0x46,0x80000000,&local_98);
        if (BVar13 == 1) goto LAB_14034ac64;
        DVar14 = GetLastError();
        if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1405574f8) {
          PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1405574f8;
        }
        local_48 = (ulonglong)DVar14 << 0x20 | 2;
        local_188._0_8_ = &local_f0;
        local_f0 = (PCCERT_CHAIN_CONTEXT)0x0;
        local_e8 = (PCCERT_CHAIN_CONTEXT)0x1;
        local_e0 = (PCCERT_CHAIN_CONTEXT)0x0;
        local_188._16_8_ = (PCCERT_CHAIN_CONTEXT)0x60000020;
        local_188._8_8_ = &PTR_DAT_140557638;
        cVar12 = FUN_14001fa50();
        if (cVar12 != '\0') {
          FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_189,
                        &DAT_1405574d8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        pCVar25 = (PCCERT_CHAIN_CONTEXT)((ulonglong)local_f0 >> 0x20);
        pCVar23 = local_e0;
        pCVar19 = local_e8;
        pCVar31 = local_f0;
        cVar12 = '\r';
      }
      else {
        pcVar17 = (char *)FUN_140361f10(0,0x35);
        if (pcVar17 == (char *)0x0) {
          uVar22 = 1;
          uVar29 = 0x35;
          goto LAB_14034ac96;
        }
        builtin_strncpy(pcVar17,"Malformed OCSP response stapled to server certificate",0x35);
        pCVar23 = (PCCERT_CHAIN_CONTEXT)&DAT_00000018;
        puVar18 = (undefined8 *)FUN_140361f10(0);
        if (puVar18 == (undefined8 *)0x0) {
          FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        *puVar18 = 0x35;
        puVar18[1] = pcVar17;
        puVar18[2] = 0x35;
        pCVar19 = (PCCERT_CHAIN_CONTEXT)FUN_14034a8ab(puVar18);
        pCVar25 = (PCCERT_CHAIN_CONTEXT)0x80000000;
        pCVar31 = (PCCERT_CHAIN_CONTEXT)&DAT_00000015;
        cVar12 = '\v';
      }
LAB_14034b13c:
      CertFreeCertificateContext((PCCERT_CONTEXT)local_120);
      CertCloseStore(local_118,0);
      if (cVar12 == -1) {
        *local_f8 = 0xff;
        goto LAB_14034b2e5;
      }
    }
    else {
      uStack_83 = local_188._5_3_;
      stack0xffffffffffffff79 = local_188._1_4_;
      local_58 = (DWORD)local_158;
      uStack_54 = local_158._4_4_;
      uStack_50 = puStack_150;
      local_68 = local_168;
      BStack_60 = (BOOL)uStack_160;
      DStack_5c = uStack_160._4_4_;
      pCVar25 = (PCCERT_CHAIN_CONTEXT)((ulonglong)local_188._8_8_ >> 0x20);
      CertCloseStore((HCERTSTORE)hCertStore,0);
    }
  }
  else {
    uStack_83 = local_188._5_3_;
    stack0xffffffffffffff79 = local_188._1_4_;
    local_58 = (DWORD)local_158;
    uStack_54 = local_158._4_4_;
    uStack_50 = puStack_150;
    local_68 = local_168;
    BStack_60 = (BOOL)uStack_160;
    DStack_5c = uStack_160._4_4_;
    pCVar25 = (PCCERT_CHAIN_CONTEXT)((ulonglong)local_188._8_8_ >> 0x20);
    pCVar23 = local_170;
    pCVar19 = (PCCERT_CHAIN_CONTEXT)local_188._16_8_;
    pCVar31 = (PCCERT_CHAIN_CONTEXT)local_188._8_8_;
    cVar12 = local_188[0];
  }
  local_f0._0_5_ = CONCAT41(stack0xffffffffffffff79,cVar12);
  local_f0 = (PCCERT_CHAIN_CONTEXT)CONCAT44(CONCAT31(uStack_83,uStack_84),(undefined4)local_f0);
  local_e8 = (PCCERT_CHAIN_CONTEXT)((ulonglong)pCVar31 & 0xffffffff | (longlong)pCVar25 << 0x20);
  local_d0 = (undefined4)local_68;
  uStack_cc = local_68._4_4_;
  BStack_c8 = BStack_60;
  DStack_c4 = DStack_5c;
  local_c0 = local_58;
  uStack_bc = uStack_54;
  uStack_b8 = (undefined4)uStack_50;
  uStack_b4 = uStack_50._4_4_;
  local_e0 = pCVar19;
  local_d8 = pCVar23;
  if (DAT_1405cbcb8 != 0) {
    local_98 = &local_f0;
    local_130 = &local_98;
    local_90 = FUN_140304fe3;
    local_158._0_4_ = 1;
    local_158._4_4_ = 0;
    puStack_150 = &DAT_140557705;
    local_148._0_1_ = '/';
    local_148._1_1_ = '\0';
    local_148._2_1_ = '\0';
    local_148._3_1_ = '\0';
    local_148._4_4_ = 0;
    local_138 = &DAT_1405576e0;
    local_188._0_8_ = (undefined8 *)0x0;
    local_188._8_8_ = &DAT_140557705;
    local_188._16_8_ = (PCCERT_CHAIN_CONTEXT)0x2f;
    local_170 = (PCCERT_CHAIN_CONTEXT)0x0;
    local_168 = (PCCERT_CHAIN_CONTEXT *)0x140557510;
    uStack_160._0_4_ = 0x71;
    uStack_160._4_4_ = 0;
    local_140 = 0x2e000000001;
    puVar20 = &DAT_1404df888;
    if (DAT_1405c9908 == 2) {
      puVar20 = PTR_DAT_1405c9070;
    }
    pcVar17 = 
    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\memchr-2.8.3\\src\\arch\\all\\twoway.rs"
    ;
    if (DAT_1405c9908 == 2) {
      pcVar17 = DAT_1405c9068;
    }
    (**(code **)(puVar20 + 0x20))(pcVar17);
  }
  *(ulonglong *)(local_f8 + 0x30) = CONCAT44(uStack_bc,local_c0);
  *(ulonglong *)(local_f8 + 0x38) = CONCAT44(uStack_b4,uStack_b8);
  *(undefined4 *)(local_f8 + 0x20) = local_d0;
  *(undefined4 *)(local_f8 + 0x24) = uStack_cc;
  *(BOOL *)(local_f8 + 0x28) = BStack_c8;
  *(DWORD *)(local_f8 + 0x2c) = DStack_c4;
  *(PCCERT_CHAIN_CONTEXT *)(local_f8 + 0x10) = local_e0;
  *(PCCERT_CHAIN_CONTEXT *)(local_f8 + 0x18) = local_d8;
  *local_f8 = (undefined1)local_f0;
  *(undefined4 *)(local_f8 + 1) = local_f0._1_4_;
  *(undefined2 *)(local_f8 + 5) = local_f0._5_2_;
  local_f8[7] = local_f0._7_1_;
  *(PCCERT_CHAIN_CONTEXT *)(local_f8 + 8) = local_e8;
LAB_14034b2e5:
  puVar10 = local_f8;
  FUN_1400011d8(local_110,puVar15,8,0x10);
  if (local_b0 != -1) {
    FUN_1400011d8(local_b0,local_a8,1,1);
  }
  return puVar10;
}


