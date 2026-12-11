// FUN_1403407aa @ 1403407aa size=1964

char * FUN_1403407aa(char *param_1,LPVOID param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  char cVar4;
  undefined1 uVar5;
  HANDLE hHeap;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  byte bVar11;
  undefined8 *puVar12;
  undefined7 uVar15;
  ulonglong uVar13;
  longlong *plVar14;
  undefined8 in_stack_fffffffffffffc30;
  undefined4 uVar16;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  int local_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined1 uStack_37c;
  undefined2 uStack_37b;
  undefined1 uStack_379;
  undefined1 local_378;
  undefined1 uStack_377;
  undefined2 uStack_376;
  undefined4 uStack_374;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined8 local_348;
  ulonglong local_340;
  longlong *local_338;
  undefined8 local_330;
  longlong local_328;
  longlong local_320;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined1 uStack_30c;
  undefined2 uStack_30b;
  undefined1 uStack_309;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined8 local_2c0;
  int local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  longlong local_298;
  undefined1 local_290;
  undefined2 local_278;
  longlong local_270 [3];
  longlong *local_258;
  undefined1 local_1e0 [40];
  undefined8 local_1b8;
  longlong local_1b0;
  char local_1a8;
  int local_1a7;
  undefined4 uStack_1a3;
  undefined1 uStack_1a0;
  undefined4 uStack_19f;
  undefined3 uStack_19b;
  undefined1 uStack_198;
  undefined1 uStack_197;
  undefined6 uStack_196;
  undefined8 local_190;
  longlong *local_188;
  undefined8 local_180 [9];
  undefined1 local_138 [48];
  int local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  longlong local_e8;
  longlong *local_e0;
  uint local_d8;
  undefined1 local_d0;
  char local_cf;
  char local_c8;
  undefined4 local_c7;
  undefined3 uStack_c3;
  longlong *local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_88 [72];
  
  FUN_140469a10(local_270,param_2,0x1a8);
  if ((*param_4 < -0x7ffffffffffffffb) || (param_4[3] != -0x7fffffffffffffee)) {
    in_stack_fffffffffffffc30 = 0;
    FUN_14032d560(&local_c8,param_4,&DAT_140550ba0,1,&DAT_1405512b6,1);
    plVar7 = local_c0;
    if (local_c8 == -1) goto LAB_140340876;
    *(uint *)(param_1 + 4) = CONCAT31(uStack_c3,local_c7._3_1_);
    *(undefined4 *)(param_1 + 1) = local_c7;
    *(undefined4 *)(param_1 + 0x10) = local_b8;
    *(undefined4 *)(param_1 + 0x14) = uStack_b4;
    *(undefined4 *)(param_1 + 0x18) = uStack_b0;
    *(undefined4 *)(param_1 + 0x1c) = uStack_ac;
    *(undefined8 *)(param_1 + 0x20) = local_a8;
    *(undefined8 *)(param_1 + 0x28) = uStack_a0;
    *(undefined8 *)(param_1 + 0x30) = local_98;
    *(undefined8 *)(param_1 + 0x38) = uStack_90;
    *param_1 = local_c8;
    *(longlong **)(param_1 + 8) = local_c0;
  }
  else {
    plVar7 = param_4 + 4;
LAB_140340876:
    lVar9 = *param_3;
    FUN_14032dad8(&local_318,lVar9);
    if ((char)local_318 == -1) {
      puVar12 = local_180;
      local_338 = param_3;
      (**(code **)(local_1b0 + 0x18))(local_88,local_1b8);
      FUN_14032db3d(&local_330,puVar12,local_88,"server finished");
      lVar10 = local_328;
      uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffc30 >> 0x20);
      if (local_320 == plVar7[2]) {
        uVar15 = (undefined7)((ulonglong)&local_330 >> 8);
        if (local_320 == 0) {
          uVar13 = CONCAT71(uVar15,1);
        }
        else {
          lVar8 = plVar7[1];
          uVar13 = CONCAT71(uVar15,1);
          lVar6 = 0;
          do {
            lVar1 = lVar6 + 1;
            bVar11 = *(byte *)(lVar8 + lVar6) ^ *(byte *)(lVar10 + lVar6);
            puVar12 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar12 >> 8),bVar11);
            bVar11 = FUN_140300646(CONCAT71((int7)(((ulonglong)puVar12 & 0xffffffff) >> 8),
                                            (byte)~(-(char)((ulonglong)puVar12 & 0xffffffff) |
                                                   bVar11) >> 7));
            uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffc30 >> 0x20);
            uVar13 = CONCAT71((int7)(uVar13 >> 8),(byte)uVar13 & bVar11);
            lVar6 = lVar1;
          } while (local_320 != lVar1);
        }
      }
      else {
        uVar13 = 0;
      }
      cVar4 = FUN_140300646(uVar13 & 0xffffffff);
      if (cVar4 != '\0') {
        FUN_14032d23d(local_1e0,param_4);
        plVar7 = local_e0;
        uVar13 = (ulonglong)local_d8;
        local_e0 = (longlong *)0x0;
        if (plVar7 == (longlong *)0x0) {
          uVar13 = 0;
          plVar7 = (longlong *)FUN_140361f10(0,0x28);
          if (plVar7 == (longlong *)0x0) {
            FUN_14046a644(8,0x28);
            goto LAB_140340f54;
          }
          *plVar7 = 1;
          plVar7[1] = 1;
          plVar7[2] = 0;
          plVar7[3] = 1;
          plVar7[4] = 0;
          lVar10 = 0;
        }
        else {
          lVar10 = plVar7[4];
        }
        if ((lVar10 == 0) && (local_270[0] != -1)) {
          LOCK();
          lVar10 = *local_258;
          *local_258 = *local_258 + 1;
          UNLOCK();
          if (*local_258 == 0 || SCARRY8(lVar10,1) != *local_258 < 0) {
LAB_140340f54:
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          LOCK();
          *plVar7 = *plVar7 + -1;
          UNLOCK();
          plVar14 = local_258;
          if (*plVar7 == 0) {
            FUN_14002322d(plVar7);
          }
        }
        else {
          plVar14 = plVar7;
        }
        plVar7 = local_188;
        if ((local_e8 == 0) && (plVar14[4] == 0)) {
LAB_140340ba4:
          LOCK();
          *plVar14 = *plVar14 + -1;
          UNLOCK();
          if (*plVar14 == 0) {
            FUN_14002322d(plVar14);
          }
        }
        else {
          lVar10 = local_188[0x25];
          lVar8 = (**(code **)(lVar10 + 0x20))
                            ((*(longlong *)(lVar10 + 0x10) - 1U & 0xfffffffffffffff0) +
                             local_188[0x24] + 0x10);
          local_318 = CONCAT31(local_318._1_3_,0xe);
          if (lVar8 != 1) {
            local_388 = CONCAT31(local_318._1_3_,0xe);
            uStack_384 = uStack_314;
            uStack_380 = uStack_310;
            uStack_37c = uStack_30c;
            uStack_37b = uStack_30b;
            uStack_379 = uStack_309;
            local_358 = uStack_2e8;
            uStack_354 = uStack_2e4;
            uStack_350 = uStack_2e0;
            uStack_34c = uStack_2dc;
            local_368 = CONCAT44(uStack_2f4,uStack_2f8);
            uStack_360 = uStack_2f0;
            uStack_35c = uStack_2ec;
            local_378 = (undefined1)uStack_308;
            uStack_377 = (undefined1)((uint)uStack_308 >> 8);
            uStack_376 = (undefined2)((uint)uStack_308 >> 0x10);
            uStack_374 = uStack_304;
            uStack_370 = CONCAT44(uStack_2fc,uStack_300);
            FUN_1403010fd(&local_388);
            goto LAB_140340ba4;
          }
          uStack_380 = (undefined4)lVar10;
          uStack_37c = (undefined1)((ulonglong)lVar10 >> 0x20);
          uStack_37b = (undefined2)((ulonglong)lVar10 >> 0x28);
          uStack_379 = (undefined1)((ulonglong)lVar10 >> 0x38);
          local_388 = CONCAT31(local_388._1_3_,0xff);
          FUN_1403010fd(&local_318);
          uVar3 = CONCAT17(uStack_379,CONCAT25(uStack_37b,CONCAT14(uStack_37c,uStack_380)));
          local_348 = local_180[0];
          local_368 = local_e8;
          local_378 = (undefined1)local_f8;
          uStack_377 = (undefined1)((uint)local_f8 >> 8);
          uStack_376 = (undefined2)((uint)local_f8 >> 0x10);
          uStack_374 = uStack_f4;
          uStack_370 = CONCAT44(uStack_ec,uStack_f0);
          local_388 = local_108;
          uStack_384 = uStack_104;
          uStack_380 = uStack_100;
          uStack_37c = (undefined1)uStack_fc;
          uStack_37b = (undefined2)((uint)uStack_fc >> 8);
          uStack_379 = (undefined1)((uint)uStack_fc >> 0x18);
          local_340 = uVar13;
          if ((*(longlong *)(lVar9 + 0x2f0) == -1) ||
             (FUN_14032d9d7(&local_318,*(undefined8 *)(lVar9 + 0x2f8),*(undefined8 *)(lVar9 + 0x300)
                           ), CONCAT44(uStack_314,local_318) == -1)) {
            local_3a8 = 0;
            uStack_3a0 = 8;
            local_398 = 0;
          }
          else {
            local_398 = CONCAT44(uStack_304,uStack_308);
            local_3a8 = CONCAT44(uStack_314,local_318);
            uStack_3a0 = CONCAT44(CONCAT13(uStack_309,CONCAT21(uStack_30b,uStack_30c)),uStack_310);
          }
          FUN_140340070(&local_318,plVar14,local_138,0x30,uVar3,CONCAT44(uVar16,(int)local_340),
                        &local_3a8,plVar7 + 0x27,plVar7 + 0x20);
          local_2c0 = local_348;
          uStack_2ac = CONCAT13(uStack_379,CONCAT21(uStack_37b,uStack_37c));
          local_2a8 = CONCAT22(uStack_376,CONCAT11(uStack_377,local_378));
          local_2b8 = local_388;
          uStack_2b4 = uStack_384;
          uStack_2b0 = uStack_380;
          uStack_2a4 = uStack_374;
          uStack_2a0 = (undefined4)uStack_370;
          uStack_29c = uStack_370._4_4_;
          local_298 = local_368;
          local_290 = local_d0;
          lVar10 = local_188[0x1d];
          lVar8 = local_188[0x1e];
          lVar6 = *(longlong *)(lVar8 + 0x10);
          if (local_1a8 == '\x01') {
            uStack_377 = uStack_197;
            local_388 = local_1a7 << 8;
            uStack_384._1_3_ = (undefined3)uStack_1a3;
            uStack_384 = CONCAT31(uStack_384._1_3_,(char)((uint)local_1a7 >> 0x18));
            uStack_380 = CONCAT31((int3)uStack_19f,uStack_1a0);
            uStack_37c = (undefined1)((uint)uStack_19f >> 0x18);
            uStack_37b = (undefined2)_uStack_19b;
            uStack_379 = (undefined1)((uint)_uStack_19b >> 0x10);
            uVar5 = 1;
            local_378 = uStack_198;
          }
          else {
            if (CONCAT35(uStack_19b,CONCAT41(uStack_19f,uStack_1a0)) == -1) {
              local_398 = local_190;
              local_3a8 = 0xffffffffffffffff;
              uStack_3a0 = CONCAT62(uStack_196,CONCAT11(uStack_197,uStack_198));
            }
            else {
              FUN_140004610(&local_3a8);
            }
            uStack_370 = local_398;
            uStack_380 = (undefined4)local_3a8;
            uStack_37c = (undefined1)((ulonglong)local_3a8 >> 0x20);
            uStack_37b = (undefined2)((ulonglong)local_3a8 >> 0x28);
            uStack_379 = (undefined1)((ulonglong)local_3a8 >> 0x38);
            local_378 = (undefined1)uStack_3a0;
            uStack_377 = (undefined1)((ulonglong)uStack_3a0 >> 8);
            uStack_376 = (undefined2)((ulonglong)uStack_3a0 >> 0x10);
            uStack_374 = (undefined4)((ulonglong)uStack_3a0 >> 0x20);
            uVar5 = 0;
          }
          local_388 = CONCAT31(local_388._1_3_,uVar5);
          (**(code **)(lVar8 + 0x30))
                    (lVar10 + (lVar6 - 1U & 0xfffffffffffffff0) + 0x10,&local_388,&local_318);
        }
        if (local_cf != '\0') {
          local_278 = 4;
          local_318 = 3;
          uStack_314 = 0x80000000;
          FUN_1403007d8(lVar9,&local_318,0);
          *(undefined1 *)(lVar9 + 0x49) = 2;
          FUN_140340fd5(local_180,local_1e0,lVar9);
        }
        *(undefined1 *)(lVar9 + 0x337) = 1;
        FUN_14032dbdf(lVar9,local_338[2]);
        lVar9 = FUN_140361f10(0,0x78);
        if (lVar9 == 0) {
          FUN_14046a644(8,0x78);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        FUN_140469a10(lVar9,local_180,0x78);
        *(longlong *)(param_1 + 8) = lVar9;
        *(undefined ***)(param_1 + 0x10) = &PTR_LAB_140555068;
        *param_1 = -1;
        FUN_1400011d8(local_330,local_328,1,1);
        LOCK();
        *local_188 = *local_188 + -1;
        UNLOCK();
        if (*local_188 == 0) {
          FUN_14032f508(local_188);
        }
        if (local_270[0] != -1) {
          FUN_14030a814(local_270);
        }
        if (local_1a8 == '\0') {
          lVar9 = CONCAT35(uStack_19b,CONCAT41(uStack_19f,uStack_1a0));
          if (lVar9 != -1) {
            FUN_1400011d8(lVar9,CONCAT62(uStack_196,CONCAT11(uStack_197,uStack_198)),1,1);
          }
        }
        FUN_14032d1e3(local_1e0);
        if (local_e0 != (longlong *)0x0) {
          LOCK();
          *local_e0 = *local_e0 + -1;
          UNLOCK();
          if (*local_e0 == 0) {
            FUN_14002322d(local_e0);
          }
        }
        goto LAB_1403408d4;
      }
      local_278 = 4;
      local_318 = 0;
      uStack_314 = 0x80000000;
      uStack_310 = 0x110001;
      FUN_1403007d8(lVar9,&local_318,*(char *)(lVar9 + 0x49) == '\x02');
      *(undefined1 *)(lVar9 + 0x339) = 1;
      *param_1 = '\x06';
      FUN_1400011d8(local_330,lVar10,1,1);
    }
    else {
      *(ulonglong *)(param_1 + 0x30) = CONCAT44(uStack_2e4,uStack_2e8);
      *(ulonglong *)(param_1 + 0x38) = CONCAT44(uStack_2dc,uStack_2e0);
      *(ulonglong *)(param_1 + 0x21) =
           CONCAT17((undefined1)uStack_2f0,CONCAT43(uStack_2f4,uStack_2f8._1_3_));
      *(ulonglong *)(param_1 + 0x29) =
           CONCAT17((undefined1)uStack_2e8,CONCAT43(uStack_2ec,uStack_2f0._1_3_));
      *(ulonglong *)(param_1 + 0x11) =
           CONCAT17((undefined1)uStack_300,CONCAT43(uStack_304,uStack_308._1_3_));
      *(ulonglong *)(param_1 + 0x19) =
           CONCAT17((undefined1)uStack_2f8,CONCAT43(uStack_2fc,uStack_300._1_3_));
      *(uint *)(param_1 + 1) = CONCAT13((undefined1)uStack_314,local_318._1_3_);
      *(uint *)(param_1 + 5) = CONCAT13((undefined1)uStack_310,uStack_314._1_3_);
      *(uint *)(param_1 + 9) = CONCAT13(uStack_30c,uStack_310._1_3_);
      *(uint *)(param_1 + 0xd) = CONCAT13((undefined1)uStack_308,CONCAT12(uStack_309,uStack_30b));
      *param_1 = (char)local_318;
    }
  }
  FUN_140340718(local_270);
LAB_1403408d4:
  FUN_140300b17(param_4);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


