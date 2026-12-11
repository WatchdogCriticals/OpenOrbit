// FUN_14033bccc @ 14033bccc size=2432

void FUN_14033bccc(char *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  longlong lVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  char cVar19;
  short sVar20;
  longlong *plVar21;
  HANDLE hHeap;
  longlong lVar22;
  longlong lVar23;
  longlong *plVar24;
  undefined8 *puVar25;
  short sVar26;
  longlong lVar27;
  longlong lVar28;
  short sVar29;
  uint uVar30;
  longlong local_298;
  longlong local_280;
  longlong local_270;
  longlong local_268;
  undefined8 uStack_260;
  longlong local_258;
  longlong local_250;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 local_238;
  undefined8 local_230;
  longlong local_228;
  longlong local_220;
  undefined8 local_218;
  longlong local_210;
  undefined8 local_208;
  undefined1 local_200 [16];
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined7 uStack_1d0;
  undefined1 uStack_1c9;
  undefined8 local_1c8;
  longlong lStack_1c0;
  longlong local_1b8;
  undefined2 local_148;
  longlong local_138;
  undefined4 *puStack_130;
  longlong local_128;
  longlong lStack_120;
  longlong local_118;
  longlong lStack_110;
  longlong local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  longlong local_f0;
  longlong local_e8;
  longlong lStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  char local_80;
  undefined4 local_7f;
  undefined4 uStack_7b;
  undefined4 uStack_77;
  undefined4 uStack_73;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  short sStack_5e;
  uint uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  plVar24 = param_4;
  FUN_14032d23d(param_2);
  lVar3 = *param_4;
  if ((lVar3 < -0x7ffffffffffffffb) || (param_4[3] != -0x7ffffffffffffffa)) {
    plVar24 = param_4;
    FUN_14032d560(&local_80,param_4,&DAT_140550ba0,1,&DAT_1405512aa,1);
    uVar30 = uStack_5c;
    sVar26 = sStack_5e;
    local_270 = CONCAT35((undefined3)uStack_73,CONCAT41(uStack_77,uStack_7b._3_1_));
    local_280 = CONCAT71(uStack_6f,uStack_73._3_1_);
    local_298 = CONCAT71(uStack_67,uStack_68);
    sVar29 = CONCAT11(uStack_5f,uStack_60);
    FUN_140300b17(param_4);
    if (local_80 != -1) {
      *(undefined8 *)(param_1 + 0x38) = local_48;
      *(undefined8 *)(param_1 + 0x28) = local_58;
      *(undefined8 *)(param_1 + 0x30) = uStack_50;
      *(undefined4 *)(param_1 + 1) = local_7f;
      *(undefined4 *)(param_1 + 5) = uStack_7b;
      *(undefined4 *)(param_1 + 9) = uStack_77;
      *(undefined4 *)(param_1 + 0xd) = uStack_73;
      *(ulonglong *)(param_1 + 0x11) = CONCAT17(uStack_68,uStack_6f);
      *(ulonglong *)(param_1 + 0x19) = CONCAT17(uStack_60,uStack_67);
      *(ulonglong *)(param_1 + 0x20) =
           CONCAT44(uStack_5c,CONCAT22(sStack_5e,CONCAT11(uStack_5f,uStack_60)));
      *param_1 = local_80;
      plVar21 = (longlong *)param_2[0x16];
      goto LAB_14033bfcb;
    }
    bVar13 = false;
  }
  else {
    local_270 = param_4[4];
    local_280 = param_4[5];
    local_298 = param_4[6];
    sVar29 = (short)param_4[7];
    sVar26 = *(short *)((longlong)param_4 + 0x3a);
    uVar30 = *(uint *)((longlong)param_4 + 0x3c);
    bVar13 = true;
  }
  plVar21 = (longlong *)param_2[0x16];
  if (plVar21[9] != 0) {
    puVar25 = (undefined8 *)plVar21[8];
    lVar27 = plVar21[9] << 4;
    do {
      sVar20 = (**(code **)(puVar25[1] + 0x28))(*puVar25);
      if ((sVar20 == sVar29) && (sVar29 != 3 || (short)plVar24 == sVar26)) {
        if (uVar30 < 0x10001) {
          FUN_1400012cd(&local_218,uVar30);
          cVar19 = (**(code **)(puVar25[1] + 0x20))
                             (*puVar25,local_280,local_298,local_210,local_208);
          if (cVar19 == '\0') {
            local_268 = local_210;
            uStack_260 = local_208;
            local_258 = 0;
            FUN_140316ffa(&local_248);
            if (CONCAT44(uStack_244,local_248) != -1) {
              lVar27 = local_228 + local_220 * 0x30;
              lVar23 = local_228;
              lVar28 = local_228;
              if (local_220 != 0) {
                lVar28 = 0;
                local_250 = lVar27;
                do {
                  puVar1 = (undefined4 *)(local_228 + lVar28);
                  local_128 = *(longlong *)(local_228 + lVar28);
                  lStack_120 = ((longlong *)(local_228 + lVar28))[1];
                  plVar24 = (longlong *)(local_228 + 0x10 + lVar28);
                  local_118 = *plVar24;
                  lStack_110 = plVar24[1];
                  plVar24 = (longlong *)(local_228 + 0x20 + lVar28);
                  local_108 = *plVar24;
                  uStack_100 = (undefined4)plVar24[1];
                  uStack_fc = *(undefined4 *)((longlong)plVar24 + 0xc);
                  local_138 = local_228;
                  puStack_130 = puVar1;
                  FUN_140348c06(local_200,&local_128);
                  if (lStack_110 == -2) {
                    local_268 = -2;
                  }
                  else {
                    FUN_140304445(&local_268,&lStack_110);
                  }
                  uStack_1d8 = (undefined4)local_1f0;
                  uStack_1d4 = (undefined4)((ulonglong)local_1f0 >> 0x20);
                  local_1e8 = local_200._0_4_;
                  uStack_1e4 = local_200._4_4_;
                  uStack_1e0 = local_200._8_4_;
                  uStack_1dc = local_200._12_4_;
                  lStack_1c0 = local_258;
                  uStack_1d0 = (undefined7)local_268;
                  uStack_1c9 = (undefined1)((ulonglong)local_268 >> 0x38);
                  local_1c8 = uStack_260;
                  *(undefined8 *)(puVar1 + 8) = uStack_260;
                  *(longlong *)(puVar1 + 10) = local_258;
                  *(undefined8 *)(puVar1 + 4) = local_1f0;
                  *(longlong *)(puVar1 + 6) = local_268;
                  *puVar1 = local_1e8;
                  puVar1[1] = uStack_1e4;
                  puVar1[2] = uStack_1e0;
                  puVar1[3] = uStack_1dc;
                  lVar28 = lVar28 + 0x30;
                } while (local_220 * 0x30 != lVar28);
                lVar28 = lVar28 + local_228;
                lVar23 = local_250;
                lVar27 = local_250;
              }
              FUN_140304980(lVar23,((ulonglong)(lVar27 - lVar23) >> 4) * -0x5555555555555555);
              FUN_140304980(8,0);
              FUN_1400011d8(0,8,8,0x30);
              uStack_1d0 = (undefined7)local_238;
              uStack_1c9 = (undefined1)((ulonglong)local_238 >> 0x38);
              uStack_1e0 = local_248;
              uStack_1dc = uStack_244;
              uStack_1d8 = uStack_240;
              uStack_1d4 = uStack_23c;
              local_1e8 = 5;
              uStack_1e4 = 0x80000000;
              lStack_1c0 = local_228;
              local_268 = 0;
              uStack_260 = 1;
              local_258 = 0;
              local_1b8 = ((ulonglong)(lVar28 - local_228) >> 4) * -0x5555555555555555;
              FUN_14031f264(&local_1e8,&local_268,0x8000000000000000);
              local_128 = local_258;
              local_138 = local_268;
              puStack_130 = (undefined4 *)uStack_260;
              FUN_140469a10(&lStack_120,&local_1e8,0x88);
              local_148 = 5;
              FUN_140469a10(&local_1e8,&local_138,0xa0);
              lVar27 = param_2[0x16];
              local_a8 = param_2[0x12];
              lStack_a0 = param_2[0x13];
              local_98 = param_2[0x14];
              lStack_90 = param_2[0x15];
              lVar23 = param_2[0x17];
              local_108 = param_2[6];
              local_138 = *param_2;
              puStack_130 = (undefined4 *)param_2[1];
              local_128 = param_2[2];
              lStack_120 = param_2[3];
              local_118 = param_2[4];
              lStack_110 = param_2[5];
              lVar28 = param_2[0x35];
              uVar2 = *(undefined2 *)((longlong)param_2 + 0x1aa);
              local_e8 = param_2[10];
              lStack_e0 = param_2[0xb];
              local_d8 = (undefined4)param_2[0xc];
              uStack_d4 = *(undefined4 *)((longlong)param_2 + 100);
              uStack_d0 = (undefined4)param_2[0xd];
              uStack_cc = *(undefined4 *)((longlong)param_2 + 0x6c);
              local_c8 = (undefined4)param_2[0xe];
              uStack_c4 = *(undefined4 *)((longlong)param_2 + 0x74);
              uStack_c0 = (undefined4)param_2[0xf];
              uStack_bc = *(undefined4 *)((longlong)param_2 + 0x7c);
              local_b8 = (undefined4)param_2[0x10];
              uStack_b4 = *(undefined4 *)((longlong)param_2 + 0x84);
              uStack_b0 = (undefined4)param_2[0x11];
              uStack_ac = *(undefined4 *)((longlong)param_2 + 0x8c);
              local_f0 = param_2[9];
              uStack_100 = (undefined4)param_2[7];
              uStack_fc = *(undefined4 *)((longlong)param_2 + 0x3c);
              uStack_f8 = (undefined4)param_2[8];
              uStack_f4 = *(undefined4 *)((longlong)param_2 + 0x44);
              lVar22 = FUN_140361f10(0,0x1b0);
              if (lVar22 == 0) {
                FUN_14046a644(8,0x1b0);
                    /* WARNING: Does not return */
                pcVar4 = (code *)invalidInstructionException();
                (*pcVar4)();
              }
              FUN_140469a10(lVar22,&local_138,0xb0);
              *(longlong *)(lVar22 + 0xb0) = lVar27;
              *(longlong *)(lVar22 + 0xb8) = lVar23;
              FUN_140469a10(lVar22 + 0xc0,param_2 + 0x18,0xa8);
              uVar5 = *(undefined4 *)((longlong)param_2 + 0x16c);
              lVar27 = param_2[0x2e];
              uVar6 = *(undefined4 *)((longlong)param_2 + 0x174);
              lVar23 = param_2[0x2f];
              uVar7 = *(undefined4 *)((longlong)param_2 + 0x17c);
              lVar14 = param_2[0x30];
              uVar8 = *(undefined4 *)((longlong)param_2 + 0x184);
              lVar15 = param_2[0x31];
              uVar9 = *(undefined4 *)((longlong)param_2 + 0x18c);
              lVar16 = param_2[0x32];
              uVar10 = *(undefined4 *)((longlong)param_2 + 0x194);
              lVar17 = param_2[0x33];
              uVar11 = *(undefined4 *)((longlong)param_2 + 0x19c);
              lVar18 = param_2[0x34];
              uVar12 = *(undefined4 *)((longlong)param_2 + 0x1a4);
              *(int *)(lVar22 + 0x168) = (int)param_2[0x2d];
              *(undefined4 *)(lVar22 + 0x16c) = uVar5;
              *(int *)(lVar22 + 0x170) = (int)lVar27;
              *(undefined4 *)(lVar22 + 0x174) = uVar6;
              *(int *)(lVar22 + 0x178) = (int)lVar23;
              *(undefined4 *)(lVar22 + 0x17c) = uVar7;
              *(int *)(lVar22 + 0x180) = (int)lVar14;
              *(undefined4 *)(lVar22 + 0x184) = uVar8;
              *(int *)(lVar22 + 0x188) = (int)lVar15;
              *(undefined4 *)(lVar22 + 0x18c) = uVar9;
              *(int *)(lVar22 + 400) = (int)lVar16;
              *(undefined4 *)(lVar22 + 0x194) = uVar10;
              *(int *)(lVar22 + 0x198) = (int)lVar17;
              *(undefined4 *)(lVar22 + 0x19c) = uVar11;
              *(int *)(lVar22 + 0x1a0) = (int)lVar18;
              *(undefined4 *)(lVar22 + 0x1a4) = uVar12;
              *(short *)(lVar22 + 0x1a8) = (short)lVar28;
              *(undefined2 *)(lVar22 + 0x1aa) = uVar2;
              *(undefined1 *)(lVar22 + 0x1ac) = 1;
              FUN_14033a7c5(param_1,lVar22,param_3,&local_1e8);
              FUN_1400011d8(local_218,local_210,1,1);
              if (local_270 != -1) {
                FUN_1400011d8(local_270,local_280,1,1);
              }
              if (bVar13) {
                if (lVar3 < -0x7ffffffffffffffb) {
                  FUN_140300b17(param_4);
                }
                else {
                  if (param_4[3] != -0x7ffffffffffffffa) {
                    FUN_1403044d2(param_4 + 3);
                  }
                  if (lVar3 != -1) {
                    FUN_1400011d8(lVar3,param_4[1],1,1);
                  }
                }
              }
              goto LAB_14033c03f;
            }
            lVar27 = *param_3;
            local_98 = CONCAT62(local_98._2_6_,4);
            local_138 = -0x8000000000000000;
            puStack_130 = (undefined4 *)CONCAT44(puStack_130._4_4_,0x80001);
            FUN_1403007d8(lVar27,&local_138,*(char *)(lVar27 + 0x49) == '\x02');
            *(undefined1 *)(lVar27 + 0x339) = 1;
            uStack_1d4._3_1_ = (undefined1)local_230;
            uStack_1d0 = (undefined7)((ulonglong)local_230 >> 8);
            uStack_1e4._3_1_ = (undefined1)uStack_240;
            uStack_1e0 = (undefined4)(CONCAT44(uStack_23c,uStack_240) >> 8);
            uStack_1dc._3_1_ = (undefined1)local_238;
            uStack_1dc = CONCAT13(uStack_1dc._3_1_,(int3)((uint)uStack_23c >> 8));
            uStack_1d8 = (undefined4)((ulonglong)local_238 >> 8);
            uStack_1d4._0_3_ = (undefined3)((ulonglong)local_238 >> 0x28);
            *param_1 = '\x03';
            *(undefined4 *)(param_1 + 1) = local_1e8;
            *(undefined4 *)(param_1 + 5) = uStack_1e4;
            *(undefined4 *)(param_1 + 9) = uStack_1e0;
            *(undefined4 *)(param_1 + 0xd) = uStack_1dc;
            *(undefined8 *)(param_1 + 0x10) = local_238;
            *(undefined8 *)(param_1 + 0x18) = local_230;
          }
          else {
            lVar27 = *param_3;
            local_98 = CONCAT62(local_98._2_6_,4);
            local_138 = -0x8000000000000000;
            puStack_130 = (undefined4 *)CONCAT44(puStack_130._4_4_,0x80001);
            FUN_1403007d8(lVar27,&local_138,*(char *)(lVar27 + 0x49) == '\x02');
            *(undefined1 *)(lVar27 + 0x339) = 1;
            param_1[0] = '\t';
            param_1[1] = '\x1a';
          }
          FUN_1400011d8(local_218,local_210,1,1);
        }
        else {
          lVar27 = *param_3;
          local_98 = CONCAT62(local_98._2_6_,4);
          local_138 = -0x8000000000000000;
          puStack_130 = (undefined4 *)CONCAT44(puStack_130._4_4_,0x80001);
          FUN_1403007d8(lVar27,&local_138,*(char *)(lVar27 + 0x49) == '\x02');
          *(undefined1 *)(lVar27 + 0x339) = 1;
          *param_1 = '\x03';
          param_1[8] = '\n';
        }
        goto LAB_14033beda;
      }
      puVar25 = puVar25 + 2;
      lVar27 = lVar27 + -0x10;
    } while (lVar27 != 0);
  }
  lVar27 = *param_3;
  local_98 = CONCAT62(local_98._2_6_,4);
  local_138 = -0x8000000000000000;
  puStack_130 = (undefined4 *)CONCAT44(puStack_130._4_4_,0x80001);
  FUN_1403007d8(lVar27,&local_138,*(char *)(lVar27 + 0x49) == '\x02');
  *(undefined1 *)(lVar27 + 0x339) = 1;
  param_1[0] = '\t';
  param_1[1] = '6';
LAB_14033beda:
  if (local_270 != -1) {
    FUN_1400011d8(local_270,local_280,1,1);
  }
  if (bVar13) {
    if (lVar3 < -0x7ffffffffffffffb) {
      FUN_140300b17(param_4);
    }
    else {
      if (param_4[3] != -0x7ffffffffffffffa) {
        FUN_1403044d2(param_4 + 3);
      }
      if (lVar3 != -1) {
        FUN_1400011d8(lVar3,param_4[1],1,1);
      }
    }
  }
LAB_14033bfcb:
  LOCK();
  *plVar21 = *plVar21 + -1;
  UNLOCK();
  if (*plVar21 == 0) {
    FUN_14032f508(param_2[0x16]);
  }
  if (((char)param_2[0x12] == '\0') && (param_2[0x13] != -1)) {
    FUN_1400011d8(param_2[0x13],param_2[0x14],1,1);
  }
  FUN_14032d1e3(param_2);
  FUN_14032de0c(param_2 + 0x18);
  if (param_2[10] != -3) {
    FUN_14033b7f0(param_2 + 10);
  }
  if (param_2[7] != -1) {
    FUN_140304144(param_2 + 7);
  }
LAB_14033c03f:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return;
}


