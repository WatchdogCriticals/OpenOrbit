// FUN_14002772f @ 14002772f size=2586

void FUN_14002772f(ulonglong *param_1,longlong param_2,ulonglong *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  byte *pbVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong _Size;
  byte *pbVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  ulonglong uVar20;
  longlong *plVar21;
  ulonglong unaff_RBP;
  ulonglong *puVar22;
  ulonglong **ppuVar23;
  ulonglong uVar24;
  byte bVar25;
  ulonglong uVar26;
  uint uVar27;
  longlong *plVar28;
  uint uVar29;
  longlong *plVar30;
  byte *pbVar31;
  longlong lVar32;
  ulonglong uVar33;
  bool bVar34;
  byte bVar35;
  undefined1 auVar36 [16];
  longlong *local_140;
  byte local_130;
  longlong local_110;
  longlong *local_108;
  longlong local_100;
  ulonglong *local_f8;
  ulonglong *local_f0 [2];
  longlong local_e0;
  ulonglong *local_d8;
  ulonglong *local_d0;
  ulonglong *local_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  undefined2 local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  byte local_98;
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined1 uStack_88;
  undefined7 uStack_87;
  ulonglong local_80;
  undefined8 local_78;
  undefined1 local_70 [8];
  byte local_68;
  char local_60;
  char local_5f;
  
  local_f0[0] = (ulonglong *)0x0;
  local_d0 = (ulonglong *)0x0;
  local_c0 = 0x2b0000002b;
  local_b8 = 1;
  local_b0 = 1;
  puVar22 = (ulonglong *)0x0;
  local_f0[1] = param_3;
  local_e0 = param_2;
  local_d8 = param_3;
  local_c8 = param_3;
  do {
    puVar16 = (undefined1 *)((longlong)puVar22 + param_2);
    if ((undefined1 *)((longlong)param_3 - (longlong)puVar22) < (undefined1 *)0x10) {
      if (param_3 == puVar22) goto LAB_140027802;
      puVar15 = (undefined1 *)0x0;
      while (puVar16[(longlong)puVar15] != '+') {
        puVar15 = puVar15 + 1;
        if ((undefined1 *)((longlong)param_3 - (longlong)puVar22) == puVar15) goto LAB_140027802;
      }
    }
    else {
      uVar11 = FUN_140017b30(0x2b);
      puVar15 = puVar16;
      if ((uVar11 & 1) == 0) {
LAB_140027802:
        puVar8 = param_3;
        break;
      }
    }
    puVar8 = (ulonglong *)((longlong)puVar22 + (longlong)(puVar15 + 1));
    puVar22 = (ulonglong *)((longlong)puVar22 + (longlong)puVar15);
    if ((puVar22 < param_3) && (*(char *)(param_2 + (longlong)puVar22) == '+')) {
      local_f0[0] = puVar8;
      local_d0 = puVar8;
      goto LAB_140027818;
    }
    puVar22 = puVar8;
  } while (puVar8 <= param_3);
  local_b0 = CONCAT11(1,(undefined1)local_b0);
  puVar22 = param_3;
  local_d0 = puVar8;
LAB_140027818:
  local_140 = (longlong *)FUN_140361f10(0);
  if (local_140 == (longlong *)0x0) {
    uVar14 = 8;
    param_3 = (ulonglong *)&DAT_00000040;
    goto LAB_140027fa3;
  }
  *local_140 = param_2;
  local_140[1] = (longlong)puVar22;
  local_110 = 4;
  local_100 = 1;
  ppuVar23 = local_f0;
  puVar22 = &local_a0;
  for (lVar12 = 9; lVar12 != 0; lVar12 = lVar12 + -1) {
    *puVar22 = (ulonglong)*ppuVar23;
    ppuVar23 = ppuVar23 + 1;
    puVar22 = puVar22 + 1;
  }
  local_108 = local_140;
  if (local_5f == '\x01') {
    bVar34 = true;
LAB_140027a46:
    plVar30 = local_108;
    lVar12 = local_110;
    FUN_140028149(&local_a0,*local_108,local_108[1]);
    if (local_a0 != 0xffffffffffffffff) {
      param_1[3] = CONCAT71(uStack_87,uStack_88);
      *(ulonglong *)((longlong)param_1 + 9) = CONCAT17(uStack_90,uStack_97);
      *(ulonglong *)((longlong)param_1 + 0x11) = CONCAT17(uStack_88,uStack_8f);
      *param_1 = local_a0;
      *(byte *)(param_1 + 1) = local_98;
      goto LAB_140028041;
    }
    uVar7 = 0;
  }
  else {
    uVar11 = CONCAT71(uStack_97,local_98);
    lVar12 = CONCAT71(uStack_8f,uStack_90);
    local_a8 = CONCAT71(uStack_87,uStack_88);
    _Size = (ulonglong)local_68;
    uVar20 = local_80;
    uVar33 = local_a0;
    local_f8 = param_1;
    do {
      uVar26 = local_a8;
      lVar32 = local_100;
      if ((local_78 <= local_a8) && (uVar20 <= local_78)) {
        cVar1 = local_70[_Size - 1];
        unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),cVar1);
        do {
          uVar24 = lVar12 + uVar20;
          if (local_78 - uVar20 < 0x10) {
            if (local_78 == uVar20) {
LAB_140027972:
              uVar20 = local_78;
              break;
            }
            uVar17 = 0;
            while (*(char *)(uVar24 + uVar17) != cVar1) {
              uVar17 = uVar17 + 1;
              if (local_78 - uVar20 == uVar17) goto LAB_140027972;
            }
          }
          else {
            uVar9 = FUN_140017b30(unaff_RBP & 0xffffffff);
            uVar17 = uVar24;
            if ((uVar9 & 1) == 0) {
              uVar20 = local_78;
              break;
            }
          }
          uVar20 = uVar20 + uVar17 + 1;
          uVar24 = uVar20 - _Size;
          if ((_Size <= uVar20 && uVar20 <= uVar26) &&
             (iVar6 = memcmp((void *)(lVar12 + uVar24),local_70,_Size), iVar6 == 0)) {
            unaff_RBP = 0;
            uVar26 = uVar20;
            goto LAB_1400279a4;
          }
        } while (uVar20 <= local_78);
      }
      local_5f = '\x01';
      unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
      uVar24 = uVar11;
      uVar26 = uVar33;
      if ((local_60 == '\0') && (uVar11 == uVar33)) {
        bVar34 = lVar32 == 1;
        param_1 = local_f8;
        if (bVar34) goto LAB_140027a46;
        goto LAB_140027aa7;
      }
LAB_1400279a4:
      if (lVar32 == local_110) {
        FUN_14047ca14(&local_110,lVar32,1,8,0x10);
        local_140 = local_108;
      }
      local_140[lVar32 * 2] = uVar33 + lVar12;
      local_140[lVar32 * 2 + 1] = uVar24 - uVar33;
      lVar32 = lVar32 + 1;
      uVar33 = uVar26;
      local_100 = lVar32;
    } while ((char)unaff_RBP == '\0');
    bVar34 = false;
LAB_140027aa7:
    param_1 = local_f8;
    plVar30 = local_108;
    lVar12 = local_110;
    plVar28 = local_108 + lVar32 * 2;
    uVar7 = 0;
    local_130 = 0xff;
    bVar25 = 0xff;
    plVar21 = local_108;
    do {
      pbVar4 = (byte *)*plVar21;
      pbVar13 = pbVar4 + plVar21[1];
      puVar22 = param_3;
      if (plVar21[1] != 0) {
        pbVar18 = pbVar4;
        pbVar10 = (byte *)0x0;
        do {
          bVar35 = *pbVar18;
          uVar29 = (uint)bVar35;
          if ((char)bVar35 < '\0') {
            uVar27 = bVar35 & 0x1f;
            if (bVar35 < 0xe0) {
              pbVar19 = pbVar18 + 2;
              uVar29 = uVar27 << 6 | pbVar18[1] & 0x3f;
            }
            else {
              uVar29 = pbVar18[2] & 0x3f | (pbVar18[1] & 0x3f) << 6;
              if (bVar35 < 0xf0) {
                pbVar19 = pbVar18 + 3;
                uVar29 = uVar29 | uVar27 << 0xc;
              }
              else {
                pbVar19 = pbVar18 + 4;
                uVar29 = pbVar18[3] & 0x3f | uVar29 << 6 | (bVar35 & 7) << 0x12;
              }
            }
          }
          else {
            pbVar19 = pbVar18 + 1;
          }
          pbVar31 = pbVar10 + ((longlong)pbVar19 - (longlong)pbVar18);
          if ((4 < uVar29 - 9) && (uVar29 != 0x20)) {
            if (uVar29 < 0x85) goto joined_r0x000140027c14;
            uVar27 = uVar29 >> 8;
            if (uVar27 < 0x20) {
              if (uVar27 == 0) {
                bVar35 = (&DAT_140574d4a)[uVar29 & 0xff];
              }
              else {
                if (uVar27 != 0x16) goto joined_r0x000140027c14;
                bVar35 = uVar29 == 0x1680;
              }
            }
            else if (uVar27 == 0x20) {
              bVar35 = (byte)(&DAT_140574d4a)[uVar29 & 0xff] >> 1;
            }
            else {
              if (uVar27 != 0x30) goto joined_r0x000140027c14;
              bVar35 = uVar29 == 0x3000;
            }
            if ((bVar35 & 1) == 0) goto joined_r0x000140027c14;
          }
          pbVar18 = pbVar19;
          pbVar10 = pbVar31;
          if (pbVar19 == pbVar13) goto LAB_140027f94;
        } while( true );
      }
      pbVar31 = (byte *)0x0;
      pbVar10 = (byte *)0x0;
      pbVar19 = pbVar4;
joined_r0x000140027c14:
      do {
        do {
          pbVar18 = pbVar13;
          if (pbVar19 == pbVar18) goto LAB_140027d13;
          bVar35 = pbVar18[-1];
          if ((char)bVar35 < '\0') {
            bVar2 = pbVar18[-2];
            if ((char)bVar2 < -0x40) {
              bVar3 = pbVar18[-3];
              if ((char)bVar3 < -0x40) {
                pbVar13 = pbVar18 + -4;
                uVar29 = bVar3 & 0x3f | (pbVar18[-4] & 7) << 6;
              }
              else {
                pbVar13 = pbVar18 + -3;
                uVar29 = bVar3 & 0xf;
              }
              uVar29 = bVar2 & 0x3f | uVar29 << 6;
            }
            else {
              pbVar13 = pbVar18 + -2;
              uVar29 = bVar2 & 0x1f;
            }
            uVar11 = (ulonglong)((uint)(bVar35 & 0x3f) | uVar29 << 6);
          }
          else {
            pbVar13 = pbVar18 + -1;
            uVar11 = (ulonglong)bVar35;
          }
          uVar29 = (uint)uVar11;
        } while ((uVar29 - 9 < 5) || (uVar29 == 0x20));
        if (uVar29 < 0x85) break;
        uVar27 = (uint)(uVar11 >> 8);
        if (uVar27 < 0x20) {
          if ((uVar11 & 0xffffff00) == 0) {
            bVar35 = (&DAT_140574d4a)[uVar11 & 0xff];
          }
          else {
            if (uVar27 != 0x16) break;
            bVar35 = uVar29 == 0x1680;
          }
        }
        else if (uVar27 == 0x20) {
          bVar35 = (byte)(&DAT_140574d4a)[uVar11 & 0xff] >> 1;
        }
        else {
          if (uVar27 != 0x30) break;
          bVar35 = uVar29 == 0x3000;
        }
      } while ((bVar35 & 1) != 0);
      pbVar31 = pbVar18 + ((longlong)pbVar31 - (longlong)pbVar19);
LAB_140027d13:
      lVar32 = (longlong)pbVar31 - (longlong)pbVar10;
      if (lVar32 == 0) {
LAB_140027f94:
        if ((longlong)param_3 < 0) goto LAB_140027f9e;
        if (param_3 == (ulonglong *)0x0) {
          uVar11 = 1;
          puVar22 = (ulonglong *)0x0;
        }
        else {
          uVar11 = FUN_140361f10(0,param_3);
          if (uVar11 == 0) goto LAB_14002813f;
          FUN_140469a10(uVar11,param_2,param_3);
        }
        *param_1 = 1;
LAB_140028035:
        param_1[1] = (ulonglong)puVar22;
        param_1[2] = uVar11;
        param_1[3] = (ulonglong)param_3;
        goto LAB_140028041;
      }
      if (bVar25 != 0xff) {
        if ((longlong)param_3 < 0) goto LAB_140027f9e;
        if (param_3 == (ulonglong *)0x0) {
          uVar11 = 1;
          puVar22 = (ulonglong *)0x0;
        }
        else {
          uVar11 = FUN_140361f10(0,param_3);
          if (uVar11 == 0) goto LAB_14002813f;
          FUN_140469a10(uVar11,param_2,param_3);
        }
        *param_1 = 2;
        goto LAB_140028035;
      }
      FUN_140002e90(local_f0,pbVar4 + (longlong)pbVar10,lVar32);
      puVar22 = local_f0[1];
      switch(local_e0) {
      case 3:
        if (*(char *)((longlong)local_f0[1] + 2) == 'T' && (short)*local_f0[1] == 0x4c41) {
LAB_140027e64:
          uVar7 = uVar7 | 1;
          goto LAB_140027efa;
        }
        if (*(char *)((longlong)local_f0[1] + 2) == 'D' && (short)*local_f0[1] == 0x4d43)
        goto LAB_140027e9f;
        break;
      case 4:
        if ((int)*local_f0[1] != 0x4c525443) break;
        goto LAB_140027ef2;
      case 5:
        if (*(char *)((longlong)local_f0[1] + 4) == 'R' && (int)*local_f0[1] == 0x45505553) {
LAB_140027e9f:
          uVar7 = uVar7 | 0x2000;
        }
        else {
          if (*(char *)((longlong)local_f0[1] + 4) != 'T' || (int)*local_f0[1] != 0x46494853) break;
          uVar7 = uVar7 | 0x200;
        }
        goto LAB_140027efa;
      case 6:
        if (*(short *)((longlong)local_f0[1] + 4) == 0x4e4f && (int)*local_f0[1] == 0x4954504f)
        goto LAB_140027e64;
        break;
      case 7:
        if (*(int *)((longlong)local_f0[1] + 3) == 0x4c4f5254 && (int)*local_f0[1] == 0x544e4f43)
        goto LAB_140027ef2;
        if (*(int *)((longlong)local_f0[1] + 3) == 0x444e414d && (int)*local_f0[1] == 0x4d4d4f43)
        goto LAB_140027e9f;
        break;
      case 9:
        uVar11 = *local_f0[1] ^ 0x525443524f444d43;
        uVar20 = (ulonglong)(byte)local_f0[1][1] ^ 0x4c;
        goto LAB_140027e43;
      case 0xc:
        uVar11 = *local_f0[1] ^ 0x4e4f43524f444d43;
        uVar20 = (ulonglong)(uint)local_f0[1][1] ^ 0x4c4f5254;
        goto LAB_140027e43;
      case 0xd:
        uVar11 = *local_f0[1] ^ 0x4f444e414d4d4f43;
        uVar20 = *(ulonglong *)((longlong)local_f0[1] + 5) ^ 0x4c525443524f444e;
LAB_140027e43:
        if (uVar20 != 0 || uVar11 != 0) break;
LAB_140027ef2:
        uVar7 = uVar7 | 8;
LAB_140027efa:
        bVar25 = 0xff;
        goto LAB_140027f02;
      case 0x10:
        auVar36[0] = -((char)*local_f0[1] == 'C');
        auVar36[1] = -(*(char *)((longlong)local_f0[1] + 1) == 'O');
        auVar36[2] = -(*(char *)((longlong)local_f0[1] + 2) == 'M');
        auVar36[3] = -(*(char *)((longlong)local_f0[1] + 3) == 'M');
        auVar36[4] = -(*(char *)((longlong)local_f0[1] + 4) == 'A');
        auVar36[5] = -(*(char *)((longlong)local_f0[1] + 5) == 'N');
        auVar36[6] = -(*(char *)((longlong)local_f0[1] + 6) == 'D');
        auVar36[7] = -(*(char *)((longlong)local_f0[1] + 7) == 'O');
        auVar36[8] = -((char)local_f0[1][1] == 'R');
        auVar36[9] = -(*(char *)((longlong)local_f0[1] + 9) == 'C');
        auVar36[10] = -(*(char *)((longlong)local_f0[1] + 10) == 'O');
        auVar36[0xb] = -(*(char *)((longlong)local_f0[1] + 0xb) == 'N');
        auVar36[0xc] = -(*(char *)((longlong)local_f0[1] + 0xc) == 'T');
        auVar36[0xd] = -(*(char *)((longlong)local_f0[1] + 0xd) == 'R');
        auVar36[0xe] = -(*(char *)((longlong)local_f0[1] + 0xe) == 'O');
        auVar36[0xf] = -(*(char *)((longlong)local_f0[1] + 0xf) == 'L');
        if ((ushort)((ushort)(SUB161(auVar36 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar36 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar36 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar36 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar36 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar36 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar36 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar36 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar36 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar36 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar36 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar36 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar36[0xf] >> 7) << 0xf) == 0xffff) goto LAB_140027ef2;
      }
      FUN_140028149(&local_a0,pbVar4 + (longlong)pbVar10,lVar32);
      if (local_a0 != 0xffffffffffffffff) {
        param_1[3] = CONCAT71(uStack_87,uStack_88);
        *(ulonglong *)((longlong)param_1 + 9) = CONCAT17(uStack_90,uStack_97);
        *(ulonglong *)((longlong)param_1 + 0x11) = CONCAT17(uStack_88,uStack_8f);
        *param_1 = local_a0;
        *(byte *)(param_1 + 1) = local_98;
        FUN_1400011d8(local_f0[0],puVar22,1,1);
        goto LAB_140028041;
      }
      local_130 = local_98;
      bVar25 = local_98;
LAB_140027f02:
      plVar21 = plVar21 + 2;
      FUN_1400011d8(local_f0[0],puVar22,1,1);
    } while (plVar21 != plVar28);
    FUN_1400011d8(lVar12,plVar30,8,0x10);
    local_98 = local_130;
    if (local_130 == 0xff) {
      if ((longlong)param_3 < 0) {
LAB_140027f9e:
        uVar14 = 0;
LAB_140027fa3:
        FUN_14046a627(uVar14,param_3);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      if (param_3 == (ulonglong *)0x0) {
        uVar11 = 1;
        puVar22 = (ulonglong *)0x0;
      }
      else {
        uVar11 = FUN_140361f10(0,param_3);
        if (uVar11 == 0) {
LAB_14002813f:
          uVar14 = 1;
          goto LAB_140027fa3;
        }
        FUN_140469a10(uVar11,param_2,param_3);
        puVar22 = param_3;
      }
      *param_1 = 2;
      param_1[1] = (ulonglong)puVar22;
      param_1[2] = uVar11;
      param_1[3] = (ulonglong)param_3;
      return;
    }
  }
  *(uint *)(param_1 + 1) = uVar7;
  *(uint *)((longlong)param_1 + 0xc) = uVar7 << 0x10 | (uint)local_98;
  *(byte *)(param_1 + 2) = local_98;
  *param_1 = 0xffffffffffffffff;
  if (!bVar34) {
    return;
  }
LAB_140028041:
  FUN_1400011d8(lVar12,plVar30,8,0x10);
  return;
}


