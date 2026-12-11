// FUN_14033ae95 @ 14033ae95 size=1937

void FUN_14033ae95(char *param_1,longlong *param_2,longlong param_3,longlong *param_4)

{
  undefined2 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  longlong lVar15;
  longlong lVar16;
  short *psVar17;
  short sVar18;
  HANDLE hHeap;
  longlong lVar19;
  short *psVar20;
  longlong lVar21;
  undefined **ppuVar22;
  short *psVar23;
  longlong lVar24;
  longlong lVar25;
  undefined8 *puVar26;
  longlong *plVar27;
  undefined8 *puVar28;
  short *psVar29;
  longlong lVar30;
  undefined8 local_1b8;
  longlong local_1a8;
  longlong local_188;
  short *psStack_180;
  longlong local_178;
  longlong lStack_170;
  longlong local_168;
  longlong lStack_160;
  longlong local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  longlong local_140;
  longlong local_138;
  longlong lStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  longlong local_f8;
  longlong lStack_f0;
  longlong local_e8;
  longlong lStack_e0;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong lStack_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char local_80;
  undefined4 local_7f;
  undefined3 uStack_7b;
  longlong *local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  if ((*param_4 < -0x7ffffffffffffffb) || (param_4[3] != -0x7ffffffffffffff7)) {
    FUN_14032d560(&local_80,param_4,&DAT_140550ba0,1,&DAT_1405512ae,1);
    plVar27 = local_78;
    if (local_80 == -1) goto LAB_14033af4e;
    *(uint *)(param_1 + 4) = CONCAT31(uStack_7b,local_7f._3_1_);
    *(undefined4 *)(param_1 + 1) = local_7f;
    *(undefined4 *)(param_1 + 0x10) = local_70;
    *(undefined4 *)(param_1 + 0x14) = uStack_6c;
    *(undefined4 *)(param_1 + 0x18) = uStack_68;
    *(undefined4 *)(param_1 + 0x1c) = uStack_64;
    *(undefined8 *)(param_1 + 0x20) = local_60;
    *(undefined8 *)(param_1 + 0x28) = uStack_58;
    *(undefined8 *)(param_1 + 0x30) = local_50;
    *(undefined8 *)(param_1 + 0x38) = uStack_48;
    *param_1 = local_80;
    *(longlong **)(param_1 + 8) = local_78;
  }
  else {
    plVar27 = param_4 + 4;
LAB_14033af4e:
    FUN_14032d23d(param_2,param_4);
    if (plVar27[2] == 0) {
      lVar24 = 2;
      if (plVar27[3] != -1) {
        lVar24 = plVar27[4];
      }
      lVar19 = 0;
      if (plVar27[3] != -1) {
        lVar19 = plVar27[5];
      }
      local_c8 = lVar24 + lVar19 * 4;
      local_d0 = lVar24;
      sVar18 = FUN_14030a96f();
      lVar2 = local_c8;
      lVar19 = local_d0;
      if (sVar18 != -1) {
        lVar25 = 0x10;
        psVar20 = (short *)FUN_140361f10(0);
        if (psVar20 == (short *)0x0) {
          FUN_14046a627(2,0x10);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        *psVar20 = sVar18;
        psVar20[1] = (short)lVar24;
        local_188 = 4;
        local_178 = 1;
        local_c0 = lVar19;
        lStack_b8 = lVar2;
        psStack_180 = psVar20;
        while (lVar19 = local_178, sVar18 = FUN_14030a96f(), psVar17 = psStack_180,
              lVar24 = local_188, sVar18 != -1) {
          sVar6 = (short)lVar25;
          if (lVar19 == local_188) {
            lVar25 = lVar19;
            FUN_14046c962(&local_188,lVar19,1,2,4);
            psVar20 = psStack_180;
          }
          psVar20[lVar19 * 2] = sVar18;
          psVar20[lVar19 * 2 + 1] = sVar6;
          local_178 = lVar19 + 1;
        }
        psVar20 = (short *)plVar27[10];
        psVar29 = psVar20;
        if (plVar27[9] == -1) {
          psVar29 = (short *)0x0;
        }
        lVar2 = param_2[0xe];
        if ((plVar27[9] == -1) || (*(longlong *)(lVar2 + 0x60) == 0)) {
          local_1b8 = 0;
        }
        else {
          local_1a8 = plVar27[0xb];
          puVar28 = *(undefined8 **)(lVar2 + 0x58);
          puVar26 = puVar28 + *(longlong *)(lVar2 + 0x60) * 2;
          local_1b8 = 0;
          lVar25 = local_1a8;
          do {
            sVar18 = (**(code **)(puVar28[1] + 0x28))(*puVar28);
            if (local_1a8 != 0) {
              psVar23 = psVar29;
              do {
                if ((*psVar23 == sVar18) && ((sVar18 != 3 || (psVar23[1] == (short)lVar25)))) {
                  local_1b8 = *puVar28;
                  local_1a8 = puVar28[1];
                  goto LAB_14033b268;
                }
                psVar23 = psVar23 + 2;
              } while (psVar23 != psVar20 + local_1a8 * 2);
            }
            puVar28 = puVar28 + 2;
          } while (puVar28 != puVar26);
        }
LAB_14033b268:
        lVar25 = *(longlong *)(lVar2 + 0x100);
        lVar21 = *(longlong *)(lVar2 + 0x108);
        lVar3 = *(longlong *)(lVar21 + 0x10);
        lVar4 = plVar27[8];
        if (plVar27[6] == -1) {
          lVar30 = 0;
        }
        else {
          lVar30 = plVar27[7];
        }
        FUN_1403de402(&local_188,plVar27[1],plVar27[2]);
        FUN_14033b626(&local_c0,lVar25 + (lVar3 - 1U & 0xfffffffffffffff0) + 0x10,
                      *(undefined8 *)(lVar21 + 0x20),lVar30,lVar4,psVar17,lVar19,&local_188,
                      local_1b8,local_1a8);
        if (*(char *)((longlong)param_2 + 0x16c) == '\0') {
          local_f8 = param_2[10];
          lStack_f0 = param_2[0xb];
          local_e8 = param_2[0xc];
          lStack_e0 = param_2[0xd];
          lVar19 = param_2[0xf];
          local_188 = *param_2;
          psStack_180 = (short *)param_2[1];
          local_178 = param_2[2];
          lStack_170 = param_2[3];
          local_168 = param_2[4];
          lStack_160 = param_2[5];
          local_158 = param_2[6];
          lVar25 = param_2[0x2d];
          uVar1 = *(undefined2 *)((longlong)param_2 + 0x16a);
          local_108 = local_90;
          uStack_104 = uStack_8c;
          uStack_100 = uStack_88;
          uStack_fc = uStack_84;
          local_118 = local_a0;
          uStack_114 = uStack_9c;
          uStack_110 = uStack_98;
          uStack_10c = uStack_94;
          local_128 = local_b0;
          uStack_124 = uStack_ac;
          uStack_120 = uStack_a8;
          uStack_11c = uStack_a4;
          local_138 = local_c0;
          lStack_130 = lStack_b8;
          local_150 = (undefined4)param_2[7];
          uStack_14c = *(undefined4 *)((longlong)param_2 + 0x3c);
          uStack_148 = (undefined4)param_2[8];
          uStack_144 = *(undefined4 *)((longlong)param_2 + 0x44);
          local_140 = param_2[9];
          lVar21 = FUN_140361f10(0,0x1b0);
          if (lVar21 == 0) goto LAB_14033b604;
          FUN_140469a10(lVar21,&local_188,0xb0);
          *(longlong *)(lVar21 + 0xb0) = lVar2;
          *(longlong *)(lVar21 + 0xb8) = lVar19;
          FUN_140469a10(lVar21 + 0xc0,param_2 + 0x10,0xa8);
          uVar7 = *(undefined4 *)((longlong)param_2 + 300);
          lVar19 = param_2[0x26];
          uVar8 = *(undefined4 *)((longlong)param_2 + 0x134);
          lVar2 = param_2[0x27];
          uVar9 = *(undefined4 *)((longlong)param_2 + 0x13c);
          lVar3 = param_2[0x28];
          uVar10 = *(undefined4 *)((longlong)param_2 + 0x144);
          lVar4 = param_2[0x29];
          uVar11 = *(undefined4 *)((longlong)param_2 + 0x14c);
          lVar30 = param_2[0x2a];
          uVar12 = *(undefined4 *)((longlong)param_2 + 0x154);
          lVar15 = param_2[0x2b];
          uVar13 = *(undefined4 *)((longlong)param_2 + 0x15c);
          lVar16 = param_2[0x2c];
          uVar14 = *(undefined4 *)((longlong)param_2 + 0x164);
          *(int *)(lVar21 + 0x168) = (int)param_2[0x25];
          *(undefined4 *)(lVar21 + 0x16c) = uVar7;
          *(int *)(lVar21 + 0x170) = (int)lVar19;
          *(undefined4 *)(lVar21 + 0x174) = uVar8;
          *(int *)(lVar21 + 0x178) = (int)lVar2;
          *(undefined4 *)(lVar21 + 0x17c) = uVar9;
          *(int *)(lVar21 + 0x180) = (int)lVar3;
          *(undefined4 *)(lVar21 + 0x184) = uVar10;
          *(int *)(lVar21 + 0x188) = (int)lVar4;
          *(undefined4 *)(lVar21 + 0x18c) = uVar11;
          *(int *)(lVar21 + 400) = (int)lVar30;
          *(undefined4 *)(lVar21 + 0x194) = uVar12;
          *(int *)(lVar21 + 0x198) = (int)lVar15;
          *(undefined4 *)(lVar21 + 0x19c) = uVar13;
          *(int *)(lVar21 + 0x1a0) = (int)lVar16;
          *(undefined4 *)(lVar21 + 0x1a4) = uVar14;
          *(short *)(lVar21 + 0x1a8) = (short)lVar25;
          *(undefined2 *)(lVar21 + 0x1aa) = uVar1;
          *(undefined1 *)(lVar21 + 0x1ac) = 0;
          ppuVar22 = &PTR_FUN_140554920;
        }
        else {
          local_f8 = param_2[10];
          lStack_f0 = param_2[0xb];
          local_e8 = param_2[0xc];
          lStack_e0 = param_2[0xd];
          lVar19 = param_2[0xf];
          local_188 = *param_2;
          psStack_180 = (short *)param_2[1];
          local_178 = param_2[2];
          lStack_170 = param_2[3];
          local_168 = param_2[4];
          lStack_160 = param_2[5];
          local_158 = param_2[6];
          lVar25 = param_2[0x2d];
          uVar1 = *(undefined2 *)((longlong)param_2 + 0x16a);
          local_108 = local_90;
          uStack_104 = uStack_8c;
          uStack_100 = uStack_88;
          uStack_fc = uStack_84;
          local_118 = local_a0;
          uStack_114 = uStack_9c;
          uStack_110 = uStack_98;
          uStack_10c = uStack_94;
          local_128 = local_b0;
          uStack_124 = uStack_ac;
          uStack_120 = uStack_a8;
          uStack_11c = uStack_a4;
          local_138 = local_c0;
          lStack_130 = lStack_b8;
          local_150 = (undefined4)param_2[7];
          uStack_14c = *(undefined4 *)((longlong)param_2 + 0x3c);
          uStack_148 = (undefined4)param_2[8];
          uStack_144 = *(undefined4 *)((longlong)param_2 + 0x44);
          local_140 = param_2[9];
          lVar21 = FUN_140361f10(0,0x1b0);
          if (lVar21 == 0) {
LAB_14033b604:
            FUN_14046a644(8,0x1b0);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          FUN_140469a10(lVar21,&local_188,0xb0);
          *(longlong *)(lVar21 + 0xb0) = lVar2;
          *(longlong *)(lVar21 + 0xb8) = lVar19;
          FUN_140469a10(lVar21 + 0xc0,param_2 + 0x10,0xa8);
          uVar7 = *(undefined4 *)((longlong)param_2 + 300);
          lVar19 = param_2[0x26];
          uVar8 = *(undefined4 *)((longlong)param_2 + 0x134);
          lVar2 = param_2[0x27];
          uVar9 = *(undefined4 *)((longlong)param_2 + 0x13c);
          lVar3 = param_2[0x28];
          uVar10 = *(undefined4 *)((longlong)param_2 + 0x144);
          lVar4 = param_2[0x29];
          uVar11 = *(undefined4 *)((longlong)param_2 + 0x14c);
          lVar30 = param_2[0x2a];
          uVar12 = *(undefined4 *)((longlong)param_2 + 0x154);
          lVar15 = param_2[0x2b];
          uVar13 = *(undefined4 *)((longlong)param_2 + 0x15c);
          lVar16 = param_2[0x2c];
          uVar14 = *(undefined4 *)((longlong)param_2 + 0x164);
          *(int *)(lVar21 + 0x168) = (int)param_2[0x25];
          *(undefined4 *)(lVar21 + 0x16c) = uVar7;
          *(int *)(lVar21 + 0x170) = (int)lVar19;
          *(undefined4 *)(lVar21 + 0x174) = uVar8;
          *(int *)(lVar21 + 0x178) = (int)lVar2;
          *(undefined4 *)(lVar21 + 0x17c) = uVar9;
          *(int *)(lVar21 + 0x180) = (int)lVar3;
          *(undefined4 *)(lVar21 + 0x184) = uVar10;
          *(int *)(lVar21 + 0x188) = (int)lVar4;
          *(undefined4 *)(lVar21 + 0x18c) = uVar11;
          *(int *)(lVar21 + 400) = (int)lVar30;
          *(undefined4 *)(lVar21 + 0x194) = uVar12;
          *(int *)(lVar21 + 0x198) = (int)lVar15;
          *(undefined4 *)(lVar21 + 0x19c) = uVar13;
          *(int *)(lVar21 + 0x1a0) = (int)lVar16;
          *(undefined4 *)(lVar21 + 0x1a4) = uVar14;
          *(short *)(lVar21 + 0x1a8) = (short)lVar25;
          *(undefined2 *)(lVar21 + 0x1aa) = uVar1;
          ppuVar22 = &PTR_FUN_140554200;
        }
        *(longlong *)(param_1 + 8) = lVar21;
        *(undefined ***)(param_1 + 0x10) = ppuVar22;
        *param_1 = -1;
        FUN_1400011d8(lVar24,psVar17,2,4);
        FUN_140300b17(param_4);
        goto LAB_14033b00d;
      }
      local_e8 = CONCAT62(local_e8._2_6_,4);
      local_188 = -0x8000000000000000;
      psStack_180 = (short *)CONCAT44(psStack_180._4_4_,0x60001);
      FUN_1403007d8(param_3,&local_188,*(char *)(param_3 + 0x49) == '\x02');
      *(undefined1 *)(param_3 + 0x339) = 1;
      *param_1 = '\b';
      param_1[8] = '\x05';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = -0x80;
      FUN_1400011d8(0,2,2,4);
    }
    else {
      local_e8 = CONCAT62(local_e8._2_6_,4);
      local_188 = -0x8000000000000000;
      psStack_180 = (short *)CONCAT44(psStack_180._4_4_,0x100001);
      FUN_1403007d8(param_3,&local_188,*(char *)(param_3 + 0x49) == '\x02');
      *(undefined1 *)(param_3 + 0x339) = 1;
      *param_1 = '\x03';
      param_1[8] = '\x05';
    }
  }
  FUN_140300b17(param_4);
  plVar27 = (longlong *)param_2[0xe];
  LOCK();
  *plVar27 = *plVar27 + -1;
  UNLOCK();
  if (*plVar27 == 0) {
    FUN_14032f508(param_2[0xe]);
  }
  if (((char)param_2[10] == '\0') && (param_2[0xb] != -1)) {
    FUN_1400011d8(param_2[0xb],param_2[0xc],1,1);
  }
  FUN_14032d1e3(param_2);
  FUN_14032de0c(param_2 + 0x10);
  if (param_2[7] != -1) {
    FUN_140304144(param_2 + 7);
  }
LAB_14033b00d:
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014033b02e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_2);
  return;
}


