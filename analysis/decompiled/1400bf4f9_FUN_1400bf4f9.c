// FUN_1400bf4f9 @ 1400bf4f9 size=1677

void FUN_1400bf4f9(undefined8 *param_1,IErrorInfo param_2)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  void *_Size;
  code *pcVar3;
  undefined8 uVar4;
  IErrorInfoVtbl *pIVar5;
  IErrorInfo psa;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  IErrorInfo IVar10;
  undefined8 uVar11;
  IErrorInfo *pIVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  void *pvVar16;
  ulonglong uVar17;
  void *pvVar18;
  longlong lVar19;
  ulonglong uVar20;
  char cVar21;
  longlong unaff_R15;
  byte bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  void *local_1c8;
  IErrorInfo local_1c0;
  undefined1 auStack_1b8 [16];
  IErrorInfo *pIStack_1a8;
  undefined8 local_1a0;
  IErrorInfo *pIStack_198;
  void *local_190;
  IErrorInfo *local_188;
  undefined4 local_180;
  IErrorInfoVtbl *local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  IErrorInfo local_158;
  IErrorInfoVtbl *pIStack_150;
  undefined8 uStack_148;
  IErrorInfoVtbl *local_140;
  undefined8 uStack_138;
  IErrorInfoVtbl *local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  longlong local_100;
  longlong local_f8;
  void *local_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  IErrorInfoVtbl *local_c8;
  longlong local_c0;
  IErrorInfoVtbl *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  IErrorInfoVtbl *local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  
  local_158.lpVtbl = (IErrorInfoVtbl *)0x0;
  pIVar12 = (IErrorInfo *)0x0;
  IVar10.lpVtbl = param_2.lpVtbl;
  uVar7 = (*((IErrorInfoVtbl *)(param_2.lpVtbl)->QueryInterface)->GetHelpContext)
                    ((IErrorInfo *)param_2.lpVtbl,(DWORD *)0x0);
  psa.lpVtbl = local_158.lpVtbl;
  local_1c8 = (void *)(ulonglong)uVar7;
  if ((int)uVar7 < 0) {
    pIVar12 = &local_1c0;
    local_1c0.lpVtbl = (IErrorInfoVtbl *)0x0;
    cVar21 = '\0';
    GetErrorInfo(0,(IErrorInfo **)pIVar12);
    IVar10.lpVtbl = local_1c0.lpVtbl;
    if (local_1c0.lpVtbl != (IErrorInfoVtbl *)0x0) {
      (*((IErrorInfoVtbl *)(local_1c0.lpVtbl)->QueryInterface)->Release)
                ((IErrorInfo *)local_1c0.lpVtbl);
LAB_1400bfa55:
      cVar21 = '\0';
    }
  }
  else {
    local_1c0.lpVtbl._0_1_ = 0xd;
    if (local_158.lpVtbl == (IErrorInfoVtbl *)0x0) {
      cVar21 = '\r';
    }
    else {
      FUN_140420b76(&local_1c0);
      FUN_1404240ca(&local_1c0,psa.lpVtbl);
      uVar7 = SafeArrayDestroy((SAFEARRAY *)psa.lpVtbl);
      if ((int)uVar7 < 0) {
        pIVar12 = &local_158;
        local_158.lpVtbl = (IErrorInfoVtbl *)0x0;
        GetErrorInfo(0,(IErrorInfo **)pIVar12);
        if (local_158.lpVtbl != (IErrorInfoVtbl *)0x0) {
          (**(code **)((local_158.lpVtbl)->QueryInterface + 0x10))();
        }
        if ((char)local_1c0.lpVtbl == -1) {
          pIVar12 = (IErrorInfo *)auStack_1b8._8_8_;
          FUN_14030c7ac(auStack_1b8._8_8_,pIStack_1a8);
          IVar10.lpVtbl = (IErrorInfoVtbl *)auStack_1b8._0_8_;
          FUN_1400011d8(auStack_1b8._0_8_,pIVar12,8,0x18);
        }
        else {
          IVar10.lpVtbl = (IErrorInfoVtbl *)&local_1c0;
          FUN_140420b76();
        }
        goto LAB_1400bfa55;
      }
      local_180._0_3_ = (undefined3)((ulonglong)local_1c0.lpVtbl >> 8);
      uVar4 = auStack_1b8._8_8_;
      if ((char)local_1c0.lpVtbl == -1) {
        local_c8 = (IErrorInfoVtbl *)auStack_1b8._0_8_;
        local_188 = pIStack_1a8;
        lVar15 = auStack_1b8._8_8_ + (longlong)pIStack_1a8 * 0x18;
        pIVar12 = pIStack_1a8;
        local_1a0 = FUN_1400490af();
        local_1c0.lpVtbl = (IErrorInfoVtbl *)&DAT_140576b30;
        auStack_1b8 = (undefined1  [16])0x0;
        pIStack_1a8 = (IErrorInfo *)0x0;
        lVar14 = uVar4;
        pIStack_198 = pIVar12;
        local_c0 = lVar15;
LAB_1400bf6a9:
        uVar11 = 0;
        if (lVar14 == local_c0) {
          param_1[4] = local_1a0;
          param_1[5] = pIStack_198;
          param_1[2] = auStack_1b8._8_8_;
          param_1[3] = pIStack_1a8;
          *param_1 = local_1c0.lpVtbl;
          param_1[1] = auStack_1b8._0_8_;
        }
        else {
          _Size = *(void **)(lVar14 + 0x10);
          if ((longlong)_Size < 0) {
LAB_1400bfb7c:
            FUN_14046a627(uVar11,local_1c8);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          if (_Size == (void *)0x0) {
            local_1c8 = (void *)0x1;
            pvVar16 = (void *)0x0;
          }
          else {
            uVar11 = *(undefined8 *)(lVar14 + 8);
            local_1c8 = (void *)FUN_140361f10(0,_Size);
            if (local_1c8 == (void *)0x0) {
              uVar11 = 1;
              local_1c8 = _Size;
              goto LAB_1400bfb7c;
            }
            FUN_140469a10(local_1c8,uVar11,_Size);
            pvVar16 = _Size;
          }
          FUN_14042330b(&local_158,param_2.lpVtbl,*(undefined8 *)(lVar14 + 8),
                        *(undefined8 *)(lVar14 + 0x10));
          local_b8 = pIStack_150;
          uStack_b0 = uStack_148;
          local_a8 = local_140;
          pIVar5 = local_a8;
          uStack_a0 = uStack_138;
          uVar11 = uStack_a0;
          if ((int)local_158.lpVtbl == 1) {
            local_168 = local_140;
            uStack_160 = uStack_138;
            local_178 = pIStack_150;
            uStack_170 = uStack_148;
          }
          else {
            local_a8._0_4_ = SUB84(local_140,0);
            local_a8._4_4_ = (undefined4)((ulonglong)local_140 >> 0x20);
            uStack_a0._0_4_ = (undefined4)uStack_138;
            uStack_a0._4_4_ = (undefined4)((ulonglong)uStack_138 >> 0x20);
            local_88 = (undefined4)local_a8;
            uStack_84 = local_a8._4_4_;
            uStack_80 = (undefined4)uStack_a0;
            uStack_7c = uStack_a0._4_4_;
            local_98 = pIStack_150;
            uStack_90 = uStack_148;
            local_a8 = pIVar5;
            uStack_a0 = uVar11;
            FUN_1400bfd06(&local_180,&local_98);
            if (local_180 != 1) {
              local_118 = (undefined4)local_168;
              uStack_114 = local_168._4_4_;
              uStack_110 = (undefined4)uStack_160;
              uStack_10c = uStack_160._4_4_;
              local_128 = local_178;
              uStack_120 = uStack_170;
              pvVar18 = _Size;
              uVar9 = FUN_140269032(local_1a0,pIStack_198,local_1c8);
              if (auStack_1b8._8_8_ == 0) {
                FUN_140476278(&local_1c0,&local_1a0);
              }
              IVar10.lpVtbl = local_1c0.lpVtbl;
              uVar13 = uVar9 >> 0x39;
              bVar22 = (byte)(uVar9 >> 0x39);
              auVar23 = ZEXT216(CONCAT11(bVar22,bVar22));
              auVar23 = pshuflw(auVar23,auVar23,0);
              lVar15 = 0;
              lVar19 = 0;
              uVar17 = auStack_1b8._0_8_;
              do {
                uVar9 = uVar9 & uVar17;
                auVar2 = *(undefined1 (*) [16])((longlong)&(IVar10.lpVtbl)->QueryInterface + uVar9);
                auVar24[0] = -(auVar2[0] == auVar23[0]);
                auVar24[1] = -(auVar2[1] == auVar23[1]);
                auVar24[2] = -(auVar2[2] == auVar23[2]);
                auVar24[3] = -(auVar2[3] == auVar23[3]);
                auVar24[4] = -(auVar2[4] == auVar23[4]);
                auVar24[5] = -(auVar2[5] == auVar23[5]);
                auVar24[6] = -(auVar2[6] == auVar23[6]);
                auVar24[7] = -(auVar2[7] == auVar23[7]);
                auVar24[8] = -(auVar2[8] == auVar23[0]);
                auVar24[9] = -(auVar2[9] == auVar23[1]);
                auVar24[10] = -(auVar2[10] == auVar23[2]);
                auVar24[0xb] = -(auVar2[0xb] == auVar23[3]);
                auVar24[0xc] = -(auVar2[0xc] == auVar23[4]);
                auVar24[0xd] = -(auVar2[0xd] == auVar23[5]);
                bVar22 = auVar2[0xf];
                auVar24[0xe] = -(auVar2[0xe] == auVar23[6]);
                auVar24[0xf] = -(bVar22 == auVar23[7]);
                uVar6 = (ushort)(SUB161(auVar24 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                        (ushort)(auVar24[0xf] >> 7) << 0xf;
                uVar20 = (ulonglong)uVar6;
                if (uVar6 != 0) {
                  local_190 = pvVar16;
                  local_100 = lVar15;
                  local_f8 = lVar19;
                  local_f0 = pvVar18;
                  local_e8 = uVar9;
                  local_e0 = uVar17;
                  local_d8 = uVar13;
                  do {
                    uVar7 = 0;
                    if ((uint)uVar20 != 0) {
                      for (; ((uint)uVar20 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
                      }
                    }
                    lVar15 = (uVar7 + local_e8 & local_e0) * -0x38;
                    local_d0 = uVar20;
                    if (_Size == *(void **)((longlong)IVar10.lpVtbl + lVar15 + -0x28)) {
                      iVar8 = memcmp(local_1c8,*(void **)((longlong)IVar10.lpVtbl + lVar15 + -0x30),
                                     (size_t)_Size);
                      if (iVar8 == 0) {
                        local_158.lpVtbl =
                             *(IErrorInfoVtbl **)((longlong)IVar10.lpVtbl + lVar15 + -0x20);
                        pIStack_150 = *(IErrorInfoVtbl **)((longlong)IVar10.lpVtbl + lVar15 + -0x18)
                        ;
                        uStack_148 = *(undefined8 *)((longlong)IVar10.lpVtbl + lVar15 + -0x10);
                        local_140 = *(IErrorInfoVtbl **)((longlong)IVar10.lpVtbl + lVar15 + -8);
                        *(IErrorInfoVtbl **)((longlong)IVar10.lpVtbl + lVar15 + -0x20) = local_128;
                        *(undefined8 *)((longlong)IVar10.lpVtbl + lVar15 + -0x18) = uStack_120;
                        *(undefined4 *)((longlong)IVar10.lpVtbl + lVar15 + -0x10) = local_118;
                        *(undefined4 *)((longlong)IVar10.lpVtbl + lVar15 + -0xc) = uStack_114;
                        *(undefined4 *)((longlong)IVar10.lpVtbl + lVar15 + -8) = uStack_110;
                        *(undefined4 *)((longlong)IVar10.lpVtbl + lVar15 + -4) = uStack_10c;
                        FUN_1400011d8(local_190,local_1c8,1,1);
                        if ((char)local_158.lpVtbl != -1) {
                          FUN_1400bfc6b();
                        }
                        goto LAB_1400bf9ee;
                      }
                    }
                    iVar8 = (int)local_d0 + -1;
                    uVar6 = (ushort)iVar8 & (ushort)local_d0;
                    uVar20 = (ulonglong)CONCAT22((short)((uint)iVar8 >> 0x10),uVar6);
                    lVar15 = local_100;
                    uVar13 = local_d8;
                    uVar9 = local_e8;
                    pvVar16 = local_190;
                    uVar17 = local_e0;
                    pvVar18 = local_f0;
                    lVar19 = local_f8;
                  } while (uVar6 != 0);
                }
                if (lVar15 == 1) {
LAB_1400bf8eb:
                  auVar25[0] = -(auVar2[0] == -1);
                  auVar25[1] = -(auVar2[1] == -1);
                  auVar25[2] = -(auVar2[2] == -1);
                  auVar25[3] = -(auVar2[3] == -1);
                  auVar25[4] = -(auVar2[4] == -1);
                  auVar25[5] = -(auVar2[5] == -1);
                  auVar25[6] = -(auVar2[6] == -1);
                  auVar25[7] = -(auVar2[7] == 0xff);
                  auVar25[8] = -(auVar2[8] == -1);
                  auVar25[9] = -(auVar2[9] == -1);
                  auVar25[10] = -(auVar2[10] == -1);
                  auVar25[0xb] = -(auVar2[0xb] == -1);
                  auVar25[0xc] = -(auVar2[0xc] == -1);
                  auVar25[0xd] = -(auVar2[0xd] == -1);
                  auVar25[0xe] = -(auVar2[0xe] == -1);
                  auVar25[0xf] = -(bVar22 == 0xff);
                  if ((((((((((((((((SUB161(auVar25 >> 7,0) & 1) != 0 ||
                                   (SUB161(auVar25 >> 0xf,0) & 1) != 0) ||
                                  (SUB161(auVar25 >> 0x17,0) & 1) != 0) ||
                                 (SUB161(auVar25 >> 0x1f,0) & 1) != 0) ||
                                (SUB161(auVar25 >> 0x27,0) & 1) != 0) ||
                               (SUB161(auVar25 >> 0x2f,0) & 1) != 0) ||
                              (SUB161(auVar25 >> 0x37,0) & 1) != 0) ||
                             (SUB161(auVar25 >> 0x3f,0) & 1) != 0) ||
                            (SUB161(auVar25 >> 0x47,0) & 1) != 0) ||
                           (SUB161(auVar25 >> 0x4f,0) & 1) != 0) ||
                          (SUB161(auVar25 >> 0x57,0) & 1) != 0) ||
                         (SUB161(auVar25 >> 0x5f,0) & 1) != 0) ||
                        (SUB161(auVar25 >> 0x67,0) & 1) != 0) ||
                       (SUB161(auVar25 >> 0x6f,0) & 1) != 0) || (SUB161(auVar25 >> 0x77,0) & 1) != 0
                      ) || auVar25[0xf] < '\0') goto LAB_1400bf982;
                  lVar15 = 1;
                }
                else {
                  uVar6 = (ushort)(SUB161(auVar2 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                          (ushort)(bVar22 >> 7) << 0xf;
                  if (uVar6 != 0) {
                    uVar7 = 0;
                    if (uVar6 != 0) {
                      for (; (uVar6 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
                      }
                    }
                    pvVar18 = (void *)(uVar7 + uVar9 & uVar17);
                    goto LAB_1400bf8eb;
                  }
                  lVar15 = 0;
                }
                uVar9 = uVar9 + lVar19 + 0x10;
                lVar19 = lVar19 + 0x10;
              } while( true );
            }
          }
          uVar11 = uStack_170;
          pIVar5 = local_178;
          local_128 = local_168;
          uStack_120 = uStack_160;
          FUN_1400011d8(pvVar16,local_1c8,1,1);
          param_1[1] = pIVar5;
          param_1[2] = uVar11;
          param_1[3] = local_128;
          param_1[4] = uStack_120;
          *param_1 = 0;
          FUN_1400bfb86(&local_1c0);
        }
        FUN_140001290(uVar4,local_188);
        FUN_1400011d8(local_c8,uVar4,8,0x18);
        goto LAB_1400bfa82;
      }
      IVar10.lpVtbl = (IErrorInfoVtbl *)auStack_1b8._0_8_;
      pIVar12 = pIStack_1a8;
      unaff_R15 = auStack_1b8._8_8_;
      uVar7 = local_1c0.lpVtbl._4_4_;
      cVar21 = (char)local_1c0.lpVtbl;
    }
  }
  *(undefined1 *)((longlong)param_1 + 0xb) = local_180._2_1_;
  *(undefined2 *)((longlong)param_1 + 9) = (undefined2)local_180;
  *(uint *)((longlong)param_1 + 0xc) = uVar7;
  param_1[2] = IVar10.lpVtbl;
  param_1[3] = unaff_R15;
  param_1[4] = pIVar12;
  *(char *)(param_1 + 1) = cVar21;
  *param_1 = 0;
LAB_1400bfa82:
  (*((IErrorInfoVtbl *)(param_2.lpVtbl)->QueryInterface)->Release)((IErrorInfo *)param_2.lpVtbl);
  return;
LAB_1400bf982:
  bVar22 = *(byte *)((longlong)pvVar18 + (longlong)&(IVar10.lpVtbl)->QueryInterface);
  if (-1 < (char)bVar22) {
    auVar23._0_8_ = (IVar10.lpVtbl)->QueryInterface;
    auVar23._8_8_ = (IVar10.lpVtbl)->AddRef;
    uVar6 = (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)((ulonglong)auVar23._8_8_ >> 0x3f) << 0xf;
    uVar7 = 0;
    if (uVar6 != 0) {
      for (; (uVar6 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    pvVar18 = (void *)(ulonglong)uVar7;
    bVar22 = *(byte *)((longlong)pvVar18 + (longlong)&(IVar10.lpVtbl)->QueryInterface);
  }
  auStack_1b8._8_8_ = auStack_1b8._8_8_ - (ulonglong)(bVar22 & 1);
  *(char *)((longlong)pvVar18 + (longlong)&(IVar10.lpVtbl)->QueryInterface) = (char)uVar13;
  *(char *)((longlong)&(IVar10.lpVtbl)->Release + (uVar17 & (longlong)pvVar18 - 0x10U)) =
       (char)uVar13;
  pIStack_1a8 = (IErrorInfo *)((longlong)&pIStack_1a8->lpVtbl + 1);
  lVar15 = (longlong)pvVar18 * -0x38;
  *(void **)((longlong)IVar10.lpVtbl + lVar15 + -0x38) = pvVar16;
  *(void **)((longlong)IVar10.lpVtbl + lVar15 + -0x30) = local_1c8;
  *(void **)((longlong)IVar10.lpVtbl + lVar15 + -0x28) = _Size;
  puVar1 = (undefined8 *)((longlong)IVar10.lpVtbl + lVar15 + -0x20);
  *puVar1 = local_128;
  puVar1[1] = uStack_120;
  puVar1 = (undefined8 *)((longlong)IVar10.lpVtbl + lVar15 + -0x10);
  *puVar1 = CONCAT44(uStack_114,local_118);
  puVar1[1] = CONCAT44(uStack_10c,uStack_110);
LAB_1400bf9ee:
  lVar14 = lVar14 + 0x18;
  goto LAB_1400bf6a9;
}


