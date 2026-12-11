// FUN_1400124af @ 1400124af size=3062

/* WARNING: Type propagation algorithm not settling */

void FUN_1400124af(undefined8 *param_1,uint *param_2,code *param_3)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  byte bVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  ushort uVar8;
  uint uVar9;
  code cVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined *puVar13;
  ulonglong uVar14;
  uint uVar15;
  uint *puVar16;
  code *pcVar17;
  undefined8 *puVar18;
  uint **ppuVar19;
  uint *_Buf2;
  code *pcVar20;
  uint *puVar21;
  code *pcVar22;
  longlong lVar23;
  longlong lVar24;
  code *pcVar25;
  bool bVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  code cVar34;
  code cVar35;
  code cVar36;
  code cVar37;
  code cVar38;
  code cVar39;
  code cVar40;
  code cVar41;
  code cVar42;
  code cVar43;
  code cVar44;
  code cVar45;
  code cVar46;
  code cVar47;
  code cVar48;
  undefined1 local_140 [2];
  undefined6 uStack_13e;
  longlong local_138;
  code *local_130;
  uint *local_128;
  undefined8 *local_120;
  code *local_118;
  code *local_110;
  uint local_104;
  uint *local_100;
  code *local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  ulonglong local_e0;
  longlong local_d8;
  code *local_c8;
  longlong local_b8;
  code *local_b0;
  longlong local_a8;
  code *local_a0;
  code *local_98;
  uint *local_90;
  uint *local_88;
  uint *local_80;
  code *local_78;
  
  local_128 = param_2;
  if (param_3 == (code *)0x0) {
    pcVar20 = (code *)0x2;
    puVar21 = (uint *)0x0;
    puVar16 = (uint *)0x0;
LAB_140012515:
    lVar12 = 0;
    _Buf2 = local_128;
    local_130 = pcVar20;
    local_90 = puVar16;
    local_88 = puVar21;
LAB_140012533:
    pcVar22 = local_130;
    local_104 = *(uint *)((longlong)&DAT_1404b2eb0 + lVar12);
    cVar34 = SUB41(local_104,0);
    if (0x7f < local_104) {
      uVar14 = _local_140 >> 0x20;
      _local_140 = _local_140 & 0xffffffff00000000;
      cVar41 = (code)((byte)cVar34 & 0x3f | 0x80);
      bVar4 = (byte)(local_104 >> 6);
      if (0x7ff < local_104) {
        cVar35 = (code)(bVar4 & 0x3f | 0x80);
        bVar4 = (byte)(local_104 >> 0xc);
        if (local_104 < 0x10000) {
          cVar10 = (code)(bVar4 | 0xe0);
          pcVar6 = (code *)0x3;
          cVar36 = cVar35;
          cVar35 = cVar41;
        }
        else {
          cVar36 = (code)(bVar4 & 0x3f | 0x80);
          cVar10 = (code)((byte)(local_104 >> 0x12) | 0xf0);
          _local_140 = (ulonglong)(CONCAT41((int)uVar14,cVar34) & 0xffffffff3f | 0x80) << 0x18;
          pcVar6 = (code *)&DAT_00000004;
        }
        uVar14 = _local_140;
        uStack_13e._1_5_ = SUB85(uVar14,3);
        _local_140 = CONCAT12(cVar35,CONCAT11(cVar36,cVar10));
        if (pcVar6 < param_3) {
          pcVar20 = pcVar6 + -1;
          pcVar25 = pcVar6;
          do {
            if (pcVar25 == (code *)0x0) {
              FUN_140016860(&local_100,_Buf2,param_3,local_140,pcVar6);
              pcVar22 = local_130;
              if (local_100 != (uint *)0x2) {
                if ((int)local_100 != 1) {
                  if (local_e8._2_1_ != '\0') goto LAB_140012cad;
                  uVar14 = (ulonglong)local_e8 & 0xff;
                  pcVar20 = local_f8;
                  goto LAB_140012acf;
                }
                if (local_b0 <= local_f8) goto LAB_140012cad;
                if ((ulonglong)((longlong)local_b0 - (longlong)local_f8) < 0x10) {
                  uVar14 = 0;
                  goto LAB_14001284e;
                }
                uVar14 = FUN_140017b30();
                if ((uVar14 & 1) != 0) goto LAB_140012ca5;
                goto LAB_140012cad;
              }
              if (local_c8 != (code *)0xffffffffffffffff) {
                pcVar20 = local_a0 + local_d8 + -1;
                if (local_b0 <= pcVar20) goto LAB_140012cad;
                local_118 = local_e8;
                local_98 = local_a0 + -(longlong)local_e8;
                local_138 = 1 - (longlong)local_f8;
                lVar23 = local_d8;
                pcVar6 = local_c8;
                goto LAB_1400129eb;
              }
              pcVar20 = local_a0 + local_d8 + -1;
              if (local_b0 <= pcVar20) goto LAB_140012cad;
              pcVar6 = local_a0;
              if (local_a0 < local_f8) {
                pcVar6 = local_f8;
              }
              local_118 = local_e8;
              lVar23 = local_d8;
              goto LAB_140012bec;
            }
            cVar41 = pcVar25[(longlong)local_140 + 0xffffffffffffffff];
            pcVar25 = pcVar25 + -1;
          } while (cVar41 == cVar10);
          if (pcVar6 + 0xf <= param_3) goto LAB_140012695;
LAB_1400125c4:
          puVar16 = _Buf2;
          pcVar20 = param_3;
          local_138 = lVar12;
          do {
            iVar5 = memcmp(puVar16,local_140,(size_t)pcVar6);
            if (iVar5 == 0) goto LAB_140012cc7;
            puVar16 = (uint *)((longlong)puVar16 + 1);
            pcVar20 = pcVar20 + -1;
          } while (pcVar6 <= pcVar20);
        }
        else {
LAB_1400127ae:
          pcVar22 = pcVar20;
          local_138 = lVar12;
          if (pcVar6 == param_3) {
            iVar5 = memcmp(local_140,_Buf2,(size_t)param_3);
            uVar14 = (ulonglong)(iVar5 == 0);
            goto LAB_140012937;
          }
        }
        lVar12 = local_138;
        pcVar20 = pcVar22;
        goto LAB_14001294e;
      }
      cVar10 = (code)(bVar4 | 0xc0);
      _local_140 = CONCAT62(uStack_13e,CONCAT11(cVar34,bVar4)) & 0xffffffffffff3fff | 0x80c0;
      pcVar6 = (code *)0x2;
      if (param_3 < (code *)0x3) goto LAB_1400127ae;
      pcVar25 = (code *)0x1;
      pcVar20 = (code *)0x1;
      if (param_3 < &DAT_00000011) goto LAB_1400125c4;
LAB_140012695:
      auVar27 = pshuflw(ZEXT216(CONCAT11(cVar10,cVar10)),ZEXT216(CONCAT11(cVar10,cVar10)),0);
      cVar34 = auVar27[0];
      cVar10 = auVar27[1];
      cVar35 = auVar27[2];
      cVar36 = auVar27[3];
      cVar37 = auVar27[4];
      cVar38 = auVar27[5];
      cVar39 = auVar27[6];
      cVar40 = auVar27[7];
      auVar27 = pshuflw(ZEXT216(CONCAT11(cVar41,cVar41)),ZEXT216(CONCAT11(cVar41,cVar41)),0);
      cVar41 = auVar27[0];
      cVar42 = auVar27[1];
      cVar43 = auVar27[2];
      cVar44 = auVar27[3];
      cVar45 = auVar27[4];
      cVar46 = auVar27[5];
      cVar47 = auVar27[6];
      cVar48 = auVar27[7];
      local_f0 = (undefined8 *)((longlong)local_140 + 1);
      local_118 = pcVar20;
      local_110 = param_3;
      local_100 = _Buf2;
      local_f8 = param_3;
      local_e8 = pcVar20;
      if (pcVar6 + 0x3f < param_3) {
        pcVar20 = pcVar25 + (longlong)_Buf2;
        lVar23 = 0;
        local_138 = lVar12;
        local_120 = param_1;
        do {
          local_80 = (uint *)0x0;
          lVar12 = 0;
          do {
            pcVar22 = (code *)(_Buf2 + lVar12 * 2);
            pcVar17 = pcVar20 + lVar12 * 8;
            auVar28[0] = -(*pcVar22 == cVar34);
            auVar28[1] = -(pcVar22[1] == cVar10);
            auVar28[2] = -(pcVar22[2] == cVar35);
            auVar28[3] = -(pcVar22[3] == cVar36);
            auVar28[4] = -(pcVar22[4] == cVar37);
            auVar28[5] = -(pcVar22[5] == cVar38);
            auVar28[6] = -(pcVar22[6] == cVar39);
            auVar28[7] = -(pcVar22[7] == cVar40);
            auVar28[8] = -(pcVar22[8] == cVar34);
            auVar28[9] = -(pcVar22[9] == cVar10);
            auVar28[10] = -(pcVar22[10] == cVar35);
            auVar28[0xb] = -(pcVar22[0xb] == cVar36);
            auVar28[0xc] = -(pcVar22[0xc] == cVar37);
            auVar28[0xd] = -(pcVar22[0xd] == cVar38);
            auVar28[0xe] = -(pcVar22[0xe] == cVar39);
            auVar28[0xf] = -(pcVar22[0xf] == cVar40);
            auVar31[0] = -(*pcVar17 == cVar41);
            auVar31[1] = -(pcVar17[1] == cVar42);
            auVar31[2] = -(pcVar17[2] == cVar43);
            auVar31[3] = -(pcVar17[3] == cVar44);
            auVar31[4] = -(pcVar17[4] == cVar45);
            auVar31[5] = -(pcVar17[5] == cVar46);
            auVar31[6] = -(pcVar17[6] == cVar47);
            auVar31[7] = -(pcVar17[7] == cVar48);
            auVar31[8] = -(pcVar17[8] == cVar41);
            auVar31[9] = -(pcVar17[9] == cVar42);
            auVar31[10] = -(pcVar17[10] == cVar43);
            auVar31[0xb] = -(pcVar17[0xb] == cVar44);
            auVar31[0xc] = -(pcVar17[0xc] == cVar45);
            auVar31[0xd] = -(pcVar17[0xd] == cVar46);
            auVar31[0xe] = -(pcVar17[0xe] == cVar47);
            auVar31[0xf] = -(pcVar17[0xf] == cVar48);
            auVar31 = auVar31 & auVar28;
            *(ushort *)((longlong)&local_80 + lVar12) =
                 (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar31[0xf] >> 7) << 0xf;
            lVar12 = lVar12 + 2;
          } while (lVar12 != 8);
          lVar24 = 0;
          uVar14 = 0;
          lVar12 = lVar23;
          do {
            sVar1 = *(short *)((longlong)&local_80 + lVar24 * 2);
            if (sVar1 != 0) {
              bVar4 = FUN_14046be2a(&local_100,lVar12,sVar1,uVar14);
              uVar14 = (ulonglong)(byte)((byte)uVar14 | bVar4);
            }
            lVar24 = lVar24 + 1;
            lVar12 = lVar12 + 0x10;
          } while (lVar24 != 4);
          lVar12 = lVar23 + 0x7f;
          lVar23 = lVar23 + 0x40;
          if (local_110 <= pcVar6 + lVar12) break;
          pcVar20 = pcVar20 + 0x40;
          _Buf2 = _Buf2 + 0x10;
        } while ((uVar14 & 1) == 0);
      }
      else {
        lVar23 = 0;
        uVar14 = 0;
        local_138 = lVar12;
        local_120 = param_1;
      }
      param_3 = local_110;
      if ((pcVar6 + lVar23 + 0xf < local_110) && ((uVar14 & 1) == 0)) {
        pcVar20 = (code *)((longlong)local_128 + (longlong)pcVar25);
        do {
          pcVar22 = (code *)((longlong)local_128 + lVar23);
          pcVar17 = pcVar20 + lVar23;
          auVar29[0] = -(*pcVar22 == cVar34);
          auVar29[1] = -(pcVar22[1] == cVar10);
          auVar29[2] = -(pcVar22[2] == cVar35);
          auVar29[3] = -(pcVar22[3] == cVar36);
          auVar29[4] = -(pcVar22[4] == cVar37);
          auVar29[5] = -(pcVar22[5] == cVar38);
          auVar29[6] = -(pcVar22[6] == cVar39);
          auVar29[7] = -(pcVar22[7] == cVar40);
          auVar29[8] = -(pcVar22[8] == cVar34);
          auVar29[9] = -(pcVar22[9] == cVar10);
          auVar29[10] = -(pcVar22[10] == cVar35);
          auVar29[0xb] = -(pcVar22[0xb] == cVar36);
          auVar29[0xc] = -(pcVar22[0xc] == cVar37);
          auVar29[0xd] = -(pcVar22[0xd] == cVar38);
          auVar29[0xe] = -(pcVar22[0xe] == cVar39);
          auVar29[0xf] = -(pcVar22[0xf] == cVar40);
          auVar32[0] = -(*pcVar17 == cVar41);
          auVar32[1] = -(pcVar17[1] == cVar42);
          auVar32[2] = -(pcVar17[2] == cVar43);
          auVar32[3] = -(pcVar17[3] == cVar44);
          auVar32[4] = -(pcVar17[4] == cVar45);
          auVar32[5] = -(pcVar17[5] == cVar46);
          auVar32[6] = -(pcVar17[6] == cVar47);
          auVar32[7] = -(pcVar17[7] == cVar48);
          auVar32[8] = -(pcVar17[8] == cVar41);
          auVar32[9] = -(pcVar17[9] == cVar42);
          auVar32[10] = -(pcVar17[10] == cVar43);
          auVar32[0xb] = -(pcVar17[0xb] == cVar44);
          auVar32[0xc] = -(pcVar17[0xc] == cVar45);
          auVar32[0xd] = -(pcVar17[0xd] == cVar46);
          auVar32[0xe] = -(pcVar17[0xe] == cVar47);
          auVar32[0xf] = -(pcVar17[0xf] == cVar48);
          auVar32 = auVar32 & auVar29;
          uVar8 = (ushort)(SUB161(auVar32 >> 7,0) & 1) | (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar32[0xf] >> 7) << 0xf;
          if (uVar8 == 0) {
            uVar14 = 0;
          }
          else {
            uVar15 = FUN_14046be2a(&local_100,lVar23,uVar8,0);
            uVar14 = (ulonglong)uVar15;
          }
        } while ((pcVar6 + lVar23 + 0x1f < param_3) &&
                (lVar23 = lVar23 + 0x10, (char)uVar14 == '\0'));
      }
      _Buf2 = local_128;
      pcVar20 = (code *)((longlong)local_128 + (longlong)(param_3 + (-0x10 - (longlong)local_118)));
      pcVar25 = pcVar25 + (longlong)
                          ((longlong)local_128 + (longlong)(param_3 + (-0x10 - (longlong)local_118))
                          );
      auVar30[0] = -(*pcVar20 == cVar34);
      auVar30[1] = -(pcVar20[1] == cVar10);
      auVar30[2] = -(pcVar20[2] == cVar35);
      auVar30[3] = -(pcVar20[3] == cVar36);
      auVar30[4] = -(pcVar20[4] == cVar37);
      auVar30[5] = -(pcVar20[5] == cVar38);
      auVar30[6] = -(pcVar20[6] == cVar39);
      auVar30[7] = -(pcVar20[7] == cVar40);
      auVar30[8] = -(pcVar20[8] == cVar34);
      auVar30[9] = -(pcVar20[9] == cVar10);
      auVar30[10] = -(pcVar20[10] == cVar35);
      auVar30[0xb] = -(pcVar20[0xb] == cVar36);
      auVar30[0xc] = -(pcVar20[0xc] == cVar37);
      auVar30[0xd] = -(pcVar20[0xd] == cVar38);
      auVar30[0xe] = -(pcVar20[0xe] == cVar39);
      auVar30[0xf] = -(pcVar20[0xf] == cVar40);
      auVar33[0] = -(*pcVar25 == cVar41);
      auVar33[1] = -(pcVar25[1] == cVar42);
      auVar33[2] = -(pcVar25[2] == cVar43);
      auVar33[3] = -(pcVar25[3] == cVar44);
      auVar33[4] = -(pcVar25[4] == cVar45);
      auVar33[5] = -(pcVar25[5] == cVar46);
      auVar33[6] = -(pcVar25[6] == cVar47);
      auVar33[7] = -(pcVar25[7] == cVar48);
      auVar33[8] = -(pcVar25[8] == cVar41);
      auVar33[9] = -(pcVar25[9] == cVar42);
      auVar33[10] = -(pcVar25[10] == cVar43);
      auVar33[0xb] = -(pcVar25[0xb] == cVar44);
      auVar33[0xc] = -(pcVar25[0xc] == cVar45);
      auVar33[0xd] = -(pcVar25[0xd] == cVar46);
      auVar33[0xe] = -(pcVar25[0xe] == cVar47);
      auVar33[0xf] = -(pcVar25[0xf] == cVar48);
      auVar33 = auVar33 & auVar30;
      uVar8 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar33[0xf] >> 7) << 0xf;
      if (uVar8 != 0) {
        bVar4 = FUN_14046be2a(&local_100,param_3 + (-0x10 - (longlong)local_118),uVar8,
                              uVar14 & 0xffffffffffffff01);
        uVar14 = (ulonglong)(byte)((byte)uVar14 | bVar4);
      }
      param_1 = local_120;
      pcVar22 = local_130;
      goto LAB_140012937;
    }
    if (&DAT_0000000f < param_3) {
      uVar14 = FUN_140017b30(local_104,_Buf2,param_3);
      pcVar22 = pcVar20;
      if ((uVar14 & 1) == 0) goto LAB_14001294e;
      goto LAB_140012cc7;
    }
    if (param_3 != (code *)0x0) {
      pcVar6 = (code *)0x0;
      do {
        pcVar22 = pcVar20;
        if (*(code *)((longlong)_Buf2 + (longlong)pcVar6) == cVar34) goto LAB_140012cc7;
        pcVar6 = pcVar6 + 1;
      } while (param_3 != pcVar6);
    }
    goto LAB_14001294e;
  }
  pcVar20 = (code *)((longlong)param_2 + (longlong)param_3);
  bVar4 = (byte)*param_2;
  uVar15 = (uint)bVar4;
  if ((char)bVar4 < '\0') {
    uVar9 = bVar4 & 0x1f;
    uVar15 = *(byte *)((longlong)param_2 + 1) & 0x3f;
    if (bVar4 < 0xe0) {
      pcVar22 = (code *)((longlong)param_2 + 2);
      uVar15 = uVar9 << 6 | uVar15;
    }
    else {
      uVar15 = *(byte *)((longlong)param_2 + 2) & 0x3f | uVar15 << 6;
      if (bVar4 < 0xf0) {
        pcVar22 = (code *)((longlong)param_2 + 3);
        uVar15 = uVar15 | uVar9 << 0xc;
      }
      else {
        pcVar22 = (code *)(param_2 + 1);
        uVar15 = *(byte *)((longlong)param_2 + 3) & 0x3f | uVar15 << 6 | (bVar4 & 7) << 0x12;
      }
      if (0xffff < uVar15) {
        uVar8 = (short)(uVar15 >> 10) + 0x3fc0U | 0xd800;
        uVar15 = uVar15 & 0x3ff | 0xdc00;
        lVar12 = 1;
        goto LAB_140012d74;
      }
    }
  }
  else {
    pcVar22 = (code *)((longlong)param_2 + 1);
  }
  uVar8 = (ushort)uVar15;
  uVar15 = 0;
  lVar12 = 0;
LAB_140012d74:
  auVar27._8_8_ = 0;
  auVar27._0_8_ = (longlong)pcVar20 - (longlong)pcVar22;
  uVar11 = (ulonglong)((longlong)pcVar20 - (longlong)pcVar22) / 3 + lVar12 +
           (ulonglong)(0x5555555555555555 < SUB168(auVar27 * ZEXT816(0xaaaaaaaaaaaaaaab),0));
  uVar14 = 3;
  if (3 < uVar11) {
    uVar14 = uVar11;
  }
  uVar11 = 0x1f;
  if (uVar14 < 0x1f) {
    uVar11 = uVar14;
  }
  iVar5 = (int)(uint *)(uVar11 + 1) * 2;
  local_110 = param_3;
  pcVar6 = (code *)FUN_140361f10(0,iVar5);
  if (pcVar6 == (code *)0x0) {
    FUN_14046a627(2,iVar5);
                    /* WARNING: Does not return */
    pcVar20 = (code *)invalidInstructionException();
    (*pcVar20)();
  }
  *(ushort *)pcVar6 = uVar8;
  local_f0 = (undefined8 *)0x1;
  uVar14 = 0x1e;
  puVar3 = (undefined8 *)0x2;
  local_100 = (uint *)(uVar11 + 1);
  local_f8 = pcVar6;
  do {
    puVar18 = puVar3;
    puVar16 = (uint *)((longlong)puVar18 + -1);
    if ((short)uVar15 != 0) goto LAB_140012e87;
    if (pcVar22 == pcVar20) {
      param_3 = local_110;
      puVar21 = local_100;
      pcVar22 = local_f8;
      pcVar20 = local_f8;
      if (puVar16 < &DAT_00000020) goto LAB_140012515;
      goto LAB_140012f5b;
    }
    cVar34 = *pcVar22;
    uVar15 = (uint)(byte)cVar34;
    if ((char)cVar34 < '\0') {
      uVar9 = (byte)cVar34 & 0x1f;
      pcVar25 = pcVar22 + 1;
      if ((byte)cVar34 < 0xe0) {
        pcVar22 = pcVar22 + 2;
        uVar15 = uVar9 << 6 | (byte)*pcVar25 & 0x3f;
        goto LAB_140012e87;
      }
      uVar15 = (byte)pcVar22[2] & 0x3f | ((byte)*pcVar25 & 0x3f) << 6;
      if ((byte)cVar34 < 0xf0) {
        pcVar22 = pcVar22 + 3;
        uVar15 = uVar15 | uVar9 << 0xc;
      }
      else {
        pcVar25 = pcVar22 + 3;
        pcVar22 = pcVar22 + 4;
        uVar15 = (byte)*pcVar25 & 0x3f | uVar15 << 6 | ((byte)cVar34 & 7) << 0x12;
      }
      if (uVar15 < 0x10000) goto LAB_140012e87;
      uVar8 = (short)(uVar15 >> 10) + 0x3fc0U | 0xd800;
      uVar15 = uVar15 & 0x3ff | 0xdc00;
    }
    else {
      pcVar22 = pcVar22 + 1;
LAB_140012e87:
      uVar8 = (ushort)uVar15;
      uVar15 = 0;
    }
    if (puVar16 == local_100) {
      lVar12 = 1;
      if (uVar14 != 0) {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = (longlong)pcVar20 - (longlong)pcVar22;
        uVar11 = (((ulonglong)((longlong)pcVar20 - (longlong)pcVar22) / 3 + 1) -
                 (ulonglong)((short)uVar15 == 0)) +
                 (ulonglong)(0x5555555555555555 < SUB168(auVar2 * ZEXT816(0xaaaaaaaaaaaaaaab),0));
        if (uVar14 <= uVar11) {
          uVar11 = uVar14;
        }
        lVar12 = uVar11 + 1;
      }
      FUN_14046c962(&local_100,puVar16,lVar12,2,2);
      pcVar6 = local_f8;
    }
    *(ushort *)(pcVar6 + ((longlong)puVar18 + -1) * 2) = uVar8;
    bVar26 = uVar14 != 0;
    uVar14 = uVar14 - 1;
    puVar3 = (undefined8 *)((longlong)puVar18 + 1);
    local_f0 = puVar18;
  } while (bVar26);
  puVar21 = local_100;
  pcVar22 = local_f8;
LAB_140012f5b:
  _local_140 = 0;
  if (local_110 != (code *)0x0) {
    pcVar20 = (code *)0x0;
    do {
      cVar34 = *(code *)((longlong)local_128 + (longlong)pcVar20);
      lVar12 = 1;
      if ((char)cVar34 < '\0') {
        if ((byte)cVar34 < 0xc0) {
          lVar12 = 0;
        }
        else {
          lVar12 = 2 - (ulonglong)((byte)cVar34 < 0xf0);
        }
      }
      _local_140 = _local_140 + lVar12;
      pcVar20 = pcVar20 + 1;
    } while (local_110 != pcVar20);
  }
  local_f0 = (undefined8 *)local_140;
  local_100 = (uint *)&DAT_1404b2ef0;
  local_f8 = FUN_140021740;
  local_e8 = FUN_140021740;
  puVar13 = &DAT_1404b2ef8;
  ppuVar19 = &local_80;
LAB_140012fce:
  FUN_140004220(ppuVar19,puVar13);
  uVar7 = FUN_140362c40(0x14,ppuVar19);
  param_1[1] = uVar7;
  *param_1 = 0xffffffffffffffff;
  FUN_1400011d8(puVar21,pcVar22,2,2);
  return;
LAB_140012acf:
  if (pcVar20 != (code *)0x0) {
    if (pcVar20 < local_b0) {
      if ((char)pcVar20[local_b8] < -0x40) {
LAB_14001308f:
        FUN_14046c1c0(local_b8,local_b0,pcVar20,local_b0,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405766b8);
                    /* WARNING: Does not return */
        pcVar20 = (code *)invalidInstructionException();
        (*pcVar20)();
      }
    }
    else if (pcVar20 != local_b0) goto LAB_14001308f;
  }
  if (pcVar20 == local_b0) goto LAB_14001293c;
  cVar34 = pcVar20[local_b8];
  uVar15 = (uint)(byte)cVar34;
  if ((char)cVar34 < '\0') {
    uVar9 = (byte)cVar34 & 0x1f;
    if ((byte)cVar34 < 0xe0) {
      uVar15 = uVar9 << 6 | (byte)pcVar20[local_b8 + 1] & 0x3f;
    }
    else {
      uVar15 = (byte)pcVar20[local_b8 + 2] & 0x3f | ((byte)pcVar20[local_b8 + 1] & 0x3f) << 6;
      if ((byte)cVar34 < 0xf0) {
        uVar15 = uVar15 | uVar9 << 0xc;
      }
      else {
        uVar15 = (byte)pcVar20[local_b8 + 3] & 0x3f | uVar15 << 6 | ((byte)cVar34 & 7) << 0x12;
      }
    }
  }
  if ((uVar14 & 1) != 0) goto LAB_140012ca5;
  lVar23 = 1;
  if ((0x7f < uVar15) && (lVar23 = 2, 0x7ff < uVar15)) {
    lVar23 = 4 - (ulonglong)(uVar15 < 0x10000);
  }
  pcVar20 = pcVar20 + lVar23;
  uVar14 = 1;
  goto LAB_140012acf;
  while (uVar14 = uVar14 + 1, (longlong)local_b0 - (longlong)local_f8 != uVar14) {
LAB_14001284e:
    if (local_f8[uVar14 + local_b8] == local_e8._0_1_) goto LAB_140012ca5;
  }
LAB_140012cad:
  uVar14 = 0;
  goto LAB_14001293c;
LAB_140012ca5:
  uVar14 = 1;
  goto LAB_14001293c;
  while( true ) {
    if (local_a0 <= pcVar25) goto LAB_140013072;
    pcVar20 = pcVar25;
    if (pcVar25[local_a8] != pcVar25[lVar23 + local_b8]) break;
LAB_140012a5b:
    pcVar25 = pcVar20 + -1;
    if (pcVar20 <= pcVar6) {
      uVar14 = 1;
      goto LAB_140012c6b;
    }
  }
  lVar23 = lVar23 + (longlong)local_e8;
  pcVar6 = local_98;
  while (pcVar20 = local_a0 + lVar23 + -1, pcVar20 < local_b0) {
LAB_1400129eb:
    if ((local_e0 >> ((ulonglong)(byte)pcVar20[local_b8] & 0x3f) & 1) == 0) {
      lVar23 = lVar23 + (longlong)local_a0;
      pcVar6 = (code *)0x0;
    }
    else {
      pcVar20 = pcVar6;
      if (pcVar6 < local_f8) {
        pcVar20 = local_f8;
      }
      pcVar25 = local_a0;
      if (local_a0 < pcVar20) {
        pcVar25 = pcVar20;
      }
      do {
        pcVar17 = pcVar20;
        pcVar20 = local_f8;
        if (pcVar25 == pcVar17) goto LAB_140012a5b;
        pcVar20 = pcVar17 + 1;
      } while (pcVar17[local_a8] == pcVar17[lVar23 + local_b8]);
      lVar23 = lVar23 + local_138 + (longlong)pcVar17;
      pcVar6 = (code *)0x0;
    }
  }
  uVar14 = 0;
LAB_140012c6b:
  _Buf2 = local_128;
  local_120 = param_1;
  goto LAB_14001293c;
LAB_140012c35:
  do {
    if (pcVar25 == (code *)0xffffffffffffffff) {
      uVar14 = 1;
      goto LAB_140012cb8;
    }
    local_138 = lVar12;
    if (local_a0 <= local_f8 + -1) {
LAB_140013072:
      local_118 = local_e8;
      local_120 = param_1;
      FUN_14046c139(pcVar25,local_a0,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ae0);
                    /* WARNING: Does not return */
      pcVar20 = (code *)invalidInstructionException();
      (*pcVar20)();
    }
    pcVar20 = pcVar25 + local_a8;
    pcVar17 = pcVar25 + lVar23 + local_b8;
    pcVar25 = pcVar25 + -1;
  } while (*pcVar20 == *pcVar17);
  lVar23 = lVar23 + (longlong)local_e8;
  while (pcVar20 = local_a0 + lVar23 + -1, pcVar20 < local_b0) {
LAB_140012bec:
    if ((local_e0 >> ((ulonglong)(byte)pcVar20[local_b8] & 0x3f) & 1) == 0) {
      lVar23 = lVar23 + (longlong)local_a0;
    }
    else {
      pcVar20 = local_f8;
      do {
        pcVar25 = pcVar20;
        if (pcVar6 == pcVar25) {
          pcVar25 = local_f8 + -1;
          goto LAB_140012c35;
        }
        pcVar20 = pcVar25 + 1;
      } while (pcVar25[local_a8] == pcVar25[lVar23 + local_b8]);
      lVar23 = lVar23 + (1 - (longlong)local_f8) + (longlong)pcVar25;
    }
  }
  uVar14 = 0;
LAB_140012cb8:
  _Buf2 = local_128;
  local_138 = lVar12;
  local_120 = param_1;
LAB_140012937:
  lVar12 = local_138;
LAB_14001293c:
  puVar21 = local_88;
  pcVar20 = pcVar22;
  if ((uVar14 & 1) != 0) {
LAB_140012cc7:
    local_80 = &local_104;
    local_78 = FUN_140021a10;
    puVar13 = &DAT_1404b2ec0;
    ppuVar19 = &local_100;
    goto LAB_140012fce;
  }
LAB_14001294e:
  lVar12 = lVar12 + 4;
  if (lVar12 == 0x10) {
    *param_1 = puVar21;
    param_1[1] = pcVar20;
    param_1[2] = local_90;
    return;
  }
  goto LAB_140012533;
}


