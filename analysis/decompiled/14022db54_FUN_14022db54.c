// FUN_14022db54 @ 14022db54 size=5918

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_14022db54(undefined8 param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  uint7 uVar3;
  undefined7 uVar4;
  undefined1 uVar5;
  undefined6 uVar6;
  undefined1 uVar7;
  undefined6 uVar8;
  byte bVar9;
  char cVar10;
  uint uVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined **ppuVar14;
  int *piVar15;
  undefined8 uVar16;
  uint uVar17;
  undefined **ppuVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined8 *puVar22;
  undefined8 **ppuVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 in_stack_ffffffffffffebd8;
  undefined1 local_140d;
  undefined4 local_140c;
  undefined8 *local_1408;
  undefined **ppuStack_1400;
  undefined8 *local_13f8;
  undefined8 local_13e8;
  undefined8 uStack_13e0;
  undefined8 *local_13d8;
  int local_13c8;
  undefined4 local_13c4;
  undefined8 *local_13c0;
  undefined8 local_13b8;
  uint7 uStack_13b0;
  undefined1 uStack_13a9;
  undefined7 uStack_13a8;
  undefined1 uStack_13a1;
  undefined4 uStack_13a0;
  undefined4 uStack_139c;
  undefined8 *puStack_1398;
  undefined8 *local_1390;
  undefined8 local_1380;
  undefined1 uStack_1378;
  undefined6 uStack_1377;
  undefined1 uStack_1371;
  undefined1 uStack_1370;
  undefined6 uStack_136f;
  undefined1 uStack_1369;
  undefined1 uStack_1368;
  undefined6 uStack_1367;
  undefined1 uStack_1361;
  undefined8 *puStack_1360;
  undefined8 *local_1358;
  undefined8 local_1350;
  longlong local_12f8;
  undefined8 local_12e8;
  undefined8 uStack_12e0;
  undefined8 local_12d8;
  undefined8 local_12c8;
  undefined8 uStack_12c0;
  undefined8 *local_12b8;
  undefined8 local_12a8;
  undefined4 uStack_12a0;
  undefined4 uStack_129c;
  undefined1 uStack_1298;
  undefined7 uStack_1297;
  undefined1 uStack_1290;
  undefined7 uStack_128f;
  undefined8 uStack_1288;
  undefined4 uStack_1280;
  undefined4 uStack_127c;
  undefined8 local_1278;
  longlong local_1220;
  undefined8 local_1150;
  undefined1 local_1140 [24];
  undefined8 local_1128;
  undefined4 local_1120;
  undefined4 local_111c;
  int local_1118 [8];
  undefined8 *puStack_10f8;
  int local_1080 [2];
  undefined8 local_1078;
  undefined8 uStack_1070;
  undefined8 local_1068;
  undefined8 *puStack_1060;
  int local_fe8 [2];
  undefined8 local_fe0;
  undefined8 uStack_fd8;
  undefined8 local_fd0;
  undefined8 *puStack_fc8;
  int local_f50 [2];
  undefined8 local_f48;
  undefined8 uStack_f40;
  undefined8 local_f38;
  undefined8 *puStack_f30;
  undefined8 local_eb8;
  undefined8 uStack_eb0;
  undefined8 local_ea8;
  undefined4 local_e98;
  undefined4 uStack_e94;
  undefined4 uStack_e90;
  undefined4 uStack_e8c;
  undefined8 local_e88;
  undefined1 local_d50 [24];
  undefined8 local_d38;
  undefined4 local_d30;
  undefined4 local_d2c;
  undefined8 local_cb8;
  undefined8 uStack_cb0;
  undefined8 local_ca8;
  undefined8 local_a80 [45];
  undefined8 local_918;
  undefined8 uStack_910;
  undefined8 local_908;
  undefined8 local_900;
  undefined1 local_8f8 [120];
  undefined1 auStack_880 [360];
  undefined1 local_718 [24];
  undefined8 local_700;
  undefined4 local_6f8;
  undefined4 local_6f4;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 local_6e0;
  undefined1 local_4f8;
  undefined1 local_4c8;
  undefined8 local_e8;
  undefined1 local_e0;
  undefined8 local_88;
  undefined1 local_80;
  undefined8 uStack_48;
  
  uVar21 = (undefined4)((ulonglong)in_stack_ffffffffffffebd8 >> 0x20);
  uStack_48 = 0x14022db6a;
  if (0x18 < param_2[0x3b] - 4) goto switchD_14022db9a_caseD_5;
  plVar12 = (longlong *)param_2[0x3a];
  switch(param_2[0x3b]) {
  case 4:
    if ((int)*plVar12 != 0x656d616e) {
      if ((int)*plVar12 != 0x74697865) goto switchD_14022db9a_caseD_5;
      FUN_140469a10(local_a80,param_2,0x200);
      FUN_140469a10(auStack_880,param_2 + 0x40,400);
      local_6f0 = param_2[0x72];
      uStack_6e8 = param_2[0x73];
      local_6e0 = param_2[0x74];
      FUN_140469a10(&local_eb8,param_2,0x200);
      FUN_140469a10(&local_12a8,param_2 + 0x40,400);
      local_12d8 = param_2[0x74];
      local_12e8 = param_2[0x72];
      uStack_12e0 = param_2[0x73];
      FUN_1400b2983(local_1118);
      if (local_1118[0] == -1) {
        uStack_1368 = (undefined1)local_1118[6];
        uStack_1367 = local_1118._25_6_;
        uStack_1361 = local_1118[7]._3_1_;
        puStack_1360 = puStack_10f8;
        uStack_1378 = (undefined1)local_1118[2];
        uStack_1377 = local_1118._9_6_;
        uStack_1371 = local_1118[3]._3_1_;
        uStack_1370 = (undefined1)local_1118[4];
        uStack_136f = local_1118._17_6_;
        uStack_1369 = local_1118[5]._3_1_;
        local_1380._0_4_ = 1;
        local_1380._4_4_ = 0;
        FUN_14009f6b9(auStack_880,local_1128,&local_1380,local_1140,CONCAT44(uVar21,local_1120),
                      local_111c);
      }
      else {
        local_1350 = 0;
        local_1380._0_4_ = 0x404f2e58;
        local_1380._4_4_ = 1;
        uStack_1378 = 4;
        uStack_1377 = 0;
        uStack_1371 = 0;
        uStack_1370 = 0xe5;
        uStack_136f = 0x140574a;
        uStack_1369 = 0;
        uStack_1368 = 4;
        uStack_1367 = 0;
        uStack_1361 = 0;
        local_1358 = &local_12e8;
        puStack_1360 = &local_eb8;
        lVar13 = FUN_1400b05d6();
        if (lVar13 == 1) {
          local_13c0 = param_2;
        }
        else {
          FUN_1400ea3ad(&local_13c8);
          if (local_13c8 != 1) {
            FUN_14022f9d6(local_1118,local_13c4);
            FUN_14007ea27(local_1118);
            local_1380._0_4_ = CONCAT31(local_1380._1_3_,0xff);
            FUN_14022f3fe(auStack_880);
            goto LAB_14022f0d7;
          }
        }
        uStack_13b0 = 0x1404f2e58;
        uStack_13a9 = 0;
        uStack_13a8 = 4;
        uStack_13a1 = 0;
        uStack_13a0 = 0x40574ae5;
        uStack_139c = 1;
        puStack_1398 = (undefined8 *)&DAT_00000004;
        local_1390 = local_13c0;
        local_13b8._0_7_ = 8;
        local_13b8._7_1_ = 0x80;
        local_1408 = &local_13e8;
        local_13e8 = 0;
        uStack_13e0 = 1;
        local_13d8 = (undefined8 *)0x0;
        local_13f8 = (undefined8 *)0x60000020;
        ppuStack_1400 = &PTR_DAT_140542088;
        cVar10 = FUN_1403be485();
        if (cVar10 != '\0') {
LAB_14022f206:
          FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_140d,
                        &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        local_12b8 = local_13d8;
        local_12c8 = local_13e8;
        uStack_12c0 = uStack_13e0;
        FUN_1400827b6(&local_13b8);
        uStack_1378 = 3;
        uStack_1370 = (undefined1)local_12c8;
        uStack_136f = (undefined6)((ulonglong)local_12c8 >> 8);
        uStack_1369 = (undefined1)((ulonglong)local_12c8 >> 0x38);
        uStack_1368 = (undefined1)uStack_12c0;
        uStack_1367 = (undefined6)((ulonglong)uStack_12c0 >> 8);
        uStack_1361 = (undefined1)((ulonglong)uStack_12c0 >> 0x38);
        puStack_1360 = local_12b8;
        local_1380._0_4_ = 1;
        local_1380._4_4_ = 0;
        FUN_14009f6b9(auStack_880,local_1128,&local_1380,local_1140,CONCAT44(uVar21,local_1120),
                      local_111c);
        FUN_14007ea27(local_1118);
      }
LAB_14022f0d7:
      FUN_1400855b0(&local_12e8);
      param_2 = &local_eb8;
      goto LAB_14022ee79;
    }
    FUN_140469a10(local_a80,param_2,0x200);
    FUN_140469a10(auStack_880,param_2 + 0x40,400);
    local_6f0 = param_2[0x72];
    uStack_6e8 = param_2[0x73];
    local_6e0 = param_2[0x74];
    FUN_140469a10(&local_eb8,param_2 + 0x40,400);
    FUN_1400b2983(&local_12a8,param_2);
    if (CONCAT22(local_12a8._2_2_,CONCAT11(local_12a8._1_1_,(undefined1)local_12a8)) == -1)
    goto LAB_14022ea67;
    uVar16 = *(undefined8 *)(local_1220 + 0x12b0);
    uVar20 = *(undefined8 *)(local_1220 + 0x12b8);
LAB_14022e8a4:
    FUN_140004610(&uStack_1378,uVar16,uVar20);
    FUN_14007ea27(&local_12a8);
    local_1380._0_4_ = CONCAT31(local_1380._1_3_,0xff);
    FUN_14022f272(auStack_880,&local_1380);
    break;
  default:
    goto switchD_14022db9a_caseD_5;
  case 7:
    if (*(int *)((longlong)plVar12 + 3) != 0x6e6f6973 || (int)*plVar12 != 0x73726576)
    goto switchD_14022db9a_caseD_5;
    FUN_140469a10(local_a80,param_2,0x200);
    FUN_140469a10(auStack_880,param_2 + 0x40,400);
    local_6f0 = param_2[0x72];
    uStack_6e8 = param_2[0x73];
    local_6e0 = param_2[0x74];
    FUN_140469a10(&local_eb8,param_2 + 0x40,400);
    FUN_1400b2983(&local_12a8,param_2);
    if (CONCAT22(local_12a8._2_2_,CONCAT11(local_12a8._1_1_,(undefined1)local_12a8)) == -1) {
      uStack_1368 = uStack_1290;
      uStack_1367 = (undefined6)uStack_128f;
      uStack_1361 = (undefined1)((uint7)uStack_128f >> 0x30);
      puStack_1360 = uStack_1288;
      uStack_1378 = (undefined1)uStack_12a0;
      uStack_1377 = (undefined6)(CONCAT44(uStack_129c,uStack_12a0) >> 8);
      uStack_1371 = (undefined1)((uint)uStack_129c >> 0x18);
      uStack_1370 = uStack_1298;
      uStack_136f = (undefined6)uStack_1297;
      uStack_1369 = (undefined1)((uint7)uStack_1297 >> 0x30);
      local_1380._0_4_ = 1;
      local_1380._4_4_ = 0;
      FUN_14009f6b9(auStack_880,local_d38,&local_1380,local_d50,CONCAT44(uVar21,local_d30),local_d2c
                   );
    }
    else {
      local_1408 = (undefined8 *)0x0;
      ppuStack_1400 = (undefined **)0x1;
      local_13f8 = (undefined8 *)0x0;
      uStack_13a8 = 0x60000020;
      uStack_13a1 = 0;
      local_13b8._0_7_ = SUB87(&local_1408,0);
      local_13b8._7_1_ = (undefined1)((ulonglong)&local_1408 >> 0x38);
      uStack_13b0 = 0x140542088;
      uStack_13a9 = 0;
      cVar10 = FUN_14034c84b(local_1220 + 0x12c0);
      if (cVar10 != '\0') goto LAB_14022f206;
      uStack_1368 = SUB81(local_13f8,0);
      uStack_1367 = (undefined6)((ulonglong)local_13f8 >> 8);
      uStack_1361 = (undefined1)((ulonglong)local_13f8 >> 0x38);
      uStack_1378 = SUB81(local_1408,0);
      uStack_1377 = (undefined6)((ulonglong)local_1408 >> 8);
      uStack_1371 = (undefined1)((ulonglong)local_1408 >> 0x38);
      uStack_1370 = SUB81(ppuStack_1400,0);
      uStack_136f = (undefined6)((ulonglong)ppuStack_1400 >> 8);
      uStack_1369 = (undefined1)((ulonglong)ppuStack_1400 >> 0x38);
      FUN_14007ea27(&local_12a8);
      local_1380._0_4_ = CONCAT31(local_1380._1_3_,0xff);
      FUN_14022f272(auStack_880,&local_1380);
    }
    puVar22 = param_2 + 0x72;
    goto LAB_14022ee71;
  case 8:
    if (*plVar12 == 0x776f68735f707061) {
      FUN_140469a10(local_a80,param_2,0x200);
      FUN_140469a10(auStack_880,param_2 + 0x40,400);
      local_6f0 = param_2[0x72];
      uStack_6e8 = param_2[0x73];
      local_6e0 = param_2[0x74];
      FUN_140469a10(&local_eb8,param_2 + 0x40,400);
      FUN_1400b2983(local_1080,param_2);
      if (local_1080[0] == -1) {
        local_f48 = local_1078;
        uStack_f40 = uStack_1070;
        local_f38 = local_1068;
        puStack_f30 = puStack_1060;
LAB_14022ee2f:
        puVar22 = &local_12a8;
        goto LAB_14022ee37;
      }
      piVar15 = local_1080;
    }
    else {
      if (*plVar12 != 0x656469685f707061) goto switchD_14022db9a_caseD_5;
      FUN_140469a10(local_a80,param_2,0x200);
      FUN_140469a10(auStack_880,param_2 + 0x40,400);
      local_6f0 = param_2[0x72];
      uStack_6e8 = param_2[0x73];
      local_6e0 = param_2[0x74];
      FUN_140469a10(&local_eb8,param_2 + 0x40,400);
      FUN_1400b2983(local_fe8,param_2);
      if (local_fe8[0] == -1) {
        local_f48 = local_fe0;
        uStack_f40 = uStack_fd8;
        local_f38 = local_fd0;
        puStack_f30 = puStack_fc8;
        goto LAB_14022ee2f;
      }
      piVar15 = local_fe8;
    }
    FUN_14007ea27(piVar15);
    local_12a8._0_1_ = 0xff;
    FUN_14022f3fe(auStack_880);
    break;
  case 10:
    if ((short)plVar12[1] != 0x7265 || *plVar12 != 0x696669746e656469)
    goto switchD_14022db9a_caseD_5;
    FUN_140469a10(local_a80,param_2,0x200);
    FUN_140469a10(auStack_880,param_2 + 0x40,400);
    local_6f0 = param_2[0x72];
    uStack_6e8 = param_2[0x73];
    local_6e0 = param_2[0x74];
    FUN_140469a10(&local_eb8,param_2 + 0x40,400);
    FUN_1400b2983(&local_12a8,param_2);
    if (CONCAT22(local_12a8._2_2_,CONCAT11(local_12a8._1_1_,(undefined1)local_12a8)) != -1) {
      uVar16 = *(undefined8 *)(local_1220 + 0xf68);
      uVar20 = *(undefined8 *)(local_1220 + 0xf70);
      goto LAB_14022e8a4;
    }
LAB_14022ea67:
    local_f48 = CONCAT44(uStack_129c,uStack_12a0);
    uStack_f40 = CONCAT71(uStack_1297,uStack_1298);
    local_f38 = CONCAT71(uStack_128f,uStack_1290);
    puVar22 = &local_1380;
    puStack_f30 = uStack_1288;
LAB_14022ee37:
    puVar22[3] = local_f38;
    puVar22[4] = puStack_f30;
    puVar22[1] = local_f48;
    puVar22[2] = uStack_f40;
    *puVar22 = 1;
    FUN_14009f6b9(auStack_880,local_d38,puVar22,local_d50,CONCAT44(uVar21,local_d30),local_d2c);
    break;
  case 0xb:
    if (*(longlong *)((longlong)plVar12 + 3) != 0x657079745f656c64 || *plVar12 != 0x745f656c646e7562
       ) goto switchD_14022db9a_caseD_5;
    FUN_140469a10(local_a80,param_2,0x200);
    FUN_140469a10(auStack_880,param_2 + 0x40,400);
    local_6f0 = param_2[0x72];
    uStack_6e8 = param_2[0x73];
    local_6e0 = param_2[0x74];
    bVar9 = FUN_1403ee80b();
    lVar13 = FUN_140361f10(0,0x80);
    if (lVar13 == 0) {
      uVar16 = 1;
      puVar19 = (undefined8 *)&DAT_00000080;
      goto LAB_14022f1c0;
    }
    local_12a8._0_1_ = 0x80;
    local_12a8._1_1_ = 0;
    local_12a8._2_2_ = 0;
    local_12a8._4_4_ = 0;
    uStack_12a0 = (undefined4)lVar13;
    uStack_129c = (undefined4)((ulonglong)lVar13 >> 0x20);
    uStack_1298 = 0;
    uStack_1297 = 0;
    if (bVar9 == 0xff) {
      FUN_14004d488(&local_12a8,"null","{");
    }
    else {
      local_eb8 = 0;
      uStack_eb0 = 1;
      local_ea8 = 0;
      local_1380 = &local_13b8;
      local_13b8._0_7_ = SUB87(&DAT_14057a718 + *(int *)(&DAT_14057a718 + (ulonglong)bVar9 * 4),0);
      local_13b8._7_1_ =
           (undefined1)
           ((ulonglong)(&DAT_14057a718 + *(int *)(&DAT_14057a718 + (ulonglong)bVar9 * 4)) >> 0x38);
      uStack_13b0 = (uint7)(byte)(&DAT_14057a738)[bVar9];
      uStack_13a9 = 0;
      uStack_1378 = 5;
      uStack_1377 = 0x1402fc8;
      uStack_1371 = 0;
      cVar10 = FUN_1400131a0(&local_eb8,&PTR_DAT_140542088,&DAT_140574e6c);
      uVar20 = uStack_eb0;
      uVar16 = local_eb8;
      if (cVar10 != '\0') goto LAB_14022f206;
      FUN_14017dccc(&local_12a8,uStack_eb0,local_ea8);
      FUN_1400011d8(uVar16,uVar20,1,1);
    }
    lVar13 = CONCAT44(local_12a8._4_4_,
                      CONCAT22(local_12a8._2_2_,CONCAT11(local_12a8._1_1_,(undefined1)local_12a8)));
    uVar16 = CONCAT44(uStack_129c,uStack_12a0);
    if (lVar13 == -1) {
      local_eb8 = 0x8000000000000005;
      local_1380._0_4_ = 0;
      local_1380._4_4_ = 0;
      uStack_1378 = 1;
      uStack_1377 = 0;
      uStack_1371 = 0;
      uStack_1370 = 0;
      uStack_136f = 0;
      uStack_1369 = 0;
      uStack_1298 = 0x20;
      uStack_1297 = 0x600000;
      local_12a8._0_1_ = SUB81(&local_1380,0);
      local_12a8._1_1_ = (undefined1)((ulonglong)&local_1380 >> 8);
      local_12a8._2_2_ = (undefined2)((ulonglong)&local_1380 >> 0x10);
      local_12a8._4_4_ = (undefined4)((ulonglong)&local_1380 >> 0x20);
      uStack_12a0 = 0x40542088;
      uStack_129c = 1;
      uStack_eb0 = uVar16;
      cVar10 = FUN_1403be485();
      uVar8 = uStack_136f;
      uVar7 = uStack_1370;
      uVar6 = uStack_1377;
      uVar5 = uStack_1378;
      if (cVar10 != '\0') goto LAB_14022f206;
      uVar2 = CONCAT17(uStack_1369,CONCAT61(uStack_136f,uStack_1370));
      uVar16 = CONCAT44(local_1380._4_4_,(int)local_1380);
      uVar20 = CONCAT17(uStack_1371,CONCAT61(uStack_1377,uStack_1378));
      local_1380._7_1_ = (undefined1)(int)local_1380;
      uStack_1378 = (undefined1)((uint)(int)local_1380 >> 8);
      uStack_1377 = (undefined6)((ulonglong)uVar16 >> 0x10);
      uStack_1371 = uVar5;
      uStack_1370 = (undefined1)uVar6;
      uStack_136f = (undefined6)((ulonglong)uVar20 >> 0x10);
      uStack_1369 = uVar7;
      uStack_1368 = (undefined1)uVar8;
      uStack_1367 = (undefined6)((ulonglong)uVar2 >> 0x10);
      FUN_1400827b6(&local_eb8);
      uStack_1297 = CONCAT61(uStack_1377,uStack_1378);
      uStack_1288 = (undefined8 *)CONCAT62(uStack_1367,CONCAT11(uStack_1368,uStack_1369));
      uStack_12a0 = CONCAT31((int3)(int)local_1380,3);
      uStack_129c = (undefined4)((ulonglong)local_1380 >> 0x18);
      uStack_1298 = (undefined1)((uint)local_1380._4_4_ >> 0x18);
      uStack_1290 = uStack_1371;
      uStack_128f = (undefined7)(CONCAT62(uStack_136f,CONCAT11(uStack_1370,uStack_1371)) >> 8);
      local_12a8._0_1_ = 1;
    }
    else {
      uStack_1288 = (undefined8 *)CONCAT71(uStack_1297,uStack_1298);
      uStack_1298 = (undefined1)local_12a8;
      uStack_1297 = (undefined7)((ulonglong)lVar13 >> 8);
      uStack_1290 = (undefined1)uStack_12a0;
      uStack_128f = (undefined7)((ulonglong)uVar16 >> 8);
      local_12a8._0_1_ = 0;
      uStack_12a0 = 0;
      uStack_129c = 0;
    }
    local_12a8._4_4_ = 0;
    local_12a8._2_2_ = 0;
    local_12a8._1_1_ = 0;
    FUN_14009f6b9(auStack_880,local_700,&local_12a8,local_718,CONCAT44(uVar21,local_6f8),local_6f4);
    FUN_1400855b0(param_2 + 0x72);
    param_2 = local_a80;
    goto LAB_14022ee79;
  case 0xd:
    if (*(longlong *)((longlong)plVar12 + 5) != 0x6e6f69737265765f || *plVar12 != 0x65765f6972756174
       ) {
      if (*(longlong *)((longlong)plVar12 + 5) == 0x656d6568745f7070 &&
          *plVar12 == 0x5f7070615f746573) {
        uVar16 = param_2[0x70];
        uVar20 = param_2[0x71];
        local_ca8 = param_2[0x74];
        local_cb8 = param_2[0x72];
        uStack_cb0 = param_2[0x73];
        FUN_140469a10(&local_eb8,param_2,0x200);
        FUN_140469a10(local_8f8,&local_eb8,0x400);
        local_4f8 = 0;
        FUN_140469a10(local_a80,param_2 + 0x40,0x168);
        local_918 = param_2[0x6d];
        uStack_910 = param_2[0x6e];
        local_908 = param_2[0x6f];
        local_e0 = 0;
        local_900 = uVar16;
        local_e8 = uVar20;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar16 = DAT_1405c9520;
          uVar20 = DAT_1405c9528;
        }
        else {
          uVar16 = DAT_1405c9560;
          uVar20 = DAT_1405c9568;
        }
        FUN_1403f1666(&local_12a8,uVar16,uVar20);
        plVar12 = (longlong *)FUN_1400e5853(local_a80);
        goto LAB_14022edf5;
      }
      goto switchD_14022db9a_caseD_5;
    }
    FUN_140469a10(local_a80,param_2,0x200);
    FUN_140469a10(auStack_880,param_2 + 0x40,400);
    local_6f0 = param_2[0x72];
    uStack_6e8 = param_2[0x73];
    local_6e0 = param_2[0x74];
    FUN_140198483(&local_12a8,"2.12.6",6);
    if (CONCAT44(local_12a8._4_4_,
                 CONCAT22(local_12a8._2_2_,CONCAT11(local_12a8._1_1_,(undefined1)local_12a8))) == -1
       ) {
      uStack_1368 = uStack_1290;
      uStack_1367 = (undefined6)uStack_128f;
      uStack_1361 = (undefined1)((uint7)uStack_128f >> 0x30);
      puStack_1360 = uStack_1288;
      uStack_1378 = (undefined1)uStack_12a0;
      uStack_1377 = (undefined6)(CONCAT44(uStack_129c,uStack_12a0) >> 8);
      uStack_1371 = (undefined1)((uint)uStack_129c >> 0x18);
      uStack_1370 = uStack_1298;
      uStack_136f = (undefined6)uStack_1297;
      uStack_1369 = (undefined1)((uint7)uStack_1297 >> 0x30);
      local_1380._0_4_ = 0;
    }
    else {
      local_e88 = local_1278;
      local_eb8 = CONCAT44(local_12a8._4_4_,
                           CONCAT22(local_12a8._2_2_,
                                    CONCAT11(local_12a8._1_1_,(undefined1)local_12a8)));
      uStack_eb0 = CONCAT44(uStack_129c,uStack_12a0);
      local_ea8 = CONCAT71(uStack_1297,uStack_1298);
      local_e98 = (undefined4)uStack_1288;
      uStack_e94 = uStack_1288._4_4_;
      uStack_e90 = uStack_1280;
      uStack_e8c = uStack_127c;
      local_1380 = &local_13b8;
      local_13b8._0_7_ = 0;
      local_13b8._7_1_ = 0;
      uStack_13b0 = 1;
      uStack_13a9 = 0;
      uStack_13a8 = 0;
      uStack_13a1 = 0;
      uStack_1370 = 0x20;
      uStack_136f = 0x600000;
      uStack_1369 = 0;
      uStack_1378 = 0x88;
      uStack_1377 = 0x1405420;
      uStack_1371 = 0;
      cVar10 = FUN_1403be485();
      uVar4 = uStack_13a8;
      uVar3 = uStack_13b0;
      if (cVar10 != '\0') goto LAB_14022f206;
      uVar2 = CONCAT17(uStack_13a1,uStack_13a8);
      uVar16 = CONCAT17(local_13b8._7_1_,(undefined7)local_13b8);
      uVar20 = CONCAT17(uStack_13a9,uStack_13b0);
      local_13b8._7_1_ = (undefined1)(undefined7)local_13b8;
      uStack_13b0 = (uint7)((ulonglong)uVar16 >> 8);
      uStack_13a9 = (undefined1)uVar3;
      uStack_13a8 = (undefined7)((ulonglong)uVar20 >> 8);
      uStack_13a1 = (undefined1)uVar4;
      uStack_13a0 = (undefined4)((uint7)uVar4 >> 8);
      uStack_139c._0_3_ = (undefined3)((ulonglong)uVar2 >> 0x28);
      FUN_1400827b6(&local_12a8);
      uStack_1378 = 3;
      puStack_1360 = (undefined8 *)
                     CONCAT35((undefined3)uStack_139c,CONCAT41(uStack_13a0,uStack_13a1));
      uStack_1377 = (undefined6)(undefined7)local_13b8;
      uStack_1371 = (undefined1)((uint7)(undefined7)local_13b8 >> 0x30);
      uStack_1370 = local_13b8._7_1_;
      uStack_136f = (undefined6)uStack_13b0;
      uStack_1369 = (undefined1)(uStack_13b0 >> 0x30);
      uStack_1368 = uStack_13a9;
      uStack_1367 = (undefined6)uStack_13a8;
      uStack_1361 = (undefined1)((uint7)uStack_13a8 >> 0x30);
      local_1380._0_4_ = 1;
    }
    local_1380._4_4_ = 0;
    puVar22 = param_2 + 0x72;
    FUN_14009f6b9(auStack_880,local_700,&local_1380,local_718,CONCAT44(uVar21,local_6f8),local_6f4);
    goto LAB_14022ee71;
  case 0x11:
    auVar24[0] = -((char)*plVar12 == 'r');
    auVar24[1] = -(*(char *)((longlong)plVar12 + 1) == 'e');
    auVar24[2] = -(*(char *)((longlong)plVar12 + 2) == 'm');
    auVar24[3] = -(*(char *)((longlong)plVar12 + 3) == 'o');
    auVar24[4] = -(*(char *)((longlong)plVar12 + 4) == 'v');
    auVar24[5] = -(*(char *)((longlong)plVar12 + 5) == 'e');
    auVar24[6] = -(*(char *)((longlong)plVar12 + 6) == '_');
    auVar24[7] = -(*(char *)((longlong)plVar12 + 7) == 'd');
    auVar24[8] = -((char)plVar12[1] == 'a');
    auVar24[9] = -(*(char *)((longlong)plVar12 + 9) == 't');
    auVar24[10] = -(*(char *)((longlong)plVar12 + 10) == 'a');
    auVar24[0xb] = -(*(char *)((longlong)plVar12 + 0xb) == '_');
    auVar24[0xc] = -(*(char *)((longlong)plVar12 + 0xc) == 's');
    auVar24[0xd] = -(*(char *)((longlong)plVar12 + 0xd) == 't');
    auVar24[0xe] = -(*(char *)((longlong)plVar12 + 0xe) == 'o');
    auVar24[0xf] = -(*(char *)((longlong)plVar12 + 0xf) == 'r');
    auVar29[0] = -((char)plVar12[2] == 'e');
    auVar29[1] = 0xff;
    auVar29[2] = 0xff;
    auVar29[3] = 0xff;
    auVar29[4] = 0xff;
    auVar29[5] = 0xff;
    auVar29[6] = 0xff;
    auVar29[7] = 0xff;
    auVar29[8] = 0xff;
    auVar29[9] = 0xff;
    auVar29[10] = 0xff;
    auVar29[0xb] = 0xff;
    auVar29[0xc] = 0xff;
    auVar29[0xd] = 0xff;
    auVar29[0xe] = 0xff;
    auVar29[0xf] = 0xff;
    auVar29 = auVar29 & auVar24;
    if ((ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar29[0xf] >> 7) << 0xf) == 0xffff) {
      uVar16 = param_2[0x70];
      uVar20 = param_2[0x71];
      local_ca8 = param_2[0x74];
      local_cb8 = param_2[0x72];
      uStack_cb0 = param_2[0x73];
      FUN_140469a10(&local_eb8,param_2,0x200);
      FUN_140469a10(local_8f8,&local_eb8,0x430);
      local_4c8 = 0;
      FUN_140469a10(local_a80,param_2 + 0x40,0x168);
      local_918 = param_2[0x6d];
      uStack_910 = param_2[0x6e];
      local_908 = param_2[0x6f];
      local_80 = 0;
      local_900 = uVar16;
      local_88 = uVar20;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar16 = DAT_1405c9520;
        uVar20 = DAT_1405c9528;
      }
      else {
        uVar16 = DAT_1405c9560;
        uVar20 = DAT_1405c9568;
      }
      FUN_1403f1666(&local_12a8,uVar16,uVar20);
      plVar12 = (longlong *)FUN_1400e4011(local_a80);
LAB_14022edf5:
      FUN_1400a7fce(&local_12a8);
      LOCK();
      lVar13 = *plVar12;
      if (lVar13 == 0xcc) {
        *plVar12 = 0x84;
      }
      UNLOCK();
      if (lVar13 != 0xcc) {
        (**(code **)(plVar12[2] + 0x20))(plVar12);
        return 1;
      }
      return 1;
    }
    goto switchD_14022db9a_caseD_5;
  case 0x13:
    auVar30[0] = -(*(char *)((longlong)plVar12 + 3) == 'a');
    auVar30[1] = -(*(char *)((longlong)plVar12 + 4) == 'u');
    auVar30[2] = -(*(char *)((longlong)plVar12 + 5) == 'l');
    auVar30[3] = -(*(char *)((longlong)plVar12 + 6) == 't');
    auVar30[4] = -(*(char *)((longlong)plVar12 + 7) == '_');
    auVar30[5] = -((char)plVar12[1] == 'w');
    auVar30[6] = -(*(char *)((longlong)plVar12 + 9) == 'i');
    auVar30[7] = -(*(char *)((longlong)plVar12 + 10) == 'n');
    auVar30[8] = -(*(char *)((longlong)plVar12 + 0xb) == 'd');
    auVar30[9] = -(*(char *)((longlong)plVar12 + 0xc) == 'o');
    auVar30[10] = -(*(char *)((longlong)plVar12 + 0xd) == 'w');
    auVar30[0xb] = -(*(char *)((longlong)plVar12 + 0xe) == '_');
    auVar30[0xc] = -(*(char *)((longlong)plVar12 + 0xf) == 'i');
    auVar30[0xd] = -((char)plVar12[2] == 'c');
    auVar30[0xe] = -(*(char *)((longlong)plVar12 + 0x11) == 'o');
    auVar30[0xf] = -(*(char *)((longlong)plVar12 + 0x12) == 'n');
    auVar25[0] = -((char)*plVar12 == 'd');
    auVar25[1] = -(*(char *)((longlong)plVar12 + 1) == 'e');
    auVar25[2] = -(*(char *)((longlong)plVar12 + 2) == 'f');
    auVar25[3] = -(*(char *)((longlong)plVar12 + 3) == 'a');
    auVar25[4] = -(*(char *)((longlong)plVar12 + 4) == 'u');
    auVar25[5] = -(*(char *)((longlong)plVar12 + 5) == 'l');
    auVar25[6] = -(*(char *)((longlong)plVar12 + 6) == 't');
    auVar25[7] = -(*(char *)((longlong)plVar12 + 7) == '_');
    auVar25[8] = -((char)plVar12[1] == 'w');
    auVar25[9] = -(*(char *)((longlong)plVar12 + 9) == 'i');
    auVar25[10] = -(*(char *)((longlong)plVar12 + 10) == 'n');
    auVar25[0xb] = -(*(char *)((longlong)plVar12 + 0xb) == 'd');
    auVar25[0xc] = -(*(char *)((longlong)plVar12 + 0xc) == 'o');
    auVar25[0xd] = -(*(char *)((longlong)plVar12 + 0xd) == 'w');
    auVar25[0xe] = -(*(char *)((longlong)plVar12 + 0xe) == '_');
    auVar25[0xf] = -(*(char *)((longlong)plVar12 + 0xf) == 'i');
    auVar25 = auVar25 & auVar30;
    if ((ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar25[0xf] >> 7) << 0xf) != 0xffff) {
      auVar31[0] = -(*(char *)((longlong)plVar12 + 3) == '_');
      auVar31[1] = -(*(char *)((longlong)plVar12 + 4) == 'd');
      auVar31[2] = -(*(char *)((longlong)plVar12 + 5) == 'o');
      auVar31[3] = -(*(char *)((longlong)plVar12 + 6) == 'c');
      auVar31[4] = -(*(char *)((longlong)plVar12 + 7) == 'k');
      auVar31[5] = -((char)plVar12[1] == '_');
      auVar31[6] = -(*(char *)((longlong)plVar12 + 9) == 'v');
      auVar31[7] = -(*(char *)((longlong)plVar12 + 10) == 'i');
      auVar31[8] = -(*(char *)((longlong)plVar12 + 0xb) == 's');
      auVar31[9] = -(*(char *)((longlong)plVar12 + 0xc) == 'i');
      auVar31[10] = -(*(char *)((longlong)plVar12 + 0xd) == 'b');
      auVar31[0xb] = -(*(char *)((longlong)plVar12 + 0xe) == 'i');
      auVar31[0xc] = -(*(char *)((longlong)plVar12 + 0xf) == 'l');
      auVar31[0xd] = -((char)plVar12[2] == 'i');
      auVar31[0xe] = -(*(char *)((longlong)plVar12 + 0x11) == 't');
      auVar31[0xf] = -(*(char *)((longlong)plVar12 + 0x12) == 'y');
      auVar26[0] = -((char)*plVar12 == 's');
      auVar26[1] = -(*(char *)((longlong)plVar12 + 1) == 'e');
      auVar26[2] = -(*(char *)((longlong)plVar12 + 2) == 't');
      auVar26[3] = -(*(char *)((longlong)plVar12 + 3) == '_');
      auVar26[4] = -(*(char *)((longlong)plVar12 + 4) == 'd');
      auVar26[5] = -(*(char *)((longlong)plVar12 + 5) == 'o');
      auVar26[6] = -(*(char *)((longlong)plVar12 + 6) == 'c');
      auVar26[7] = -(*(char *)((longlong)plVar12 + 7) == 'k');
      auVar26[8] = -((char)plVar12[1] == '_');
      auVar26[9] = -(*(char *)((longlong)plVar12 + 9) == 'v');
      auVar26[10] = -(*(char *)((longlong)plVar12 + 10) == 'i');
      auVar26[0xb] = -(*(char *)((longlong)plVar12 + 0xb) == 's');
      auVar26[0xc] = -(*(char *)((longlong)plVar12 + 0xc) == 'i');
      auVar26[0xd] = -(*(char *)((longlong)plVar12 + 0xd) == 'b');
      auVar26[0xe] = -(*(char *)((longlong)plVar12 + 0xe) == 'i');
      auVar26[0xf] = -(*(char *)((longlong)plVar12 + 0xf) == 'l');
      auVar26 = auVar26 & auVar31;
      if ((ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar26[0xf] >> 7) << 0xf) == 0xffff) {
        uVar16 = param_2[0x70];
        uVar20 = param_2[0x71];
        local_ca8 = param_2[0x74];
        local_cb8 = param_2[0x72];
        uStack_cb0 = param_2[0x73];
        FUN_140469a10(&local_eb8,param_2,0x200);
        FUN_140469a10(local_8f8,&local_eb8,0x400);
        local_4f8 = 0;
        FUN_140469a10(local_a80,param_2 + 0x40,0x168);
        local_918 = param_2[0x6d];
        uStack_910 = param_2[0x6e];
        local_908 = param_2[0x6f];
        local_e0 = 0;
        local_900 = uVar16;
        local_e8 = uVar20;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar16 = DAT_1405c9520;
          uVar20 = DAT_1405c9528;
        }
        else {
          uVar16 = DAT_1405c9560;
          uVar20 = DAT_1405c9568;
        }
        FUN_1403f1666(&local_12a8,uVar16,uVar20);
        plVar12 = (longlong *)FUN_1400e7065(local_a80);
        goto LAB_14022edf5;
      }
      goto switchD_14022db9a_caseD_5;
    }
    FUN_140469a10(local_a80,param_2,0x200);
    FUN_140469a10(auStack_880,param_2 + 0x40,400);
    local_6f0 = param_2[0x72];
    uStack_6e8 = param_2[0x73];
    local_6e0 = param_2[0x74];
    FUN_140469a10(&local_eb8,param_2 + 0x40,400);
    local_13d8 = (undefined8 *)param_2[0x74];
    local_13e8 = param_2[0x72];
    uStack_13e0 = param_2[0x73];
    FUN_140084eba(&local_12a8,param_2);
    if (CONCAT22(local_12a8._2_2_,CONCAT11(local_12a8._1_1_,(undefined1)local_12a8)) == -1) {
      uStack_1368 = uStack_1290;
      uStack_1367 = (undefined6)uStack_128f;
      uStack_1361 = (undefined1)((uint7)uStack_128f >> 0x30);
      puStack_1360 = uStack_1288;
      uStack_1378 = (undefined1)uStack_12a0;
      uStack_1377 = (undefined6)(CONCAT44(uStack_129c,uStack_12a0) >> 8);
      uStack_1371 = (undefined1)((uint)uStack_129c >> 0x18);
      uStack_1370 = uStack_1298;
      uStack_136f = (undefined6)uStack_1297;
      uStack_1369 = (undefined1)((uint7)uStack_1297 >> 0x30);
      local_1380._0_4_ = 1;
      local_1380._4_4_ = 0;
      FUN_14009f6b9(auStack_880,local_d38,&local_1380,local_d50,CONCAT44(uVar21,local_d30),local_d2c
                   );
    }
    else {
      ppuVar23 = (undefined8 **)&local_1380;
      FUN_1400b2983(ppuVar23,param_2);
      if ((int)local_1380 == -1) {
        uStack_13b0 = CONCAT61(uStack_1377,uStack_1378);
        uStack_13a8 = CONCAT61(uStack_136f,uStack_1370);
        uStack_13a0 = (undefined4)CONCAT61(uStack_1367,uStack_1368);
        uStack_139c = (undefined4)(CONCAT17(uStack_1361,CONCAT61(uStack_1367,uStack_1368)) >> 0x20);
        puStack_1398 = puStack_1360;
        uStack_13a9 = uStack_1371;
        uStack_13a1 = uStack_1369;
        local_13b8._0_7_ = 1;
        local_13b8._7_1_ = 0;
        FUN_14009f6b9(auStack_880,local_d38,&local_13b8,local_d50,CONCAT44(uVar21,local_d30),
                      local_d2c);
        FUN_140084d02(&local_12a8);
      }
      else {
        uVar21 = 0;
        if (*(longlong *)(local_12f8 + 0x1348) != -2) {
          ppuVar18 = *(undefined ***)(local_12f8 + 0x1350);
          if (*(longlong *)(local_12f8 + 0x1348) == -1) {
            local_140c = *(undefined4 *)(local_12f8 + 0x1360);
            uVar21 = *(undefined4 *)(local_12f8 + 0x1364);
            puVar22 = (undefined8 *)0xffffffffffffffff;
            ppuStack_1400 = ppuVar18;
            local_13f8 = *(undefined8 **)(local_12f8 + 0x1358);
          }
          else {
            ppuVar23 = &local_1408;
            FUN_1402ae1b7(ppuVar23);
            if (local_1408 == (undefined8 *)0xfffffffffffffffe) goto LAB_14022f175;
            local_140c = *(undefined4 *)(local_12f8 + 0x1360);
            uVar21 = *(undefined4 *)(local_12f8 + 0x1364);
            puVar22 = local_1408;
          }
          uVar17 = (uint)ppuVar18;
          lVar13 = FUN_140084c9d(local_1150);
          puVar19 = local_13f8;
          ppuVar18 = ppuStack_1400;
          ppuVar14 = ppuStack_1400;
          if (puVar22 == (undefined8 *)0xffffffffffffffff) {
            if ((longlong)local_13f8 < 0) {
              uVar16 = 0;
LAB_14022f1c0:
              FUN_14046a627(uVar16,puVar19);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            if (local_13f8 == (undefined8 *)0x0) {
              ppuVar14 = (undefined **)0x1;
              puVar22 = (undefined8 *)0x0;
              puVar19 = (undefined8 *)0x0;
            }
            else {
              ppuVar14 = (undefined **)FUN_140361f10(0,local_13f8);
              if (ppuVar14 == (undefined **)0x0) {
                uVar16 = 1;
                goto LAB_14022f1c0;
              }
              FUN_140469a10(ppuVar14,ppuVar18,puVar19);
              puVar22 = puVar19;
            }
          }
          local_13b8._0_7_ = SUB87(puVar22,0);
          local_13b8._7_1_ = (undefined1)((ulonglong)puVar22 >> 0x38);
          uStack_13b0 = (uint7)ppuVar14;
          uStack_13a9 = (undefined1)((ulonglong)ppuVar14 >> 0x38);
          uStack_13a8 = SUB87(puVar19,0);
          uStack_13a1 = (undefined1)((ulonglong)puVar19 >> 0x38);
          uStack_13a0 = local_140c;
          uStack_139c = uVar21;
          uVar11 = FUN_14022f91b(lVar13 + 8);
          ppuVar23 = (undefined8 **)(ulonglong)uVar11;
          FUN_1400246e3(lVar13,uVar17 & 0xffffff01);
          uVar21 = 1;
        }
LAB_14022f175:
        FUN_14007ea27(&local_1380);
        FUN_140084d02(&local_12a8);
        uStack_12a0 = SUB84(ppuVar23,0);
        local_12a8._0_1_ = 0xff;
        local_12a8._4_4_ = uVar21;
        FUN_14022f73e(auStack_880,&local_12a8);
      }
    }
    puVar22 = &local_13e8;
    goto LAB_14022ee71;
  case 0x19:
    auVar33[0] = -(*(char *)((longlong)plVar12 + 9) == 'm');
    auVar33[1] = -(*(char *)((longlong)plVar12 + 10) == 'u');
    auVar33[2] = -(*(char *)((longlong)plVar12 + 0xb) == 'l');
    auVar33[3] = -(*(char *)((longlong)plVar12 + 0xc) == 't');
    auVar33[4] = -(*(char *)((longlong)plVar12 + 0xd) == 'i');
    auVar33[5] = -(*(char *)((longlong)plVar12 + 0xe) == 'p');
    auVar33[6] = -(*(char *)((longlong)plVar12 + 0xf) == 'l');
    auVar33[7] = -((char)plVar12[2] == 'e');
    auVar33[8] = -(*(char *)((longlong)plVar12 + 0x11) == '_');
    auVar33[9] = -(*(char *)((longlong)plVar12 + 0x12) == 'w');
    auVar33[10] = -(*(char *)((longlong)plVar12 + 0x13) == 'i');
    auVar33[0xb] = -(*(char *)((longlong)plVar12 + 0x14) == 'n');
    auVar33[0xc] = -(*(char *)((longlong)plVar12 + 0x15) == 'd');
    auVar33[0xd] = -(*(char *)((longlong)plVar12 + 0x16) == 'o');
    auVar33[0xe] = -(*(char *)((longlong)plVar12 + 0x17) == 'w');
    auVar33[0xf] = -((char)plVar12[3] == 's');
    auVar28[0] = -((char)*plVar12 == 's');
    auVar28[1] = -(*(char *)((longlong)plVar12 + 1) == 'u');
    auVar28[2] = -(*(char *)((longlong)plVar12 + 2) == 'p');
    auVar28[3] = -(*(char *)((longlong)plVar12 + 3) == 'p');
    auVar28[4] = -(*(char *)((longlong)plVar12 + 4) == 'o');
    auVar28[5] = -(*(char *)((longlong)plVar12 + 5) == 'r');
    auVar28[6] = -(*(char *)((longlong)plVar12 + 6) == 't');
    auVar28[7] = -(*(char *)((longlong)plVar12 + 7) == 's');
    auVar28[8] = -((char)plVar12[1] == '_');
    auVar28[9] = -(*(char *)((longlong)plVar12 + 9) == 'm');
    auVar28[10] = -(*(char *)((longlong)plVar12 + 10) == 'u');
    auVar28[0xb] = -(*(char *)((longlong)plVar12 + 0xb) == 'l');
    auVar28[0xc] = -(*(char *)((longlong)plVar12 + 0xc) == 't');
    auVar28[0xd] = -(*(char *)((longlong)plVar12 + 0xd) == 'i');
    auVar28[0xe] = -(*(char *)((longlong)plVar12 + 0xe) == 'p');
    auVar28[0xf] = -(*(char *)((longlong)plVar12 + 0xf) == 'l');
    auVar28 = auVar28 & auVar33;
    if ((ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) != 0xffff) goto switchD_14022db9a_caseD_5;
    FUN_140469a10(local_a80,param_2,0x200);
    FUN_140469a10(auStack_880,param_2 + 0x40,400);
    local_6f0 = param_2[0x72];
    uStack_6e8 = param_2[0x73];
    local_6e0 = param_2[0x74];
    FUN_140469a10(&local_eb8,param_2 + 0x40,400);
    FUN_1400b2983(local_f50,param_2);
    if (local_f50[0] == -1) goto LAB_14022ee2f;
    FUN_14007ea27(local_f50);
    local_12a8._0_1_ = 0xff;
    local_12a8._1_1_ = 1;
    FUN_14022f5b3(auStack_880);
    break;
  case 0x1c:
    auVar32[0] = -(*(char *)((longlong)plVar12 + 0xc) == 't');
    auVar32[1] = -(*(char *)((longlong)plVar12 + 0xd) == 'o');
    auVar32[2] = -(*(char *)((longlong)plVar12 + 0xe) == 'r');
    auVar32[3] = -(*(char *)((longlong)plVar12 + 0xf) == 'e');
    auVar32[4] = -((char)plVar12[2] == '_');
    auVar32[5] = -(*(char *)((longlong)plVar12 + 0x11) == 'i');
    auVar32[6] = -(*(char *)((longlong)plVar12 + 0x12) == 'd');
    auVar32[7] = -(*(char *)((longlong)plVar12 + 0x13) == 'e');
    auVar32[8] = -(*(char *)((longlong)plVar12 + 0x14) == 'n');
    auVar32[9] = -(*(char *)((longlong)plVar12 + 0x15) == 't');
    auVar32[10] = -(*(char *)((longlong)plVar12 + 0x16) == 'i');
    auVar32[0xb] = -(*(char *)((longlong)plVar12 + 0x17) == 'f');
    auVar32[0xc] = -((char)plVar12[3] == 'i');
    auVar32[0xd] = -(*(char *)((longlong)plVar12 + 0x19) == 'e');
    auVar32[0xe] = -(*(char *)((longlong)plVar12 + 0x1a) == 'r');
    auVar32[0xf] = -(*(char *)((longlong)plVar12 + 0x1b) == 's');
    auVar27[0] = -((char)*plVar12 == 'f');
    auVar27[1] = -(*(char *)((longlong)plVar12 + 1) == 'e');
    auVar27[2] = -(*(char *)((longlong)plVar12 + 2) == 't');
    auVar27[3] = -(*(char *)((longlong)plVar12 + 3) == 'c');
    auVar27[4] = -(*(char *)((longlong)plVar12 + 4) == 'h');
    auVar27[5] = -(*(char *)((longlong)plVar12 + 5) == '_');
    auVar27[6] = -(*(char *)((longlong)plVar12 + 6) == 'd');
    auVar27[7] = -(*(char *)((longlong)plVar12 + 7) == 'a');
    auVar27[8] = -((char)plVar12[1] == 't');
    auVar27[9] = -(*(char *)((longlong)plVar12 + 9) == 'a');
    auVar27[10] = -(*(char *)((longlong)plVar12 + 10) == '_');
    auVar27[0xb] = -(*(char *)((longlong)plVar12 + 0xb) == 's');
    auVar27[0xc] = -(*(char *)((longlong)plVar12 + 0xc) == 't');
    auVar27[0xd] = -(*(char *)((longlong)plVar12 + 0xd) == 'o');
    auVar27[0xe] = -(*(char *)((longlong)plVar12 + 0xe) == 'r');
    auVar27[0xf] = -(*(char *)((longlong)plVar12 + 0xf) == 'e');
    auVar27 = auVar27 & auVar32;
    if ((ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) == 0xffff) {
      uVar16 = param_2[0x70];
      uVar20 = param_2[0x71];
      local_ca8 = param_2[0x74];
      local_cb8 = param_2[0x72];
      uStack_cb0 = param_2[0x73];
      FUN_140469a10(&local_eb8,param_2,0x200);
      FUN_140469a10(local_8f8,&local_eb8,0x400);
      local_4f8 = 0;
      FUN_140469a10(local_a80,param_2 + 0x40,0x168);
      local_918 = param_2[0x6d];
      uStack_910 = param_2[0x6e];
      local_908 = param_2[0x6f];
      local_e0 = 0;
      local_900 = uVar16;
      local_e8 = uVar20;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar16 = DAT_1405c9520;
        uVar20 = DAT_1405c9528;
      }
      else {
        uVar16 = DAT_1405c9560;
        uVar20 = DAT_1405c9568;
      }
      FUN_1403f1666(&local_12a8,uVar16,uVar20);
      plVar12 = (longlong *)FUN_1400e2e52(local_a80);
      goto LAB_14022edf5;
    }
switchD_14022db9a_caseD_5:
    FUN_140085521(param_2);
    FUN_14008556d(param_2 + 0x40);
    FUN_1400855b0(param_2 + 0x72);
    return 0;
  }
  puVar22 = param_2 + 0x72;
LAB_14022ee71:
  FUN_1400855b0(puVar22);
LAB_14022ee79:
  FUN_140085521(param_2);
  return 1;
}


