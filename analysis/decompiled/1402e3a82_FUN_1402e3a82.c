// FUN_1402e3a82 @ 1402e3a82 size=1516

void FUN_1402e3a82(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined2 uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  longlong lVar6;
  char cVar7;
  ushort uVar8;
  uint uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  uint uVar14;
  longlong lVar15;
  code *pcVar16;
  longlong lVar17;
  undefined8 *puVar18;
  undefined1 (*pauVar19) [16];
  undefined1 *puVar20;
  undefined ***pppuVar21;
  char **ppcVar22;
  undefined1 (*pauVar23) [16];
  undefined1 unaff_R13B;
  longlong lVar24;
  undefined4 local_220;
  undefined3 uStack_21c;
  char *local_1f8 [4];
  undefined **local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined2 local_1a0;
  undefined **local_198 [7];
  char *local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined2 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined1 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  code *pcStack_f0;
  longlong local_e8;
  longlong alStack_e0 [3];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined2 local_a0;
  char local_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined2 local_70;
  undefined6 uStack_6e;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar9 = *(uint *)(param_2 + 0x34);
  if (uVar9 != 0) {
    if (*(longlong *)(param_2 + 0x20) == 0) {
      cVar7 = '\x01';
    }
    else {
      cVar7 = (**(code **)(*(longlong *)(param_2 + 0x28) + 0x18))
                        ((*(longlong *)(*(longlong *)(param_2 + 0x28) + 0x10) - 1U &
                         0xfffffffffffffff0) + *(longlong *)(param_2 + 0x20) + 0x10,param_3);
    }
    local_90 = cVar7;
    if (4 < DAT_1405cbcb8) {
      local_f8 = &local_90;
      pcStack_f0 = FUN_140021950;
      local_1f8[0] = "reqwest::retry::scope";
      local_1f8[1] = (char *)0x15;
      local_1f8[2] = "reqwest::retry::scope";
      local_1f8[3] = (char *)0x15;
      local_1d8 = &PTR_s____cargo_registry_src_index_crat_14054b110;
      FUN_1402ad541(&DAT_14054b0f8,&local_f8,5);
    }
    if (cVar7 == '\0') goto LAB_1402e3d55;
  }
  if (uVar9 < *(uint *)(param_2 + 0x30)) {
    if ((undefined8 *)param_3[0x1c] != (undefined8 *)0x0) {
      puVar18 = param_3 + 0x1f;
      (**(code **)param_3[0x1c])(&local_60,puVar18,param_3[0x1d],param_3[0x1e]);
      local_130 = (undefined8 *)0x101010101010101;
      local_140 = 0x101010101010101;
      uStack_138 = 0x101010101010101;
      local_198[4] = (undefined **)0x0;
      local_198[5] = (undefined **)0x0;
      local_1d0 = 0;
      uStack_1c8 = 0;
      local_198[0]._0_1_ = 0;
      local_198[2] = &PTR_LAB_1404bfa38;
      local_198[3] = (undefined **)0x1;
      local_198[6] = &PTR_LAB_1404bfa38;
      local_160 = "/";
      local_158 = 1;
      uVar13 = 0;
      local_150 = 0;
      local_148 = 0xffff;
      local_120 = 2;
      local_1f8[0] = (char *)0x0;
      local_1f8[3] = (char *)0x0;
      local_1d8 = (undefined **)0x8;
      local_1c0 = 8;
      local_1b8 = 0;
      local_1b0 = 2;
      local_1a8 = 0;
      local_1a0 = 0;
      local_128 = (undefined8 *)0x0;
      local_108 = local_50;
      uStack_104 = uStack_4c;
      uStack_100 = uStack_48;
      uStack_fc = uStack_44;
      local_118 = local_60;
      uStack_110 = uStack_58;
      bVar2 = *(byte *)(param_3 + 0x17);
      plVar10 = (longlong *)(ulonglong)bVar2;
      if (9 < bVar2) {
        if (bVar2 == 10) {
          local_220 = *(undefined4 *)((longlong)param_3 + 0xb9);
          uStack_21c = (undefined3)((uint)*(undefined4 *)((longlong)param_3 + 0xbc) >> 8);
          uVar13 = param_3[0x18];
          puVar18 = (undefined8 *)(ulonglong)*(byte *)(param_3 + 0x19);
        }
        else {
          puVar18 = (undefined8 *)param_3[0x19];
          uVar13 = FUN_140034c93(param_3[0x18]);
        }
      }
      local_140._0_5_ = CONCAT41(local_220,bVar2);
      local_140 = CONCAT44(CONCAT31(uStack_21c,local_220._3_1_),(undefined4)local_140);
      cVar7 = *(char *)(param_3 + 0xc);
      uStack_138 = uVar13;
      local_130 = puVar18;
      if (cVar7 != '\0') {
        if (cVar7 == '\x02') {
          plVar10 = (longlong *)FUN_14003948f();
          puVar18 = (undefined8 *)param_3[0xd];
          (**(code **)*puVar18)(&local_f8,puVar18 + 3,puVar18[1],puVar18[2]);
          plVar10[2] = local_e8;
          plVar10[3] = alStack_e0[0];
          *plVar10 = (longlong)local_f8;
          plVar10[1] = (longlong)pcStack_f0;
        }
        else {
          unaff_R13B = *(undefined1 *)((longlong)param_3 + 0x61);
        }
      }
      (**(code **)param_3[0xe])(&local_e8,param_3 + 0x11,param_3[0xf],param_3[0x10]);
      (**(code **)param_3[0x12])(&local_90,param_3 + 0x15,param_3[0x13],param_3[0x14]);
      local_70 = *(undefined2 *)(param_3 + 0x16);
      local_f8._0_2_ = CONCAT11(unaff_R13B,cVar7);
      local_c8 = CONCAT71(uStack_8f,local_90);
      uStack_c0 = uStack_88;
      local_b8 = local_80;
      uStack_b4 = uStack_7c;
      local_a8 = CONCAT62(uStack_6e,local_70);
      puVar12 = (undefined8 *)0x0;
      pcStack_f0 = (code *)plVar10;
      FUN_14002a189(0);
      puVar18 = &local_f8;
      pppuVar21 = local_198;
      for (lVar15 = 0xb; lVar15 != 0; lVar15 = lVar15 + -1) {
        *pppuVar21 = (undefined **)*puVar18;
        puVar18 = puVar18 + 1;
        pppuVar21 = pppuVar21 + 1;
      }
      local_120 = *(undefined1 *)(param_3 + 0x1b);
      uVar3 = *(undefined2 *)(param_3 + 0xb);
      uVar13 = param_3[10];
      uVar11 = FUN_140032c6f(param_3[9]);
      FUN_1402ba2e0(alStack_e0,param_3[4],param_3[5]);
      FUN_1402ba4b7(&local_c8,param_3[7],param_3[8]);
      local_f8 = (char *)*param_3;
      pcStack_f0 = (code *)param_3[1];
      local_e8 = param_3[2];
      uStack_b0 = uVar11;
      local_a8 = uVar13;
      local_a0 = uVar3;
      FUN_14003022b(local_1f8);
      puVar18 = &local_f8;
      ppcVar22 = local_1f8;
      for (lVar15 = 0xc; lVar15 != 0; lVar15 = lVar15 + -1) {
        *ppcVar22 = (char *)*puVar18;
        puVar18 = puVar18 + 1;
        ppcVar22 = ppcVar22 + 1;
      }
      puVar18 = (undefined8 *)param_3[0x1a];
      if (puVar18 != (undefined8 *)0x0) {
        puVar12 = (undefined8 *)FUN_140361f10();
        if (puVar12 == (undefined8 *)0x0) {
          FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
          pcVar16 = (code *)invalidInstructionException();
          (*pcVar16)();
        }
        if (puVar18[1] == 0) {
          puVar20 = &DAT_140576b30;
          lVar15 = 0;
          uVar13 = 0;
          pcVar16 = (code *)0x0;
        }
        else {
          FUN_140011f1d(&local_f8,0x20,puVar18[1] + 1);
          pcVar16 = pcStack_f0;
          puVar20 = local_f8;
          pauVar4 = (undefined1 (*) [16])*puVar18;
          FUN_140469a10(local_f8,pauVar4,(longlong)pcStack_f0 + 0x11);
          lVar15 = puVar18[3];
          if (lVar15 != 0) {
            auVar1 = *pauVar4;
            uVar9 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
                                   (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
            pauVar19 = pauVar4 + 1;
            pauVar23 = pauVar4;
            lVar24 = lVar15;
            do {
              uVar8 = (ushort)uVar9;
              while (uVar8 == 0) {
                auVar1 = *pauVar19;
                pauVar23 = pauVar23 + -0x20;
                pauVar19 = pauVar19 + 1;
                uVar8 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
                uVar9 = (uint)uVar8;
              }
              iVar5 = 0;
              if (uVar9 != 0) {
                for (; (uVar9 >> iVar5 & 1) == 0; iVar5 = iVar5 + 1) {
                }
              }
              uVar9 = uVar9 - 1 & uVar9;
              uVar14 = iVar5 << 5;
              local_f8 = *(char **)((longlong)pauVar23 + (-0x20 - (ulonglong)uVar14));
              pcStack_f0 = *(code **)((longlong)pauVar23 + (-0x18 - (ulonglong)uVar14));
              lVar17 = *(longlong *)((longlong)pauVar23 + (-8 - (ulonglong)uVar14));
              lVar6 = -(longlong)pauVar4 - (ulonglong)uVar14;
              uVar13 = (**(code **)(lVar17 + 0x20))
                                 (*(undefined8 *)((longlong)pauVar23 + (-0x10 - (ulonglong)uVar14)))
              ;
              *(char **)(puVar20 + lVar6 + -0x20 + (longlong)*pauVar23) = local_f8;
              *(code **)((longlong)(puVar20 + lVar6 + -0x20 + (longlong)*pauVar23) + 8) = pcStack_f0
              ;
              *(undefined8 *)(puVar20 + lVar6 + -0x10 + (longlong)*pauVar23) = uVar13;
              *(longlong *)(puVar20 + lVar6 + -8 + (longlong)*pauVar23) = lVar17;
              lVar24 = lVar24 + -1;
            } while (lVar24 != 0);
          }
          uVar13 = puVar18[2];
        }
        *puVar12 = puVar20;
        puVar12[1] = pcVar16;
        puVar12[2] = uVar13;
        puVar12[3] = lVar15;
      }
      FUN_1400302cb(0);
      local_128 = puVar12;
      FUN_140469a10(param_1,local_1f8,0x100);
      return;
    }
  }
  else if (4 < DAT_1405cbcb8) {
    local_1f8[0] = "reqwest::retry";
    local_1f8[1] = (char *)0xe;
    local_1f8[2] = "reqwest::retry";
    local_1f8[3] = (char *)0xe;
    local_1d8 = &PTR_s____cargo_registry_src_index_crat_14054c1f0;
    FUN_1402ad541("max_retries_per_request hit",0x37,5);
  }
LAB_1402e3d55:
  *param_1 = 0xffffffffffffffff;
  return;
}


