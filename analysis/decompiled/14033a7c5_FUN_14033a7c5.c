// FUN_14033a7c5 @ 14033a7c5 size=1744

char * FUN_14033a7c5(char *param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  bool bVar27;
  char cVar28;
  undefined4 *puVar29;
  HANDLE hHeap;
  undefined8 *puVar30;
  undefined8 uVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  longlong lVar34;
  undefined4 *puVar35;
  longlong local_1c8;
  longlong local_1b8;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined3 uStack_198;
  undefined4 uStack_195;
  undefined4 uStack_191;
  undefined4 uStack_18d;
  undefined4 uStack_189;
  undefined4 uStack_185;
  undefined4 local_181;
  undefined4 uStack_17d;
  undefined4 uStack_179;
  undefined4 uStack_175;
  undefined8 local_170;
  undefined8 local_168;
  longlong local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined7 uStack_108;
  undefined4 local_101;
  undefined4 uStack_fd;
  undefined4 uStack_f9;
  undefined4 uStack_f5;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 local_b0;
  undefined2 local_48;
  
  if (*(char *)((longlong)param_2 + 0x1ac) == '\0') {
    FUN_14032d23d(param_2,param_4);
  }
  lVar3 = *param_4;
  if ((lVar3 < -0x7ffffffffffffffb) || (param_4[3] != -0x7ffffffffffffffb)) {
    FUN_14032d560(&local_e8,param_4,&DAT_140550ba0,1,&DAT_1405512a8,1);
    cVar28 = (char)local_e8;
    local_1a8 = (undefined4)CONCAT43(uStack_e4,local_e8._1_3_);
    uStack_1a4 = (undefined4)
                 (CONCAT17((undefined1)uStack_e0,CONCAT43(uStack_e4,local_e8._1_3_)) >> 0x20);
    uStack_1a0 = (undefined4)CONCAT43(uStack_dc,uStack_e0._1_3_);
    uStack_19c = (undefined4)
                 (CONCAT17((undefined1)local_d8,CONCAT43(uStack_dc,uStack_e0._1_3_)) >> 0x20);
    uStack_198 = local_d8._1_3_;
    uStack_195 = uStack_d4;
    uStack_191 = uStack_d0;
    uStack_18d = uStack_cc;
    uStack_189 = local_c8;
    uStack_185 = uStack_c4;
    local_181 = uStack_c0;
    uStack_17d = uStack_bc;
    uStack_179 = (undefined4)CONCAT71(uStack_b7,local_b8);
    uStack_175 = (undefined4)((uint7)uStack_b7 >> 0x18);
    FUN_140300b17(param_4);
    if (cVar28 == -1) {
      bVar27 = false;
      goto LAB_14033a90d;
    }
    uStack_f5 = uStack_175;
    local_118 = CONCAT17((char)uStack_191,CONCAT43(uStack_195,uStack_198));
    uStack_110 = CONCAT17((undefined1)uStack_189,CONCAT43(uStack_18d,uStack_191._1_3_));
    uStack_108 = CONCAT43(uStack_185,uStack_189._1_3_);
    local_101 = local_181;
    uStack_fd = uStack_17d;
    uStack_f9 = uStack_179;
    local_128 = local_1a8;
    uStack_124 = uStack_1a4;
    uStack_120 = uStack_1a0;
    uStack_11c = uStack_19c;
    *(ulonglong *)(param_1 + 0x30) = CONCAT44(uStack_175,uStack_179);
    *(ulonglong *)(param_1 + 0x21) = CONCAT17((char)local_181,uStack_108);
    *(ulonglong *)(param_1 + 0x29) =
         CONCAT17((undefined1)uStack_179,CONCAT43(uStack_17d,local_181._1_3_));
    *(undefined8 *)(param_1 + 0x11) = local_118;
    *(undefined8 *)(param_1 + 0x19) = uStack_110;
    *(undefined4 *)(param_1 + 1) = local_1a8;
    *(undefined4 *)(param_1 + 5) = uStack_1a4;
    *(undefined4 *)(param_1 + 9) = uStack_1a0;
    *(undefined4 *)(param_1 + 0xd) = uStack_19c;
    *param_1 = cVar28;
    *(undefined8 *)(param_1 + 0x38) = local_b0;
  }
  else {
    lVar4 = param_4[4];
    lVar34 = param_4[5];
    local_181 = (undefined4)param_4[8];
    uStack_17d = (undefined4)((ulonglong)param_4[8] >> 0x20);
    uStack_179 = (undefined4)param_4[9];
    uStack_175 = (undefined4)((ulonglong)param_4[9] >> 0x20);
    uStack_191 = (undefined4)param_4[6];
    uStack_18d = (undefined4)((ulonglong)param_4[6] >> 0x20);
    uStack_189 = (undefined4)param_4[7];
    uStack_185 = (undefined4)((ulonglong)param_4[7] >> 0x20);
    uStack_1a4._3_1_ = (undefined1)lVar4;
    uStack_1a0 = (undefined4)((ulonglong)lVar4 >> 8);
    uStack_19c._0_3_ = (undefined3)((ulonglong)lVar4 >> 0x28);
    uStack_19c._3_1_ = (undefined1)lVar34;
    uStack_198 = (undefined3)((ulonglong)lVar34 >> 8);
    uStack_195 = (undefined4)((ulonglong)lVar34 >> 0x20);
    bVar27 = true;
LAB_14033a90d:
    uVar8 = uStack_17d;
    uVar7 = local_181;
    local_158 = CONCAT31((undefined3)uStack_1a0,uStack_1a4._3_1_);
    uStack_154 = CONCAT31((undefined3)uStack_19c,uStack_1a0._3_1_);
    uStack_150 = CONCAT31(uStack_198,uStack_19c._3_1_);
    local_101 = local_181;
    uStack_fd = uStack_17d;
    uStack_f9 = uStack_179;
    uStack_f5 = uStack_175;
    local_148 = uStack_191;
    uStack_144 = uStack_18d;
    uStack_140 = uStack_189;
    uStack_13c = uStack_185;
    uStack_14c = uStack_195;
    local_138 = local_181;
    uStack_134 = uStack_17d;
    uStack_130 = uStack_179;
    uStack_12c = uStack_175;
    if (CONCAT44(uStack_18d,uStack_191) == 0) {
      puVar32 = (undefined4 *)CONCAT44(uStack_17d,local_181);
      lVar4 = CONCAT44(uStack_175,uStack_179);
      if ((lVar4 == 0) || (*(longlong *)(puVar32 + 6) == -2)) {
LAB_14033aab7:
        local_1b8 = 1;
        local_1c8 = 0;
        uVar31 = 1;
        lVar34 = 0;
      }
      else {
        if (*(longlong *)(puVar32 + 6) == -1) {
          uStack_e0 = (undefined4)*(undefined8 *)(puVar32 + 8);
          uStack_dc = (undefined4)((ulonglong)*(undefined8 *)(puVar32 + 8) >> 0x20);
          local_d8 = (undefined4)*(undefined8 *)(puVar32 + 10);
          uStack_d4 = (undefined4)((ulonglong)*(undefined8 *)(puVar32 + 10) >> 0x20);
          local_e8 = 0xffffffff;
          uStack_e4 = 0xffffffff;
        }
        else {
          FUN_1403de402(&local_e8);
        }
        FUN_140304445(&local_1a8,&local_e8);
        lVar34 = CONCAT44(uStack_1a4,local_1a8);
        if (lVar34 == -1) goto LAB_14033aab7;
        local_1c8 = CONCAT17((char)uStack_191,CONCAT43(uStack_195,uStack_198));
        if ((char)uStack_191 < '\0') {
          uVar31 = 0;
LAB_14033aab0:
          FUN_14046a627(uVar31,local_1c8);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        local_1b8 = 1;
        uVar31 = CONCAT44(uStack_19c,uStack_1a0);
        if (local_1c8 == 0) {
          local_1c8 = 0;
        }
        else {
          local_1b8 = FUN_140361f10(0,local_1c8);
          if (local_1b8 == 0) {
            uVar31 = 1;
            goto LAB_14033aab0;
          }
          FUN_140469a10(local_1b8,uVar31,local_1c8);
        }
      }
      FUN_1400011d8(lVar34,uVar31,1,1);
      local_168 = CONCAT44(uStack_154,local_158);
      local_170 = CONCAT44(uStack_14c,uStack_150);
      puVar33 = puVar32 + lVar4 * 0xc;
      local_160 = CONCAT44(uStack_13c,uStack_140) * 2;
      puVar35 = puVar32;
      if (lVar4 != 0) {
        puVar29 = puVar32;
        do {
          puVar35 = puVar29;
          local_e8 = *puVar35;
          uStack_e4 = puVar35[1];
          uStack_e0 = puVar35[2];
          uStack_dc = puVar35[3];
          local_d8 = puVar35[4];
          uStack_d4 = puVar35[5];
          uStack_d0 = puVar35[6];
          uStack_cc = puVar35[7];
          local_c8 = puVar35[8];
          uStack_c4 = puVar35[9];
          uStack_c0 = puVar35[10];
          uStack_bc = puVar35[0xb];
          if (*(ulonglong *)(puVar35 + 6) < 0xfffffffffffffffe) {
            FUN_1400011d8(*(ulonglong *)(puVar35 + 6),*(undefined8 *)(puVar35 + 8),1,1);
          }
          *(ulonglong *)(puVar32 + 4) = CONCAT44(uStack_d4,local_d8);
          *puVar32 = local_e8;
          puVar32[1] = uStack_e4;
          puVar32[2] = uStack_e0;
          puVar32[3] = uStack_dc;
          puVar32 = puVar32 + 6;
          puVar29 = puVar35 + 0xc;
        } while (puVar35 + 0xc != puVar33);
        puVar35 = puVar35 + 0xc;
      }
      FUN_140304980(puVar35,((ulonglong)((longlong)puVar33 - (longlong)puVar35) >> 4) *
                            -0x5555555555555555);
      FUN_140304980(8,0);
      FUN_1400011d8(0,8,8,0x30);
      FUN_1400011d8(local_168,local_170,1,1);
      local_e8 = uVar7;
      uStack_e4 = uVar8;
      uStack_e0 = uVar7;
      uStack_dc = uVar8;
      local_d8 = (undefined4)local_160;
      uStack_d4 = (undefined4)((ulonglong)local_160 >> 0x20);
      uStack_d0 = SUB84(puVar32,0);
      uStack_cc = (undefined4)((ulonglong)puVar32 >> 0x20);
      FUN_14030c834(&local_1a8);
      uVar31 = param_2[0x16];
      uVar5 = param_2[0x17];
      uVar1 = *(undefined2 *)(param_2 + 0x35);
      uVar2 = *(undefined2 *)((longlong)param_2 + 0x1aa);
      puVar30 = (undefined8 *)FUN_140361f10(0,0x1e0);
      if (puVar30 == (undefined8 *)0x0) {
        FUN_14046a644(8,0x1e0);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      puVar30[2] = CONCAT17((char)uStack_191,CONCAT43(uStack_195,uStack_198));
      *puVar30 = CONCAT44(uStack_1a4,local_1a8);
      puVar30[1] = CONCAT44(uStack_19c,uStack_1a0);
      puVar30[3] = local_1c8;
      puVar30[4] = local_1b8;
      puVar30[5] = local_1c8;
      puVar30[0xc] = param_2[6];
      uVar22 = *param_2;
      uVar23 = param_2[1];
      uVar24 = param_2[2];
      uVar25 = param_2[3];
      uVar26 = param_2[5];
      puVar30[10] = param_2[4];
      puVar30[0xb] = uVar26;
      puVar30[8] = uVar24;
      puVar30[9] = uVar25;
      puVar30[6] = uVar22;
      puVar30[7] = uVar23;
      puVar30[0xf] = param_2[9];
      uVar22 = param_2[8];
      puVar30[0xd] = param_2[7];
      puVar30[0xe] = uVar22;
      uVar22 = param_2[10];
      uVar23 = param_2[0xb];
      uVar24 = param_2[0xc];
      uVar25 = param_2[0xd];
      uVar7 = *(undefined4 *)(param_2 + 0xe);
      uVar8 = *(undefined4 *)((longlong)param_2 + 0x74);
      uVar9 = *(undefined4 *)(param_2 + 0xf);
      uVar10 = *(undefined4 *)((longlong)param_2 + 0x7c);
      uVar11 = *(undefined4 *)((longlong)param_2 + 0x84);
      uVar12 = *(undefined4 *)(param_2 + 0x11);
      uVar13 = *(undefined4 *)((longlong)param_2 + 0x8c);
      *(undefined4 *)(puVar30 + 0x16) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)((longlong)puVar30 + 0xb4) = uVar11;
      *(undefined4 *)(puVar30 + 0x17) = uVar12;
      *(undefined4 *)((longlong)puVar30 + 0xbc) = uVar13;
      *(undefined4 *)(puVar30 + 0x14) = uVar7;
      *(undefined4 *)((longlong)puVar30 + 0xa4) = uVar8;
      *(undefined4 *)(puVar30 + 0x15) = uVar9;
      *(undefined4 *)((longlong)puVar30 + 0xac) = uVar10;
      puVar30[0x12] = uVar24;
      puVar30[0x13] = uVar25;
      puVar30[0x10] = uVar22;
      puVar30[0x11] = uVar23;
      uVar7 = *(undefined4 *)(param_2 + 0x12);
      uVar8 = *(undefined4 *)((longlong)param_2 + 0x94);
      uVar9 = *(undefined4 *)(param_2 + 0x13);
      uVar10 = *(undefined4 *)((longlong)param_2 + 0x9c);
      uVar11 = *(undefined4 *)((longlong)param_2 + 0xa4);
      uVar12 = *(undefined4 *)(param_2 + 0x15);
      uVar13 = *(undefined4 *)((longlong)param_2 + 0xac);
      *(undefined4 *)(puVar30 + 0x1a) = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)((longlong)puVar30 + 0xd4) = uVar11;
      *(undefined4 *)(puVar30 + 0x1b) = uVar12;
      *(undefined4 *)((longlong)puVar30 + 0xdc) = uVar13;
      *(undefined4 *)(puVar30 + 0x18) = uVar7;
      *(undefined4 *)((longlong)puVar30 + 0xc4) = uVar8;
      *(undefined4 *)(puVar30 + 0x19) = uVar9;
      *(undefined4 *)((longlong)puVar30 + 0xcc) = uVar10;
      puVar30[0x1c] = uVar31;
      puVar30[0x1d] = uVar5;
      FUN_140469a10(puVar30 + 0x1e,param_2 + 0x18,0xa8);
      uVar7 = *(undefined4 *)((longlong)param_2 + 0x16c);
      uVar8 = *(undefined4 *)(param_2 + 0x2e);
      uVar9 = *(undefined4 *)((longlong)param_2 + 0x174);
      uVar10 = *(undefined4 *)(param_2 + 0x2f);
      uVar11 = *(undefined4 *)((longlong)param_2 + 0x17c);
      uVar12 = *(undefined4 *)(param_2 + 0x30);
      uVar13 = *(undefined4 *)((longlong)param_2 + 0x184);
      uVar14 = *(undefined4 *)(param_2 + 0x31);
      uVar15 = *(undefined4 *)((longlong)param_2 + 0x18c);
      uVar16 = *(undefined4 *)(param_2 + 0x32);
      uVar17 = *(undefined4 *)((longlong)param_2 + 0x194);
      uVar18 = *(undefined4 *)(param_2 + 0x33);
      uVar19 = *(undefined4 *)((longlong)param_2 + 0x19c);
      uVar20 = *(undefined4 *)(param_2 + 0x34);
      uVar21 = *(undefined4 *)((longlong)param_2 + 0x1a4);
      *(undefined4 *)(puVar30 + 0x33) = *(undefined4 *)(param_2 + 0x2d);
      *(undefined4 *)((longlong)puVar30 + 0x19c) = uVar7;
      *(undefined4 *)(puVar30 + 0x34) = uVar8;
      *(undefined4 *)((longlong)puVar30 + 0x1a4) = uVar9;
      *(undefined4 *)(puVar30 + 0x35) = uVar10;
      *(undefined4 *)((longlong)puVar30 + 0x1ac) = uVar11;
      *(undefined4 *)(puVar30 + 0x36) = uVar12;
      *(undefined4 *)((longlong)puVar30 + 0x1b4) = uVar13;
      *(undefined4 *)(puVar30 + 0x37) = uVar14;
      *(undefined4 *)((longlong)puVar30 + 0x1bc) = uVar15;
      *(undefined4 *)(puVar30 + 0x38) = uVar16;
      *(undefined4 *)((longlong)puVar30 + 0x1c4) = uVar17;
      *(undefined4 *)(puVar30 + 0x39) = uVar18;
      *(undefined4 *)((longlong)puVar30 + 0x1cc) = uVar19;
      *(undefined4 *)(puVar30 + 0x3a) = uVar20;
      *(undefined4 *)((longlong)puVar30 + 0x1d4) = uVar21;
      *(undefined2 *)(puVar30 + 0x3b) = uVar1;
      *(undefined2 *)((longlong)puVar30 + 0x1da) = uVar2;
      *(undefined8 **)(param_1 + 8) = puVar30;
      *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140554db0;
      *param_1 = -1;
      if (bVar27) {
        if (lVar3 < -0x7ffffffffffffffb) {
          FUN_140300b17(param_4);
        }
        else {
          if (param_4[3] != -0x7ffffffffffffffb) {
            FUN_1403044d2(param_4 + 3);
          }
          if (lVar3 != -1) {
            FUN_1400011d8(lVar3,param_4[1],1,1);
          }
        }
      }
      goto LAB_14033aa3b;
    }
    lVar4 = *param_3;
    local_48 = 4;
    local_e8 = 0;
    uStack_e4 = 0x80000000;
    uStack_e0 = 0x100001;
    FUN_1403007d8(lVar4,&local_e8,*(char *)(lVar4 + 0x49) == '\x02');
    *(undefined1 *)(lVar4 + 0x339) = 1;
    *param_1 = '\x03';
    param_1[8] = '\x05';
    FUN_140304834(&local_158);
    if (bVar27) {
      if (lVar3 < -0x7ffffffffffffffb) {
        FUN_140300b17(param_4);
      }
      else {
        if (param_4[3] != -0x7ffffffffffffffb) {
          FUN_1403044d2(param_4 + 3);
        }
        if (lVar3 != -1) {
          FUN_1400011d8(lVar3,param_4[1],1,1);
        }
      }
    }
  }
  FUN_14033d51c(param_2);
LAB_14033aa3b:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


