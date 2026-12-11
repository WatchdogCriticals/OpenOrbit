// FUN_1403eeaad @ 1403eeaad size=2241

ulonglong FUN_1403eeaad(longlong *param_1,longlong *param_2)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  char *pcVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined1 (*pauVar17) [16];
  longlong ****pppplVar18;
  longlong lVar19;
  longlong ****pppplVar20;
  longlong ****pppplVar21;
  undefined1 (*pauVar22) [16];
  longlong lVar23;
  longlong lVar24;
  undefined1 *puVar25;
  undefined **ppuVar26;
  undefined1 *puVar27;
  longlong lVar28;
  ushort uVar29;
  ulonglong uVar30;
  longlong ****pppplVar31;
  int iVar32;
  longlong ****pppplVar33;
  undefined8 *local_100;
  longlong local_f8;
  undefined8 *local_f0;
  longlong local_d8;
  longlong ****local_d0;
  longlong ****local_c8;
  undefined8 *local_c0;
  undefined8 **local_b8;
  undefined1 *local_b0;
  longlong local_a8;
  longlong **local_a0;
  longlong **local_98;
  longlong ****local_90;
  undefined8 *local_88;
  longlong ****local_80;
  longlong local_78;
  longlong ***local_70;
  undefined8 local_68;
  undefined8 *local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  if (*param_1 == 0) {
    local_c8 = (longlong ****)(param_1 + 1);
    local_90 = (longlong ****)&local_c8;
    local_88 = (undefined8 *)&LAB_1403eea69;
    uVar8 = FUN_1400131a0(param_2,&PTR_DAT_140567c48,&DAT_140574e6c);
    uVar30 = (ulonglong)uVar8;
    goto LAB_1403ef2fb;
  }
  if ((int)*param_1 == 1) {
    FUN_1402aefec(&local_90,param_1[2],param_1[3],
                  ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired",2);
    local_c0 = &DAT_1400058a5;
    local_c8 = (longlong ****)&local_90;
    uVar8 = FUN_1400131a0(param_2,&PTR_DAT_140567c48,&DAT_140574e6c);
    uVar30 = (ulonglong)uVar8;
    FUN_1400011d8(local_90,local_88,1,1);
    goto LAB_1403ef2fb;
  }
  pppplVar20 = (longlong ****)param_1[4];
  if (pppplVar20 != (longlong ****)0x0) {
    pauVar22 = (undefined1 (*) [16])param_1[1];
    auVar1 = *pauVar22;
    uVar29 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar1[0xf] >> 7) << 0xf
    ;
    pauVar17 = pauVar22;
    while( true ) {
      pauVar17 = pauVar17 + 1;
      uVar8 = uVar29 ^ 0xffff;
      if (uVar29 != 0xffff) break;
      auVar1 = *pauVar17;
      pauVar22 = pauVar22 + -0x30;
      uVar29 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
    }
    pppplVar21 = (longlong ****)0xffffffffffffffff;
    if (pppplVar20 != (longlong ****)0x0) {
      pppplVar21 = pppplVar20;
    }
    pppplVar33 = (longlong ****)&DAT_00000004;
    if (&DAT_00000004 < pppplVar21) {
      pppplVar33 = pppplVar21;
    }
    uVar30 = (longlong)pppplVar33 * 0x10;
    if (0x7ffffffffffffff8 < uVar30 || (ulonglong)pppplVar21 >> 0x3c != 0) {
      uVar16 = 0;
LAB_1403eec07:
      FUN_14046a627(uVar16,uVar30);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    local_100 = (undefined8 *)FUN_140361f10(0,uVar30);
    if (local_100 == (undefined8 *)0x0) {
      uVar16 = 8;
      goto LAB_1403eec07;
    }
    uVar5 = 0;
    if (uVar8 != 0) {
      for (; (uVar8 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    *local_100 = pauVar22 + (ulonglong)uVar5 * -3 + -3;
    local_100[1] = pauVar22[(ulonglong)uVar5 * -3 + -2] + 8;
    local_80 = (longlong ****)0x1;
    local_90 = pppplVar33;
    local_88 = local_100;
    if ((undefined1 *)((longlong)pppplVar20 + -1) == (undefined1 *)0x0) {
      pppplVar21 = (longlong ****)0x1;
      local_d0 = pppplVar33;
LAB_1403eedbd:
      puVar9 = (undefined8 *)FUN_1403e3fcf();
      *puVar9 = 0;
      *(undefined2 *)((longlong)puVar9 + 0xba) = 0;
      local_d8 = 0;
      local_f8 = 0;
      bVar15 = false;
      puVar13 = local_100;
      local_f0 = puVar9;
      do {
        do {
          pppplVar18 = pppplVar33;
          if (bVar15) {
            puVar10 = puVar13;
            pppplVar31 = pppplVar20;
            if (pppplVar18 == (longlong ****)0x0) goto LAB_1403eef71;
          }
          else {
            if (puVar13 == local_100 + (longlong)pppplVar21 * 2) {
LAB_1403eef71:
              FUN_1400011d8(local_d0,local_100,8);
              if (local_d8 == 0) {
                local_d8 = 0;
                goto LAB_1403ef165;
              }
              lVar23 = local_d8;
              puVar13 = local_f0;
              goto LAB_1403eefa2;
            }
            pppplVar18 = (longlong ****)*puVar13;
            pppplVar31 = (longlong ****)puVar13[1];
            puVar10 = puVar13 + 2;
          }
          if (puVar10 == local_100 + (longlong)pppplVar21 * 2) {
            pppplVar33 = (longlong ****)0x0;
            puVar13 = puVar10;
            break;
          }
          puVar13 = puVar10 + 2;
          pppplVar33 = (longlong ****)*puVar10;
          pppplVar20 = (longlong ****)puVar10[1];
          if (pppplVar18[2] != pppplVar33[2]) break;
          iVar32 = memcmp(pppplVar18[1],pppplVar33[1],(size_t)pppplVar18[2]);
          bVar15 = true;
        } while (iVar32 == 0);
        uVar30 = (ulonglong)*(ushort *)((longlong)puVar9 + 0xba);
        if (uVar30 < 0xb) {
          *(ushort *)((longlong)puVar9 + 0xba) = *(ushort *)((longlong)puVar9 + 0xba) + 1;
          puVar9[uVar30 + 1] = pppplVar18;
          puVar9[uVar30 + 0xc] = pppplVar31;
        }
        else {
          lVar23 = 0;
          do {
            puVar9 = (undefined8 *)*puVar9;
            if (puVar9 == (undefined8 *)0x0) {
              puVar9 = (undefined8 *)FUN_1403e3f61(local_f0);
              lVar23 = local_d8;
              local_f0 = puVar9;
              break;
            }
            lVar23 = lVar23 + 1;
          } while (10 < *(ushort *)((longlong)puVar9 + 0xba));
          puVar10 = (undefined8 *)FUN_1403e3fcf();
          *puVar10 = 0;
          *(undefined2 *)((longlong)puVar10 + 0xba) = 0;
          if (lVar23 == 1) {
            FUN_1403e3ffa(puVar9,1,pppplVar18,pppplVar31,puVar10,0);
          }
          else {
            lVar12 = 1;
            uVar16 = 0;
            do {
              puVar10 = (undefined8 *)FUN_1403e3f61(puVar10);
              lVar12 = lVar12 + 1;
            } while (lVar23 != lVar12);
            FUN_1403e3ffa(puVar9,lVar23,pppplVar18,pppplVar31,puVar10,uVar16);
            if (lVar23 == 0) goto LAB_1403eef62;
          }
          do {
            puVar9 = (undefined8 *)puVar9[(ulonglong)*(ushort *)((longlong)puVar9 + 0xba) + 0x18];
            lVar23 = lVar23 + -1;
          } while (lVar23 != 0);
        }
LAB_1403eef62:
        local_f8 = local_f8 + 1;
        bVar15 = true;
      } while( true );
    }
    uVar8 = uVar8 - 1 & uVar8;
    puVar25 = (undefined1 *)((longlong)pppplVar20 + -1);
    do {
      pppplVar21 = local_80;
      uVar29 = (ushort)uVar8;
      while (uVar29 == 0) {
        auVar1 = *pauVar17;
        pauVar22 = pauVar22 + -0x30;
        pauVar17 = pauVar17 + 1;
        uVar29 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar8 = (uint)uVar29;
      }
      puVar27 = puVar25 + -1;
      if (local_80 == local_90) {
        if (puVar25 == (undefined1 *)0x0) {
          puVar25 = (undefined1 *)0xffffffffffffffff;
        }
        FUN_14046c962(&local_90,local_80,puVar25,8,0x10);
        local_100 = local_88;
      }
      puVar13 = local_88;
      uVar5 = 0;
      if (uVar8 != 0) {
        for (; (uVar8 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      uVar8 = uVar8 - 1 & uVar8;
      local_100[(longlong)pppplVar21 * 2] = pauVar22 + (ulonglong)uVar5 * -3 + -3;
      local_100[(longlong)pppplVar21 * 2 + 1] = pauVar22[(ulonglong)uVar5 * -3 + -2] + 8;
      local_80 = (longlong ****)((longlong)pppplVar21 + 1);
      puVar25 = puVar27;
    } while (puVar27 != (undefined1 *)0x0);
    local_100 = local_88;
    local_d0 = local_90;
    pppplVar21 = pppplVar20;
    pppplVar33 = (longlong ****)&local_90;
    if (pppplVar20 == (longlong ****)0x1) goto LAB_1403eedbd;
    if (pppplVar20 != (longlong ****)0x0) {
      if (&DAT_00000014 < pppplVar20) {
        FUN_1403e951f(local_88);
      }
      else {
        lVar23 = 0x10;
        do {
          FUN_1403ea9df(puVar13);
          lVar23 = lVar23 + 0x10;
        } while ((longlong)pppplVar20 * 0x10 != lVar23);
      }
      goto LAB_1403eedbd;
    }
  }
  local_d8 = 0x10;
  FUN_1400011d8();
  local_f8 = 0;
  local_f0 = (undefined8 *)0x0;
  goto LAB_1403ef165;
  while (puVar13 = puVar9, lVar23 != 0) {
LAB_1403eefa2:
    uVar30 = (ulonglong)*(ushort *)((longlong)puVar13 + 0xba);
    if (uVar30 == 0) {
      pcVar14 = "assertion failed: len > 0";
      ppuVar26 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405728e8;
      uVar16 = 0x19;
LAB_1403ef339:
      FUN_14046c120(pcVar14,uVar16,ppuVar26);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    puVar9 = (undefined8 *)puVar13[uVar30 + 0x18];
    lVar23 = lVar23 + -1;
    uVar29 = *(ushort *)((longlong)puVar9 + 0xba);
    if ((ulonglong)uVar29 < 5) {
      lVar12 = puVar13[uVar30 + 0x17];
      lVar24 = 5 - (ulonglong)uVar29;
      uVar2 = *(ushort *)(lVar12 + 0xba);
      if (uVar2 < (ushort)lVar24) {
        pcVar14 = "assertion failed: old_left_len >= count";
        ppuVar26 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405770d0;
        uVar16 = 0x27;
        goto LAB_1403ef339;
      }
      lVar28 = (ulonglong)uVar2 - lVar24;
      *(short *)(lVar12 + 0xba) = (short)lVar28;
      *(undefined2 *)((longlong)puVar9 + 0xba) = 5;
      uVar11 = (ulonglong)(uint)((int)lVar24 * 8);
      lVar19 = ((ulonglong)uVar29 & 0x1fff) * 8;
      FUN_140469a10((longlong)puVar9 + uVar11 + 8,puVar9 + 1,lVar19);
      puVar10 = (undefined8 *)((longlong)puVar9 + uVar11);
      FUN_140469a10(puVar10 + 0xc,puVar9 + 0xc,lVar19);
      local_a8 = lVar28 + 1;
      uVar11 = (ulonglong)(uint)((int)local_a8 * 8);
      iVar32 = ((uint)uVar2 - (int)local_a8) * 8;
      FUN_140469a10(puVar9 + 1,uVar11 + lVar12 + 8,iVar32);
      FUN_140469a10(puVar9 + 0xc,uVar11 + lVar12 + 0x60,iVar32);
      uVar11 = (ulonglong)(uint)((int)lVar28 << 3);
      uVar16 = *(undefined8 *)(lVar12 + 0x60 + uVar11);
      uVar3 = puVar13[uVar30];
      uVar4 = puVar13[uVar30 + 0xb];
      puVar13[uVar30] = *(undefined8 *)(lVar12 + 8 + uVar11);
      puVar13[uVar30 + 0xb] = uVar16;
      *puVar10 = uVar3;
      puVar10[0xb] = uVar4;
      if (lVar23 == 0) break;
      uVar30 = (ulonglong)(uint)((int)lVar24 << 3);
      FUN_140469a10((longlong)puVar9 + uVar30 + 0xc0,puVar9 + 0x18,lVar19 + 8);
      FUN_140469a10(puVar9 + 0x18,local_a8 * 8 + lVar12 + 0xc0,uVar30);
      lVar12 = 0;
      do {
        puVar13 = (undefined8 *)puVar9[lVar12 + 0x18];
        *puVar13 = puVar9;
        *(short *)(puVar13 + 0x17) = (short)lVar12;
        lVar12 = lVar12 + 1;
      } while (lVar12 != 6);
    }
  }
LAB_1403ef165:
  local_90 = (longlong ****)(ulonglong)(local_f0 != (undefined8 *)0x0);
  local_50 = local_f8;
  if (local_f0 == (undefined8 *)0x0) {
    local_50 = 0;
  }
  local_88 = (undefined8 *)0x0;
  local_68 = 0;
  local_48 = 0;
  local_80 = (longlong ****)local_f0;
  local_78 = local_d8;
  local_70 = (longlong ***)local_90;
  local_60 = local_f0;
  local_58 = local_d8;
  while (FUN_1403ee58a(&local_c8,&local_90), local_c8 != (longlong ****)0x0) {
    local_a0 = (longlong **)local_c8[(longlong)local_b8 + 1];
    local_98 = (longlong **)local_c8[(longlong)local_b8 + 0xc];
    lVar23 = local_48 + 1;
    local_c8 = (longlong ****)&local_a0;
    local_c0 = (undefined8 *)&LAB_1403eea69;
    local_b0 = &LAB_1403eea69;
    local_b8 = &local_98;
    local_48 = lVar23;
    cVar7 = FUN_1400131a0(param_2,&PTR_DAT_140567c48,&DAT_140567c79,&local_c8);
    if (cVar7 != '\0') {
      do {
        FUN_1403ee58a(&local_c8,&local_90);
      } while (local_c8 != (longlong ****)0x0);
      uVar30 = CONCAT71((int7)((ulonglong)&local_c8 >> 8),1);
      goto LAB_1403ef2fb;
    }
    if (lVar23 != local_f8) {
      lVar23 = param_2[2];
      if ((ulonglong)(*param_2 - lVar23) < 2) {
        FUN_14046c962(param_2,lVar23,2,1,1);
        lVar23 = param_2[2];
      }
      *(undefined2 *)(param_2[1] + lVar23) = 0x203b;
      param_2[2] = lVar23 + 2;
    }
  }
  do {
    FUN_1403ee58a(&local_c8,&local_90);
  } while (local_c8 != (longlong ****)0x0);
  uVar30 = 0;
LAB_1403ef2fb:
  return uVar30 & 0xffffffff;
}


