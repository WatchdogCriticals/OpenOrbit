// FUN_14033771b @ 14033771b size=4002

void FUN_14033771b(char *param_1,longlong param_2,longlong param_3,longlong param_4,
                  undefined8 *param_5,longlong param_6,undefined8 *param_7,longlong *param_8,
                  longlong param_9,undefined8 *param_10,longlong *param_11,longlong *param_12,
                  undefined8 *param_13)

{
  short sVar1;
  longlong *plVar2;
  longlong *plVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  undefined1 uVar10;
  short sVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  char cVar15;
  short sVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  longlong *plVar20;
  longlong *plVar21;
  bool bVar22;
  undefined8 *local_5c8;
  longlong local_5b8;
  undefined4 local_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined8 local_578;
  undefined7 uStack_570;
  undefined1 uStack_569;
  undefined7 uStack_568;
  undefined4 local_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 local_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined8 uStack_510;
  undefined4 local_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  char local_4f8;
  undefined7 uStack_4f7;
  undefined8 uStack_4f0;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 local_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined8 local_488 [3];
  undefined4 local_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined8 local_460;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined1 uStack_428;
  undefined4 uStack_427;
  undefined4 uStack_423;
  undefined4 uStack_41f;
  undefined4 uStack_41b;
  undefined4 local_417;
  undefined4 uStack_413;
  undefined4 uStack_40f;
  undefined4 uStack_40b;
  undefined3 uStack_407;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  longlong local_3e8 [10];
  undefined2 local_398;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_308;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  longlong local_298 [14];
  longlong local_228;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  ulonglong local_1f0 [19];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 local_e8 [168];
  
  plVar2 = *(longlong **)(param_4 + 0x48);
  if (*(char *)((longlong)plVar2 + 0xc3) == '\x02') {
LAB_140337755:
    if (*(char *)((longlong)plVar2 + 0xbe) == '\x01') {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0) goto LAB_14033777e;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_14033777e:
    if (*(char *)((longlong)plVar2 + 0xbf) == '\x01') {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0x17) goto LAB_1403377c6;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_1403377c6:
    if (*plVar2 != -1) {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0x27) goto LAB_1403377ec;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_1403377ec:
    if (plVar2[3] != -1) {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0x10) goto LAB_140337812;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_140337812:
    if (*(char *)((longlong)plVar2 + 0xba) != -1) {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0x12) goto LAB_14033783b;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_14033783b:
    if (*(char *)((longlong)plVar2 + 0xbc) != -1) {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0x13) goto LAB_140337864;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_140337864:
    if ((char)plVar2[0x18] == '\x01') {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0x15) goto LAB_14033788d;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_14033788d:
    if (*(char *)((longlong)plVar2 + 0xc1) == '\x01') {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 5) goto LAB_1403378b6;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_1403378b6:
    if (plVar2[0xd] != -2) {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0x23) goto LAB_1403378bd;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_1403378bd:
    if (plVar2[0x10] != -2) {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0x28) goto LAB_1403378c7;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_1403378c7:
    if (*(char *)((longlong)plVar2 + 0xc2) == '\x01') {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0x19) goto LAB_14033790c;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_14033790c:
    if ((char)plVar2[0x17] == '\x01') {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0x24) goto LAB_14033794e;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_14033794e:
    if (plVar2[10] != -1) {
      lVar12 = 0;
      do {
        if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0x29) goto LAB_140337ae9;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0xc);
      goto LAB_140337977;
    }
LAB_140337ae9:
    if (plVar2[6] != -1) {
      plVar3 = (longlong *)param_13[0x29];
      puVar17 = param_13 + 10;
      FUN_140469a10(local_1f0,puVar17,0x98);
      cVar9 = *(char *)(param_13 + 0x33);
      sVar16 = (short)CONCAT71((int7)((ulonglong)puVar17 >> 8),cVar9);
      puVar17 = param_13;
      puVar19 = local_488;
      for (lVar12 = 10; lVar12 != 0; lVar12 = lVar12 + -1) {
        *puVar19 = *puVar17;
        puVar17 = puVar17 + 1;
        puVar19 = puVar19 + 1;
      }
      local_558 = *(undefined4 *)(param_13 + 0x25);
      uStack_554 = *(undefined4 *)((longlong)param_13 + 300);
      uStack_550 = *(undefined4 *)(param_13 + 0x26);
      uStack_54c = *(undefined4 *)((longlong)param_13 + 0x134);
      local_548 = *(undefined4 *)(param_13 + 0x27);
      uStack_544 = *(undefined4 *)((longlong)param_13 + 0x13c);
      uStack_540 = *(undefined4 *)(param_13 + 0x28);
      uStack_53c = *(undefined4 *)((longlong)param_13 + 0x144);
      if (local_1f0[0] == 0xffffffffffffffff) {
        plVar20 = param_13 + 0xb;
        plVar21 = local_298;
        for (lVar12 = 0x10; lVar12 != 0; lVar12 = lVar12 + -1) {
          *plVar21 = *plVar20;
          plVar20 = plVar20 + 1;
          plVar21 = plVar21 + 1;
        }
      }
      else {
        local_298[0] = -1;
      }
      sVar11 = (*(code *)param_10[9])(param_9);
      sVar1 = (short)plVar2[9];
      if ((sVar11 == sVar1) &&
         ((lVar12 = 0x18, uStack_430 = CONCAT44(uStack_430._4_4_,(undefined4)uStack_430),
          sVar11 != 0xf ||
          (uStack_430 = CONCAT44(uStack_430._4_4_,(undefined4)uStack_430),
          sVar16 == *(short *)((longlong)plVar2 + 0x4a))))) {
LAB_140337ccc:
        lVar14 = *param_8;
        puVar17 = (undefined8 *)param_8[1];
        if ((*(byte *)(plVar2 + 0x16) & lVar14 != 0) != 0) {
          if (local_298[0] == -1) {
            cVar9 = ':';
          }
          else {
            sVar16 = *(short *)((longlong)plVar2 + 0xb2);
            puVar19 = puVar17;
            cVar7 = (**(code **)(*(longlong *)(local_228 + 0x38) + 0x30))
                              (*(undefined8 *)(local_228 + 0x30));
            cVar15 = (char)puVar19;
            cVar8 = (**(code **)(*(longlong *)(param_6 + 0x38) + 0x30))
                              (*(undefined8 *)(param_6 + 0x30));
            if ((cVar7 == cVar8) && ((cVar7 != '\a' || ((char)puVar19 == cVar15)))) {
              if (((byte)(*(char *)(param_3 + 8) - 1U) < 2) &&
                 ((*(short *)(local_228 + 0x48) != *(short *)(param_6 + 0x48) ||
                  ((*(short *)(local_228 + 0x48) == 0x178 &&
                   (*(short *)(local_228 + 0x4a) != *(short *)(param_6 + 0x4a))))))) {
                local_398 = 4;
                local_438._0_1_ = '\0';
                local_438._1_1_ = 0;
                local_438._2_2_ = 0;
                local_438._4_4_ = 0x80000000;
                uStack_430._0_4_ = 0xd0001;
                FUN_1403007d8(param_2,&local_438,*(char *)(param_2 + 0x49) == '\x02');
                *(undefined1 *)(param_2 + 0x339) = 1;
                cVar9 = '\f';
              }
              else {
                if (sVar16 == 0) {
                  local_5b8 = param_8[2];
                  lVar13 = lVar14;
                  local_5c8 = puVar17;
                  goto LAB_140337ee5;
                }
                local_398 = 4;
                local_438._0_1_ = '\0';
                local_438._1_1_ = 0;
                local_438._2_2_ = 0;
                local_438._4_4_ = 0x80000000;
                uStack_430._0_4_ = 0xd0001;
                FUN_1403007d8(param_2,&local_438,*(char *)(param_2 + 0x49) == '\x02');
                *(undefined1 *)(param_2 + 0x339) = 1;
                cVar9 = '3';
              }
            }
            else {
              local_398 = 4;
              local_438._0_1_ = '\0';
              local_438._1_1_ = 0;
              local_438._2_2_ = 0;
              local_438._4_4_ = 0x80000000;
              uStack_430._0_4_ = 0xd0001;
              FUN_1403007d8(param_2,&local_438,*(char *)(param_2 + 0x49) == '\x02');
              *(undefined1 *)(param_2 + 0x339) = 1;
              cVar9 = '1';
            }
          }
          *param_1 = '\t';
          param_1[1] = cVar9;
          FUN_14003010a(lVar14,puVar17);
          lVar13 = param_9;
          local_5c8 = param_10;
LAB_1403381bc:
          FUN_14003010a(lVar13,local_5c8);
          bVar6 = true;
          goto LAB_1403381c6;
        }
        *(undefined1 *)(param_3 + 8) = 4;
        *(undefined1 *)(param_2 + 0x338) = 0;
        plVar20 = local_298;
        plVar21 = &local_438;
        for (lVar13 = 0x10; lVar13 != 0; lVar13 = lVar13 + -1) {
          *plVar21 = *plVar20;
          plVar20 = plVar20 + 1;
          plVar21 = plVar21 + 1;
        }
        local_298[0] = -1;
        FUN_14032cb9f(&local_438);
        local_5c8 = (undefined8 *)0x0;
        lVar13 = (**(code **)(*(longlong *)(param_6 + 0x18) + 0x18))
                           (*(undefined8 *)(param_6 + 0x10));
        if (lVar14 != 0) {
          FUN_14003010a(lVar14,puVar17);
        }
        local_5b8 = param_6;
LAB_140337ee5:
        if (*(int *)(param_2 + 0x2c0) == 1) {
          *(undefined8 *)(param_2 + 0x2c0) = 2;
        }
        (**(code **)((longlong)param_10 + lVar12))(&local_4f8,param_9,plVar2[7],plVar2[8]);
        if (local_4f8 != -1) {
          local_398 = 4;
          local_438._0_1_ = '\0';
          local_438._1_1_ = 0;
          local_438._2_2_ = 0;
          local_438._4_4_ = 0x80000000;
          uStack_430._0_4_ = 0xd0001;
          FUN_1403007d8(param_2,&local_438,*(char *)(param_2 + 0x49) == '\x02');
          *(undefined1 *)(param_2 + 0x339) = 1;
          uVar18 = CONCAT17((undefined1)uStack_4e8,CONCAT43(uStack_4f0._4_4_,uStack_4f0._1_3_));
          local_578 = CONCAT17((undefined1)uStack_4e0,CONCAT43(uStack_4e4,uStack_4e8._1_3_));
          uStack_520 = (undefined4)CONCAT43(uStack_4dc,uStack_4e0._1_3_);
          uStack_51c._3_1_ = (undefined1)uStack_4d8;
          uStack_51c = CONCAT13(uStack_51c._3_1_,(int3)((uint)uStack_4dc >> 8));
          uStack_518 = (undefined4)(CONCAT44(uStack_4d4,uStack_4d8) >> 8);
          uStack_514._0_3_ = (undefined3)((uint)uStack_4d4 >> 8);
          *(ulonglong *)(param_1 + 0x38) = CONCAT44(uStack_4bc,local_4c0);
          *(ulonglong *)(param_1 + 0x28) = CONCAT44(uStack_4cc,local_4d0);
          *(ulonglong *)(param_1 + 0x30) = CONCAT44(uStack_4c4,uStack_4c8);
          uStack_568 = CONCAT34((undefined3)uStack_514,uStack_518);
          local_538._0_4_ = (undefined4)uStack_4f7;
          local_538._4_4_ = (undefined4)(CONCAT17((undefined1)uStack_4f0,uStack_4f7) >> 0x20);
          uStack_530._0_4_ = (undefined4)CONCAT43(uStack_4f0._4_4_,uStack_4f0._1_3_);
          uStack_530._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
          uStack_570 = (undefined7)CONCAT44(uStack_51c,uStack_520);
          uStack_569 = uStack_51c._3_1_;
          local_588 = (undefined4)local_538;
          uStack_584 = local_538._4_4_;
          uStack_580 = (undefined4)uStack_530;
          uStack_57c = uStack_530._4_4_;
          *(ulonglong *)(param_1 + 0x20) = CONCAT71(uStack_568,uStack_51c._3_1_);
          *(undefined8 *)(param_1 + 0x11) = local_578;
          *(ulonglong *)(param_1 + 0x19) = CONCAT17(uStack_51c._3_1_,uStack_570);
          *(undefined4 *)(param_1 + 1) = (undefined4)local_538;
          *(undefined4 *)(param_1 + 5) = local_538._4_4_;
          *(undefined4 *)(param_1 + 9) = (undefined4)uStack_530;
          *(undefined4 *)(param_1 + 0xd) = uStack_530._4_4_;
          *param_1 = local_4f8;
          local_538 = CONCAT17((undefined1)uStack_4f0,uStack_4f7);
          uStack_530 = uVar18;
          local_528 = local_578;
          goto LAB_1403381bc;
        }
        local_218 = (undefined4)uStack_4f0;
        uStack_214 = uStack_4f0._4_4_;
        uStack_210 = uStack_4e8;
        uStack_20c = uStack_4e4;
        local_208 = uStack_4e0;
        uStack_204 = uStack_4dc;
        uStack_200 = uStack_4d8;
        uStack_1fc = uStack_4d4;
        local_438._0_1_ = (char)lVar13;
        local_438._1_1_ = (undefined1)((ulonglong)lVar13 >> 8);
        local_438._2_2_ = (short)((ulonglong)lVar13 >> 0x10);
        local_438._4_4_ = (undefined4)((ulonglong)lVar13 >> 0x20);
        uStack_430._0_4_ = SUB84(local_5c8,0);
        uStack_430._4_4_ = (undefined4)((ulonglong)local_5c8 >> 0x20);
        uStack_428 = (undefined1)local_5b8;
        uStack_427 = (undefined4)((ulonglong)local_5b8 >> 8);
        uStack_423._0_3_ = (undefined3)((ulonglong)local_5b8 >> 0x28);
        FUN_14032f1f1(&local_588);
        bVar22 = *param_12 == -1;
        if (bVar22) {
LAB_140338393:
          FUN_14032dad8(&local_438,param_2);
          if ((char)local_438 == -1) {
            (**(code **)(param_7[6] + 0x18))(&local_4f8,param_7[5]);
            uStack_428 = (undefined1)local_578;
            uStack_427 = (undefined4)((ulonglong)local_578 >> 8);
            uStack_423._0_3_ = (undefined3)((ulonglong)local_578 >> 0x28);
            local_438._0_1_ = (char)local_588;
            local_438._1_1_ = (undefined1)((uint)local_588 >> 8);
            local_438._2_2_ = (short)((uint)local_588 >> 0x10);
            local_438._4_4_ = uStack_584;
            lVar12 = plVar3[0x23];
            FUN_14033927b(local_e8,&local_438,(byte)(*(char *)(param_3 + 8) - 1U) < 2,&local_4f8,
                          param_6,plVar3[0x22] +
                                  (*(longlong *)(lVar12 + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                          *(undefined4 *)(lVar12 + 0x20),*(undefined8 *)(lVar12 + 0x28),param_5,
                          param_2);
            if ((*(char *)(param_2 + 0x33d) == '\0') && (cVar9 == '\0')) {
              local_398 = 4;
              local_438._0_1_ = 3;
              local_438._1_1_ = 0;
              local_438._2_2_ = 0;
              local_438._4_4_ = 0x80000000;
              FUN_1403007d8(param_2,&local_438,0);
            }
            plVar20 = local_298;
            plVar21 = local_3e8;
            for (lVar12 = 0x10; lVar12 != 0; lVar12 = lVar12 + -1) {
              *plVar21 = *plVar20;
              plVar20 = plVar20 + 1;
              plVar21 = plVar21 + 1;
            }
            local_320 = CONCAT44(uStack_544,local_548);
            uStack_318 = CONCAT44(uStack_53c,uStack_540);
            local_330 = CONCAT44(uStack_554,local_558);
            uStack_328 = CONCAT44(uStack_54c,uStack_550);
            local_538 = *param_5;
            uStack_530 = param_5[1];
            local_528 = param_5[2];
            uStack_510 = param_5[5];
            local_508 = *(undefined4 *)(param_5 + 6);
            uStack_504 = *(undefined4 *)((longlong)param_5 + 0x34);
            uStack_500 = *(undefined4 *)(param_5 + 7);
            uStack_4fc = *(undefined4 *)((longlong)param_5 + 0x3c);
            uStack_518 = (undefined4)param_5[4];
            uStack_514 = (undefined4)((ulonglong)param_5[4] >> 0x20);
            uStack_520 = (undefined4)param_5[3];
            uStack_51c = (undefined4)((ulonglong)param_5[3] >> 0x20);
            local_368 = *(undefined4 *)param_7;
            uStack_364 = *(undefined4 *)((longlong)param_7 + 4);
            uStack_360 = *(undefined4 *)(param_7 + 1);
            uStack_35c = *(undefined4 *)((longlong)param_7 + 0xc);
            local_358 = *(undefined4 *)(param_7 + 2);
            uStack_354 = *(undefined4 *)((longlong)param_7 + 0x14);
            uStack_350 = *(undefined4 *)(param_7 + 3);
            uStack_34c = *(undefined4 *)((longlong)param_7 + 0x1c);
            local_348 = *(undefined4 *)(param_7 + 4);
            uStack_344 = *(undefined4 *)((longlong)param_7 + 0x24);
            uStack_340 = *(undefined4 *)(param_7 + 5);
            uStack_33c = *(undefined4 *)((longlong)param_7 + 0x2c);
            local_338 = param_7[6];
            lVar12 = plVar2[9];
            puVar17 = local_488;
            puVar19 = &local_438;
            for (lVar14 = 10; lVar14 != 0; lVar14 = lVar14 + -1) {
              *puVar19 = *puVar17;
              puVar17 = puVar17 + 1;
              puVar19 = puVar19 + 1;
            }
            lVar14 = FUN_1400738eb(0x228);
            FUN_140469a10(lVar14,&local_438,0x128);
            *(longlong **)(lVar14 + 0x128) = plVar3;
            *(longlong *)(lVar14 + 0x130) = param_6;
            FUN_140469a10(lVar14 + 0x138,local_e8,0xa8);
            *(undefined4 *)(lVar14 + 0x1e0) = (undefined4)local_538;
            *(undefined4 *)(lVar14 + 0x1e4) = local_538._4_4_;
            *(undefined4 *)(lVar14 + 0x1e8) = (undefined4)uStack_530;
            *(undefined4 *)(lVar14 + 0x1ec) = uStack_530._4_4_;
            *(undefined4 *)(lVar14 + 0x1f0) = (undefined4)local_528;
            *(undefined4 *)(lVar14 + 500) = local_528._4_4_;
            *(undefined4 *)(lVar14 + 0x1f8) = uStack_520;
            *(undefined4 *)(lVar14 + 0x1fc) = uStack_51c;
            *(undefined4 *)(lVar14 + 0x200) = uStack_518;
            *(undefined4 *)(lVar14 + 0x204) = uStack_514;
            *(undefined4 *)(lVar14 + 0x208) = (undefined4)uStack_510;
            *(undefined4 *)(lVar14 + 0x20c) = uStack_510._4_4_;
            *(undefined4 *)(lVar14 + 0x210) = local_508;
            *(undefined4 *)(lVar14 + 0x214) = uStack_504;
            *(undefined4 *)(lVar14 + 0x218) = uStack_500;
            *(undefined4 *)(lVar14 + 0x21c) = uStack_4fc;
            *(int *)(lVar14 + 0x220) = (int)lVar12;
            *(longlong *)(param_1 + 8) = lVar14;
            *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140552898;
            *param_1 = -1;
            if (local_1f0[0] < 0xfffffffffffffffe) {
              FUN_14032f6f8(local_1f0);
            }
            if (param_13[0x1d] == -2) {
              return;
            }
            FUN_140304ebe(param_13 + 0x1d);
            return;
          }
          *(uint *)(param_1 + 0x30) = CONCAT31(uStack_407,uStack_40b._3_1_);
          *(undefined4 *)(param_1 + 0x34) = uStack_404;
          *(undefined4 *)(param_1 + 0x38) = uStack_400;
          *(undefined4 *)(param_1 + 0x3c) = uStack_3fc;
          *(undefined4 *)(param_1 + 0x21) = local_417;
          *(undefined4 *)(param_1 + 0x25) = uStack_413;
          *(undefined4 *)(param_1 + 0x29) = uStack_40f;
          *(undefined4 *)(param_1 + 0x2d) = uStack_40b;
          *(undefined4 *)(param_1 + 0x11) = uStack_427;
          *(undefined4 *)(param_1 + 0x15) = uStack_423;
          *(undefined4 *)(param_1 + 0x19) = uStack_41f;
          *(undefined4 *)(param_1 + 0x1d) = uStack_41b;
          *(uint *)(param_1 + 1) =
               CONCAT13(local_438._4_1_,CONCAT21(local_438._2_2_,local_438._1_1_));
          *(uint *)(param_1 + 5) = CONCAT13((undefined1)uStack_430,local_438._5_3_);
          *(uint *)(param_1 + 9) = CONCAT13(uStack_430._4_1_,uStack_430._1_3_);
          *(uint *)(param_1 + 0xd) = CONCAT13(uStack_428,uStack_430._5_3_);
          *param_1 = (char)local_438;
        }
        else {
          FUN_140469a10(&local_438,param_12,0xf0);
          if (*param_11 < -0x7ffffffffffffffb) {
            FUN_14046bfb0("internal error: entered unreachable code: ServerHello is a handshake message"
                          ,0x99,&PTR_s____cargo_registry_src_index_crat_140552880);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          FUN_1403386bd(&local_4f8,&local_438,local_578,param_4,param_11,
                        *(undefined8 *)(param_6 + 0x30),*(undefined4 *)(param_6 + 0x38),&local_558,
                        param_2);
          local_158 = CONCAT71(uStack_4f7,local_4f8);
          if (local_158 != -2) {
            puVar17 = &uStack_4f0;
            puVar19 = &local_308;
            for (lVar12 = 0xd; lVar12 != 0; lVar12 = lVar12 + -1) {
              *puVar19 = *puVar17;
              puVar17 = puVar17 + 1;
              puVar19 = puVar19 + 1;
            }
            if (local_158 == -1) {
              uVar10 = 4;
            }
            else {
              puVar17 = &local_308;
              puVar19 = &uStack_150;
              for (lVar12 = 0xd; lVar12 != 0; lVar12 = lVar12 + -1) {
                *puVar19 = *puVar17;
                puVar17 = puVar17 + 1;
                puVar19 = puVar19 + 1;
              }
              FUN_14032d23d(&local_140,param_11);
              FUN_14032d1e3(param_7);
              param_7[6] = local_110;
              *(undefined4 *)(param_7 + 4) = local_120;
              *(undefined4 *)((longlong)param_7 + 0x24) = uStack_11c;
              *(undefined4 *)(param_7 + 5) = uStack_118;
              *(undefined4 *)((longlong)param_7 + 0x2c) = uStack_114;
              param_7[2] = local_130;
              param_7[3] = uStack_128;
              *param_7 = local_140;
              param_7[1] = uStack_138;
              *(undefined4 *)(param_5 + 2) = local_f8;
              *(undefined4 *)((longlong)param_5 + 0x14) = uStack_f4;
              *(undefined4 *)(param_5 + 3) = uStack_f0;
              *(undefined4 *)((longlong)param_5 + 0x1c) = uStack_ec;
              *(undefined4 *)param_5 = local_108;
              *(undefined4 *)((longlong)param_5 + 4) = uStack_104;
              *(undefined4 *)(param_5 + 1) = uStack_100;
              *(undefined4 *)((longlong)param_5 + 0xc) = uStack_fc;
              FUN_1400011d8(CONCAT44(uStack_46c,local_470),CONCAT44(uStack_464,uStack_468),2,4);
              local_460 = local_148;
              local_470 = (undefined4)local_158;
              uStack_46c = local_158._4_4_;
              uStack_468 = (undefined4)uStack_150;
              uStack_464 = uStack_150._4_4_;
              uVar10 = 3;
            }
            *(undefined1 *)(param_3 + 0x10) = uVar10;
            goto LAB_140338393;
          }
          local_2d8 = local_4c0;
          uStack_2d4 = uStack_4bc;
          uStack_2d0 = uStack_4b8;
          uStack_2cc = uStack_4b4;
          local_2e8 = local_4d0;
          uStack_2e4 = uStack_4cc;
          uStack_2e0 = uStack_4c8;
          uStack_2dc = uStack_4c4;
          local_2f8 = uStack_4e0;
          uStack_2f4 = uStack_4dc;
          uStack_2f0 = uStack_4d8;
          uStack_2ec = uStack_4d4;
          local_308._0_4_ = (undefined4)uStack_4f0;
          local_308._4_4_ = uStack_4f0._4_4_;
          uStack_300 = uStack_4e8;
          uStack_2fc = uStack_4e4;
          *(undefined4 *)(param_1 + 0x30) = local_4c0;
          *(undefined4 *)(param_1 + 0x34) = uStack_4bc;
          *(undefined4 *)(param_1 + 0x38) = uStack_4b8;
          *(undefined4 *)(param_1 + 0x3c) = uStack_4b4;
          *(undefined4 *)(param_1 + 0x20) = local_4d0;
          *(undefined4 *)(param_1 + 0x24) = uStack_4cc;
          *(undefined4 *)(param_1 + 0x28) = uStack_4c8;
          *(undefined4 *)(param_1 + 0x2c) = uStack_4c4;
          *(undefined4 *)(param_1 + 0x10) = uStack_4e0;
          *(undefined4 *)(param_1 + 0x14) = uStack_4dc;
          *(undefined4 *)(param_1 + 0x18) = uStack_4d8;
          *(undefined4 *)(param_1 + 0x1c) = uStack_4d4;
          *(undefined4 *)param_1 = (undefined4)uStack_4f0;
          *(undefined4 *)(param_1 + 4) = uStack_4f0._4_4_;
          *(undefined4 *)(param_1 + 8) = uStack_4e8;
          *(undefined4 *)(param_1 + 0xc) = uStack_4e4;
        }
        FUN_14003010a(CONCAT44(uStack_584,local_588),CONCAT44(uStack_57c,uStack_580));
        bVar6 = true;
      }
      else {
        (*(code *)param_10[5])(&local_438,param_9);
        uStack_430 = CONCAT44(uStack_430._4_4_,(undefined4)uStack_430);
        if ((CONCAT11(local_438._1_1_,(char)local_438) != -1) &&
           ((uStack_430 = CONCAT44(uStack_430._4_4_,(undefined4)uStack_430),
            CONCAT11(local_438._1_1_,(char)local_438) == sVar1 &&
            ((sVar1 != 0xf ||
             (uStack_430 = CONCAT44(uStack_430._4_4_,(undefined4)uStack_430),
             local_438._2_2_ == *(short *)((longlong)plVar2 + 0x4a))))))) {
          lVar12 = *(longlong *)(plVar3[0x26] + 0x30);
          uStack_430 = *(longlong *)(plVar3[0x26] + 0x38) * 0x10 + lVar12;
          local_438._0_1_ = (char)lVar12;
          local_438._1_1_ = (undefined1)((ulonglong)lVar12 >> 8);
          local_438._2_2_ = (short)((ulonglong)lVar12 >> 0x10);
          local_438._4_4_ = (undefined4)((ulonglong)lVar12 >> 0x20);
          uVar18 = CONCAT62((int6)((ulonglong)lVar12 >> 0x10),5);
          lVar12 = FUN_14030f512(&local_438,uVar18,sVar1);
          if (lVar12 != 0) {
            *(undefined8 *)(param_2 + 0x2c0) = 1;
            *(longlong *)(param_2 + 0x2c8) = lVar12;
            *(undefined8 *)(param_2 + 0x2d0) = uVar18;
            lVar12 = 0x30;
            goto LAB_140337ccc;
          }
        }
        FUN_14003010a(param_9,param_10);
        local_398 = 4;
        local_438._0_1_ = '\0';
        local_438._1_1_ = 0;
        local_438._2_2_ = 0;
        local_438._4_4_ = 0x80000000;
        uStack_430._0_4_ = 0xd0001;
        FUN_1403007d8(param_2,&local_438,*(char *)(param_2 + 0x49) == '\x02');
        *(undefined1 *)(param_2 + 0x339) = 1;
        param_1[0] = '\t';
        param_1[1] = 'L';
        param_1[8] = '\x02';
        param_1[9] = '\0';
        param_1[10] = '\0';
        param_1[0xb] = '\0';
        param_1[0xc] = '\0';
        param_1[0xd] = '\0';
        param_1[0xe] = '\0';
        param_1[0xf] = '\0';
        *(longlong *)(param_1 + 0x10) = param_9;
        *(undefined8 **)(param_1 + 0x18) = param_10;
        bVar6 = false;
LAB_1403381c6:
        bVar22 = true;
      }
      FUN_14032cb9f(local_298);
      if (((char)local_558 == '\0') && (CONCAT44(uStack_54c,uStack_550) != -1)) {
        FUN_1400011d8(CONCAT44(uStack_54c,uStack_550),CONCAT44(uStack_544,local_548),1,1);
      }
      FUN_14032f73a(local_488);
      if (local_1f0[0] < 0xfffffffffffffffe) {
        FUN_14032f6f8(local_1f0);
      }
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_14032f508();
      }
      bVar5 = false;
      goto LAB_140337a3b;
    }
    local_398 = 4;
    local_438._0_1_ = '\0';
    local_438._1_1_ = 0;
    local_438._2_2_ = 0;
    local_438._4_4_ = 0x80000000;
    uStack_430._0_4_ = 0x190001;
    FUN_1403007d8(param_2,&local_438,*(char *)(param_2 + 0x49) == '\x02');
    *(undefined1 *)(param_2 + 0x339) = 1;
    param_1[0] = '\t';
    param_1[1] = '!';
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  else {
    lVar12 = 0;
    do {
      if (*(short *)((longlong)&DAT_1405528f8 + lVar12) == 0xb) goto LAB_140337755;
      lVar12 = lVar12 + 4;
    } while (lVar12 != 0xc);
LAB_140337977:
    local_398 = 4;
    local_438._0_1_ = '\0';
    local_438._1_1_ = 0;
    local_438._2_2_ = 0;
    local_438._4_4_ = 0x80000000;
    uStack_430._0_4_ = 0x1a0001;
    FUN_1403007d8(param_2,&local_438,*(char *)(param_2 + 0x49) == '\x02');
    *(undefined1 *)(param_2 + 0x339) = 1;
    param_1[0] = '\t';
    param_1[1] = 'G';
  }
  plVar2 = (longlong *)param_13[0x29];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_14032f508();
  }
  if (param_13[10] != -2) {
    FUN_14032f6f8(param_13 + 10);
  }
  FUN_14032f73a(param_13);
  bVar5 = true;
  if ((*(char *)(param_13 + 0x25) == '\0') && (param_13[0x26] != -1)) {
    FUN_1400011d8(param_13[0x26],param_13[0x27],1,1);
  }
  bVar6 = false;
  bVar22 = true;
LAB_140337a3b:
  if (param_13[0x1d] != -2) {
    FUN_140304ebe(param_13 + 0x1d);
  }
  if ((bool)(bVar22 & *param_12 != -1)) {
    FUN_140334310(param_12);
  }
  if (bVar5) {
    if ((code *)*param_10 != (code *)0x0) {
      (*(code *)*param_10)(param_9);
    }
    if (param_10[1] != 0) {
      FUN_140006e1f(param_9,param_10[2]);
    }
  }
  lVar12 = *param_8;
  if (!bVar6 && lVar12 != 0) {
    puVar17 = (undefined8 *)param_8[1];
    if ((code *)*puVar17 != (code *)0x0) {
      (*(code *)*puVar17)(lVar12);
    }
    if (puVar17[1] != 0) {
      FUN_140006e1f(lVar12,puVar17[2]);
    }
  }
  FUN_14032d1e3(param_7);
  return;
}


