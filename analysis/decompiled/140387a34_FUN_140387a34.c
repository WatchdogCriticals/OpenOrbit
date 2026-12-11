// FUN_140387a34 @ 140387a34 size=1383

void FUN_140387a34(ulonglong *param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  char *pcVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  byte bVar21;
  ushort uVar22;
  uint uVar23;
  int iVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  longlong lVar27;
  void *_Buf2;
  byte bVar28;
  int iVar29;
  ulonglong uVar30;
  undefined8 uVar31;
  undefined1 uVar32;
  int iVar33;
  ulonglong uVar34;
  uint *puVar35;
  undefined2 uVar36;
  UINT UVar37;
  byte bVar38;
  undefined1 uVar39;
  longlong lVar40;
  uint *_Size;
  uint **ppuVar41;
  undefined2 uVar42;
  byte bVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 unaff_XMM7_Ba;
  undefined1 unaff_XMM7_Bb;
  undefined1 unaff_XMM7_Bc;
  undefined1 unaff_XMM7_Bd;
  undefined1 unaff_XMM7_Be;
  undefined1 unaff_XMM7_Bf;
  undefined1 unaff_XMM7_Bg;
  undefined1 unaff_XMM7_Bh;
  undefined1 unaff_XMM7_Bi;
  undefined1 unaff_XMM7_Bj;
  undefined1 unaff_XMM7_Bk;
  undefined1 unaff_XMM7_Bl;
  undefined1 unaff_XMM7_Bm;
  undefined1 unaff_XMM7_Bn;
  undefined1 unaff_XMM7_Bo;
  undefined1 unaff_XMM7_Bp;
  undefined1 auVar46 [16];
  uint local_208;
  byte local_202;
  undefined1 local_201;
  int local_200;
  undefined2 uStack_1fc;
  ushort uStack_1fa;
  void *pvStack_1f8;
  uint *local_1f0;
  uint *local_1e8;
  uint *puStack_1e0;
  uint *local_1d8;
  longlong local_1d0;
  longlong local_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  undefined8 local_1a8;
  uint *puStack_1a0;
  uint *local_198;
  uint *local_190;
  longlong local_188;
  uint *local_180;
  undefined1 local_178 [16];
  byte local_168;
  byte local_167;
  byte local_166;
  byte local_164;
  undefined1 local_e8;
  byte local_d8;
  byte local_d7;
  byte local_d6;
  byte local_d5;
  byte local_d4;
  byte local_d3;
  
  local_202 = (byte)param_4;
  lVar27 = param_2;
  FUN_140387feb(&DAT_1405c92c0);
  uVar23 = ((uint)param_3 & 0xff0000) >> 0x10;
  uVar42 = (undefined2)param_2;
  if (uVar23 == 0) {
    UVar37 = MapVirtualKeyExW((uint)param_2 & 0xffff,4,*(HKL *)(lVar27 + 0x90));
  }
  else {
    UVar37 = ((uint)(((uint)param_3 >> 0x18 & 1) == 0) * 0x2000 + uVar23) - 0x2000;
  }
  uVar25 = FUN_140382855(UVar37 & 0xffff);
  local_201 = FUN_14038a340(UVar37 & 0xffff,*(undefined8 *)(lVar27 + 0x90));
  FUN_140386adc(local_178);
  bVar43 = (byte)(local_d6 | local_167 | local_d5) >> 6 & 2;
  bVar28 = (byte)(local_d4 | local_166 | local_d3) >> 5 & 4;
  uVar26 = CONCAT71((int7)((ulonglong)param_4 >> 8),local_e8);
  bVar38 = (local_164 & 1) << 3 | (byte)(local_d8 | local_168 | local_d7) >> 7;
  bVar21 = bVar38 + bVar43 | bVar28;
  if (bVar28 == 0) {
    bVar21 = bVar38;
  }
  uVar36 = (undefined2)UVar37;
  if (bVar43 == 0) {
LAB_140387b99:
    FUN_140389477(&local_1a8,lVar27,bVar21,uVar26 & 0xffffffffffffff01,uVar42,uVar36,uVar25);
    bVar21 = (int)local_1a8 != 0 | local_202 | bVar43 != 0;
    local_1e8 = (uint *)CONCAT44(local_1a8._4_4_,(int)local_1a8);
    puStack_1e0 = puStack_1a0;
    local_1d8 = local_198;
    FUN_140389477(&local_200,lVar27,0,0,uVar42,uVar36,uVar25);
    if (local_200 == 2) {
      uVar23 = CONCAT22(uStack_1fa,uStack_1fc);
      if (uVar23 == 0xffffffff) {
        uStack_1fc = 0;
        local_200 = 1;
      }
      else {
        bVar43 = (byte)uStack_1fc;
        if (uVar23 < 0x80) {
          local_208 = (uint)bVar43;
          _Size = (uint *)0x1;
        }
        else {
          uVar32 = (undefined1)(uVar23 >> 6);
          if (uVar23 < 0x800) {
            local_208 = (uint)(CONCAT11(bVar43,uVar32) & 0x3fff | 0x80c0);
            _Size = (uint *)0x2;
          }
          else {
            uVar39 = (undefined1)(uVar23 >> 0xc);
            if (uVar23 < 0x10000) {
              local_208 = (uint)(CONCAT12(bVar43,CONCAT11(uVar32,uVar39)) & 0x3f3fff | 0x8080e0);
              _Size = (uint *)0x3;
            }
            else {
              local_208 = CONCAT13(bVar43,CONCAT12(uVar32,CONCAT11(uVar39,(char)(uStack_1fa >> 2))))
                          & 0x3f3f3fff | 0x808080f0;
              _Size = (uint *)&DAT_00000004;
            }
          }
        }
        if (DAT_1405c9308 != 0) {
          uVar26 = FUN_140269032(DAT_1405c9310,DAT_1405c9318,&local_208);
          bVar43 = (byte)(uVar26 >> 0x39);
          auVar44 = ZEXT216(CONCAT11(bVar43,bVar43));
          auVar44 = pshuflw(auVar44,auVar44,0);
          lVar40 = 0;
          iVar33 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                                    CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba)))
                          == CONCAT13(unaff_XMM7_Bd,
                                      CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba)))
                          );
          iVar29 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                                    CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be)))
                          == CONCAT13(unaff_XMM7_Bh,
                                      CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be)))
                          );
          iVar3 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                                   CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                         CONCAT13(unaff_XMM7_Bl,
                                  CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
          iVar4 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                                   CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                         CONCAT13(unaff_XMM7_Bp,
                                  CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
          uVar34 = DAT_1405c92f8;
          lVar27 = DAT_1405c92f0;
          while( true ) {
            uVar26 = uVar26 & uVar34;
            pcVar1 = (char *)(lVar27 + uVar26);
            cVar5 = *pcVar1;
            cVar6 = pcVar1[1];
            cVar7 = pcVar1[2];
            cVar8 = pcVar1[3];
            cVar9 = pcVar1[4];
            cVar10 = pcVar1[5];
            cVar11 = pcVar1[6];
            cVar12 = pcVar1[7];
            cVar13 = pcVar1[8];
            cVar14 = pcVar1[9];
            cVar15 = pcVar1[10];
            cVar16 = pcVar1[0xb];
            cVar17 = pcVar1[0xc];
            cVar18 = pcVar1[0xd];
            cVar19 = pcVar1[0xe];
            cVar20 = pcVar1[0xf];
            auVar45[0] = -(cVar5 == auVar44[0]);
            auVar45[1] = -(cVar6 == auVar44[1]);
            auVar45[2] = -(cVar7 == auVar44[2]);
            auVar45[3] = -(cVar8 == auVar44[3]);
            auVar45[4] = -(cVar9 == auVar44[4]);
            auVar45[5] = -(cVar10 == auVar44[5]);
            auVar45[6] = -(cVar11 == auVar44[6]);
            auVar45[7] = -(cVar12 == auVar44[7]);
            auVar45[8] = -(cVar13 == auVar44[0]);
            auVar45[9] = -(cVar14 == auVar44[1]);
            auVar45[10] = -(cVar15 == auVar44[2]);
            auVar45[0xb] = -(cVar16 == auVar44[3]);
            auVar45[0xc] = -(cVar17 == auVar44[4]);
            auVar45[0xd] = -(cVar18 == auVar44[5]);
            auVar45[0xe] = -(cVar19 == auVar44[6]);
            auVar45[0xf] = -(cVar20 == auVar44[7]);
            uVar22 = (ushort)(SUB161(auVar45 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar45 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar45 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar45 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar45 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar45 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar45 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar45 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar45 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar45 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar45 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar45 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar45 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar45 >> 0x77,0) & 1) << 0xe |
                     (ushort)(auVar45[0xf] >> 7) << 0xf;
            uVar30 = (ulonglong)uVar22;
            if (uVar22 != 0) {
              local_1d0 = lVar40;
              local_1c8 = lVar27;
              local_1c0 = uVar34;
              local_1b8 = uVar26;
              do {
                uVar23 = 0;
                if ((uint)uVar30 != 0) {
                  for (; ((uint)uVar30 >> uVar23 & 1) == 0; uVar23 = uVar23 + 1) {
                  }
                }
                lVar27 = local_1c8 + (uVar23 + local_1b8 & local_1c0) * -0x10;
                local_1b0 = uVar30;
                if (_Size == *(uint **)(lVar27 + -8)) {
                  _Buf2 = *(void **)(lVar27 + -0x10);
                  iVar24 = memcmp(&local_208,_Buf2,(size_t)_Size);
                  puVar35 = _Size;
                  if (iVar24 == 0) goto LAB_140387eb1;
                }
                iVar24 = (int)local_1b0 + -1;
                uVar22 = (ushort)iVar24 & (ushort)local_1b0;
                uVar30 = (ulonglong)CONCAT22((short)((uint)iVar24 >> 0x10),uVar22);
                uVar26 = local_1b8;
                uVar34 = local_1c0;
                lVar27 = local_1c8;
                lVar40 = local_1d0;
              } while (uVar22 != 0);
            }
            auVar46[0] = -(cVar5 == (char)iVar33);
            auVar46[1] = -(cVar6 == (char)((uint)iVar33 >> 8));
            auVar46[2] = -(cVar7 == (char)((uint)iVar33 >> 0x10));
            auVar46[3] = -(cVar8 == (char)((uint)iVar33 >> 0x18));
            auVar46[4] = -(cVar9 == (char)iVar29);
            auVar46[5] = -(cVar10 == (char)((uint)iVar29 >> 8));
            auVar46[6] = -(cVar11 == (char)((uint)iVar29 >> 0x10));
            auVar46[7] = -(cVar12 == (char)((uint)iVar29 >> 0x18));
            auVar46[8] = -(cVar13 == (char)iVar3);
            auVar46[9] = -(cVar14 == (char)((uint)iVar3 >> 8));
            auVar46[10] = -(cVar15 == (char)((uint)iVar3 >> 0x10));
            auVar46[0xb] = -(cVar16 == (char)((uint)iVar3 >> 0x18));
            auVar46[0xc] = -(cVar17 == (char)iVar4);
            auVar46[0xd] = -(cVar18 == (char)((uint)iVar4 >> 8));
            auVar46[0xe] = -(cVar19 == (char)((uint)iVar4 >> 0x10));
            auVar46[0xf] = -(cVar20 == (char)((uint)iVar4 >> 0x18));
            if ((((((((((((((((SUB161(auVar46 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar46 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar46 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar46 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar46 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar46 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar46 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar46 >> 0x3f,0) & 1) != 0) || (SUB161(auVar46 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar46 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar46 >> 0x57,0) & 1) != 0) || (SUB161(auVar46 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar46 >> 0x67,0) & 1) != 0) || (SUB161(auVar46 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar46 >> 0x77,0) & 1) != 0) || auVar46[0xf] < '\0') break;
            uVar26 = uVar26 + lVar40 + 0x10;
            lVar40 = lVar40 + 0x10;
          }
        }
        lVar27 = FUN_140361f10(0,_Size);
        if (lVar27 == 0) {
          uVar31 = 1;
          goto LAB_140387f8a;
        }
        puVar35 = &local_208;
        FUN_140469a10(lVar27,puVar35,_Size);
        local_190 = _Size;
        local_188 = lVar27;
        local_180 = _Size;
        _Buf2 = (void *)FUN_1400046e0();
        FUN_140385417(&DAT_1405c92f0,_Buf2,puVar35);
LAB_140387eb1:
        local_200 = 0;
        pvStack_1f8 = _Buf2;
        local_1f0 = puVar35;
      }
    }
  }
  else {
    iVar33 = 0;
    if (4 < (ushort)uVar25) {
      iVar33 = ((int)uVar25 + 0xfffbU & 0xffff) + 1;
    }
    if (iVar33 == 0x79) {
      iVar29 = 0x30;
    }
    else {
      iVar29 = 9;
      if (iVar33 != 0x55) goto LAB_140387b99;
    }
    local_200 = iVar29;
    FUN_140389477(&local_1a8,lVar27,bVar21,uVar26 & 0xffffffffffffff01,uVar42,uVar36,uVar25);
    FUN_140386018(&local_190,&local_200);
    ppuVar41 = &local_190;
    if ((int)local_190 == -1) {
      ppuVar41 = (uint **)&local_1a8;
    }
    local_1e8 = *ppuVar41;
    puStack_1e0 = ppuVar41[1];
    local_1d8 = ppuVar41[2];
    bVar21 = 1;
  }
  uVar26 = FUN_140361f10(0,0x10);
  if (uVar26 != 0) {
    *(undefined2 *)(param_1 + 0xe) = uVar42;
    *(undefined2 *)((longlong)param_1 + 0x72) = uVar36;
    *(byte *)((longlong)param_1 + 0x74) = local_202;
    *(byte *)((longlong)param_1 + 0x75) =
         ((byte)(param_3 >> 0x18) >> 7 ^ (byte)(param_3 >> 0x1e) & 3) & 1;
    param_1[0xd] = uVar25;
    *(undefined1 *)((longlong)param_1 + 0x76) = local_201;
    *param_1 = (ulonglong)bVar21;
    param_1[1] = (ulonglong)local_1e8;
    param_1[2] = (ulonglong)puStack_1e0;
    param_1[3] = (ulonglong)local_1d8;
    param_1[10] = CONCAT26(uStack_1fa,CONCAT24(uStack_1fc,local_200));
    param_1[0xb] = (ulonglong)pvStack_1f8;
    param_1[0xc] = (ulonglong)local_1f0;
    param_1[4] = 8;
    param_1[5] = uVar26;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 2;
    param_1[9] = 0;
    return;
  }
  uVar31 = 2;
  _Size = (uint *)&DAT_00000010;
LAB_140387f8a:
  FUN_14046a627(uVar31,_Size);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


