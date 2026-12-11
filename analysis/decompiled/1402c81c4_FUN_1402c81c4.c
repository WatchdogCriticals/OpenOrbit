// FUN_1402c81c4 @ 1402c81c4 size=1700

undefined8 FUN_1402c81c4(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined **ppuVar14;
  longlong lVar15;
  ulonglong local_660;
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined4 local_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined **local_618;
  longlong local_610;
  ulonglong local_608;
  ulonglong local_600;
  ulonglong local_5f8;
  longlong local_5f0;
  longlong local_5e8;
  longlong local_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  ulonglong *local_5c8;
  undefined **local_5c0;
  longlong lStack_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined4 local_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 local_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 local_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined1 local_568 [16];
  undefined1 local_558 [128];
  longlong local_4d8;
  longlong local_4d0;
  longlong local_4c8;
  ulonglong local_4c0;
  longlong local_4b0;
  longlong *local_4a8;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 local_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined8 local_428;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined1 local_270 [16];
  undefined8 local_260;
  undefined1 local_250 [184];
  undefined1 local_198 [344];
  
  if ((*param_1 == -2) || (iVar5 = (int)*param_1, iVar5 == -1)) {
    pcVar11 = "Map must not be polled after it returned `Poll::Ready`";
    ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054b920;
    uVar7 = 0x36;
  }
  else {
    if (iVar5 == 2) {
      pcVar11 = "upgradeable client connection polled after upgrade";
      ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054b650;
      uVar7 = 0x32;
LAB_1402c87c9:
      FUN_14046c280(pcVar11,uVar7,ppuVar14);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar13 = 0x10;
    while( true ) {
      plVar9 = param_2;
      bVar3 = FUN_1402ca084(param_1);
      if (plVar9 != (longlong *)0x0 && (bVar3 & 1) == 0) break;
      plVar9 = param_2;
      uVar6 = FUN_1402cdc14(param_1);
      if (plVar9 != (longlong *)0x0 && (uVar6 & 1) == 0) break;
      plVar9 = param_2;
      bVar3 = FUN_1402cfeff(param_1);
      if (plVar9 != (longlong *)0x0 && (bVar3 & 1) == 0) break;
      if ((((char)param_1[0x4b] != '\0') || (*(longlong *)param_1[0x4a] == 0)) ||
         (param_1[0x36] < -0x7ffffffffffffffc)) {
        cVar4 = *(char *)((longlong)param_1 + 0x20b);
        *(undefined1 *)((longlong)param_1 + 0x20b) = 0;
joined_r0x0001402c82ac:
        if (cVar4 != '\0') goto LAB_1402c82ae;
LAB_1402c8312:
        uVar7 = CONCAT71((int7)(uVar13 >> 8),1);
        if (((char)param_1[0x4b] == '\0') && ((int)param_1[0x29] != 4)) {
          return uVar7;
        }
        lVar8 = param_1[0x1b];
        plVar1 = (longlong *)param_1[0x1c];
        param_1[0x1b] = 0;
        if ((int)lVar8 != 1) {
          plVar9 = param_2;
          uVar13 = FUN_1402c92f1(param_1);
          if ((uVar13 & 1) == 0) {
            if (plVar9 == (longlong *)0x0) {
              uVar13 = (**(code **)(param_1[0x10] + 0x30))(param_1[0xf]);
            }
            else {
              uVar13 = 0;
              param_2 = plVar9;
            }
          }
          else {
            uVar13 = 1;
            param_2 = plVar9;
          }
          if ((uVar13 & 1) != 0) {
            return uVar7;
          }
          if (param_2 == (longlong *)0x0) {
            plVar9 = (longlong *)param_1[0x3d];
            param_1[0x3d] = 0;
            if (plVar9 == (longlong *)0x0) goto LAB_1402c8795;
          }
          else {
            plVar9 = (longlong *)FUN_140033174(param_2);
          }
          break;
        }
        plVar9 = (longlong *)param_1[0x3d];
        param_1[0x3d] = 0;
        if (plVar9 != (longlong *)0x0) {
          FUN_1400339fa(plVar1);
          break;
        }
        lVar8 = *param_1;
        *param_1 = 2;
        if (lVar8 != 2) {
          FUN_140469a10(&local_4a8,param_1 + 1,600);
          local_4b0 = lVar8;
          FUN_140469a10(local_250,&local_4b0,0x210);
          FUN_140469a10(local_568,&local_4b0,0xb8);
          if ((local_4c0 & 1) == 0) {
            ppuVar14 = &PTR_FUN_14054af80;
            lVar8 = local_4d0;
            lVar15 = local_4d8;
            uVar13 = local_4c0;
          }
          else {
            uVar13 = local_4c0 >> 5;
            local_5f0 = local_4c8 + uVar13;
            local_5e8 = local_4d8 - uVar13;
            local_5e0 = local_4d0 + uVar13;
            FUN_1400113c5(&local_618);
            lVar8 = local_608 - uVar13;
            local_660 = uVar13;
            if (local_608 < uVar13) {
              local_5c8 = &local_5f8;
              local_5f8 = local_608;
              local_5d8 = &local_660;
              uStack_5d0 = &LAB_1402c8dda;
              local_5c0 = (undefined **)&LAB_1402c8dda;
              FUN_14046bfb0(&DAT_14054b998,&local_5d8,
                            &PTR_s____cargo_registry_src_index_crat_14054bcf8);
                    /* WARNING: Does not return */
              pcVar2 = (code *)invalidInstructionException();
              (*pcVar2)();
            }
            lVar15 = uVar13 + local_610;
            ppuVar14 = local_618;
            uVar13 = local_600;
          }
          local_5c8 = (ulonglong *)local_428;
          local_5d8 = (ulonglong *)CONCAT44(uStack_434,local_438);
          uStack_5d0 = (undefined1 *)CONCAT44(uStack_42c,uStack_430);
          FUN_1402c8926(local_558);
          FUN_1402c89e7(local_198);
          local_5a0 = local_2a0;
          uStack_59c = uStack_29c;
          uStack_598 = uStack_298;
          uStack_594 = uStack_294;
          local_590 = local_290;
          uStack_58c = uStack_28c;
          uStack_588 = uStack_288;
          uStack_584 = uStack_284;
          local_580 = local_280;
          uStack_57c = uStack_27c;
          uStack_578 = uStack_278;
          uStack_574 = uStack_274;
          local_5c0 = ppuVar14;
          lStack_5b8 = lVar15;
          local_5b0 = lVar8;
          uStack_5a8 = uVar13;
          FUN_1402c8c20(local_270);
          FUN_1402c8c58(local_260);
          local_658 = local_5d8;
          uStack_650 = uStack_5d0;
          local_648 = local_5c8;
          local_638 = local_5c0;
          uStack_630 = lStack_5b8;
          local_628 = (undefined4)local_5b0;
          uStack_624 = local_5b0._4_4_;
          uStack_620 = (undefined4)uStack_5a8;
          uStack_61c = uStack_5a8._4_4_;
          FUN_1402c8a83(&local_5a0);
          puVar10 = (undefined4 *)FUN_140361f10(0,0x18);
          if (puVar10 == (undefined4 *)0x0) {
            FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          *(undefined8 *)(puVar10 + 4) = local_648;
          *puVar10 = (undefined4)local_658;
          puVar10[1] = local_658._4_4_;
          puVar10[2] = (undefined4)uStack_650;
          puVar10[3] = uStack_650._4_4_;
          if (plVar1 != (longlong *)0x0) {
            if (plVar1[7] != 0) {
              FUN_140033923(plVar1 + 8);
            }
            plVar1[7] = 1;
            plVar1[8] = (longlong)puVar10;
            plVar1[9] = (longlong)&PTR_FUN_140546c38;
            *(undefined4 *)(plVar1 + 10) = (undefined4)local_638;
            *(undefined4 *)((longlong)plVar1 + 0x54) = local_638._4_4_;
            *(undefined4 *)(plVar1 + 0xb) = (undefined4)uStack_630;
            *(undefined4 *)((longlong)plVar1 + 0x5c) = uStack_630._4_4_;
            *(undefined4 *)(plVar1 + 0xc) = local_628;
            *(undefined4 *)((longlong)plVar1 + 100) = uStack_624;
            *(undefined4 *)(plVar1 + 0xd) = uStack_620;
            *(undefined4 *)((longlong)plVar1 + 0x6c) = uStack_61c;
            cVar4 = FUN_1402c3fb4(plVar1 + 2);
            if (cVar4 != '\0') {
              LOCK();
              *plVar1 = *plVar1 + -1;
              UNLOCK();
              if (*plVar1 == 0) {
                FUN_14003398c(plVar1);
              }
LAB_1402c8795:
              lVar8 = 0;
              goto LAB_1402c83e6;
            }
            bVar3 = *(byte *)(plVar1 + 7);
            plVar1[7] = 0;
            if ((bVar3 & 1) != 0) {
              local_4a8 = (longlong *)plVar1[8];
              uStack_4a0 = (undefined4)plVar1[9];
              uStack_49c = *(undefined4 *)((longlong)plVar1 + 0x4c);
              local_498 = (undefined4)plVar1[10];
              uStack_494 = *(undefined4 *)((longlong)plVar1 + 0x54);
              uStack_490 = (undefined4)plVar1[0xb];
              uStack_48c = *(undefined4 *)((longlong)plVar1 + 0x5c);
              local_488 = (undefined4)plVar1[0xc];
              uStack_484 = *(undefined4 *)((longlong)plVar1 + 100);
              uStack_480 = (undefined4)plVar1[0xd];
              uStack_47c = *(undefined4 *)((longlong)plVar1 + 0x6c);
              local_4b0 = 1;
              LOCK();
              *plVar1 = *plVar1 + -1;
              UNLOCK();
              if (*plVar1 == 0) {
                FUN_14003398c(plVar1);
              }
              FUN_140033923(&local_4a8);
              goto LAB_1402c8795;
            }
            goto LAB_1402c87d9;
          }
          goto LAB_1402c87d0;
        }
        pcVar11 = "upgradeable client connection missing after upgrade";
        ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054b6a0;
        uVar7 = 0x33;
        goto LAB_1402c87c9;
      }
      cVar4 = *(char *)((longlong)param_1 + 0x20b);
      *(undefined1 *)((longlong)param_1 + 0x20b) = 0;
      if (((uVar6 & 1) != 0) && ((bVar3 & 1) != 0)) goto joined_r0x0001402c82ac;
      if (cVar4 == '\0') {
        plVar9 = param_2;
        uVar6 = FUN_1402cdc14(param_1);
        if ((uVar6 & 1) == 0) {
          if (plVar9 != (longlong *)0x0) break;
          goto LAB_1402c82ae;
        }
        cVar4 = FUN_1402cff63(param_1);
        if (cVar4 != '\0') {
          plVar9 = param_2;
          bVar3 = FUN_1402cfeff(param_1);
          if (plVar9 != (longlong *)0x0 && (bVar3 & 1) == 0) break;
        }
        goto LAB_1402c8312;
      }
LAB_1402c82ae:
      uVar12 = (int)uVar13 - 1;
      uVar13 = (ulonglong)uVar12;
      if (uVar12 == 0) {
        (**(code **)(*(longlong *)*param_2 + 0x10))(((longlong *)*param_2)[1]);
        return 1;
      }
    }
    lVar8 = param_1[0x48];
    lVar15 = param_1[0x49];
    *(undefined1 *)(param_1 + 0x49) = 2;
    if ((char)lVar15 != '\x02') {
      uVar7 = FUN_140033133(7);
      FUN_140030180(uVar7,"connection error",0x10);
      FUN_1400331f4(lVar8,uVar7);
      FUN_1400337d5(lVar8);
    }
    local_4b0 = -1;
    local_4a8 = plVar9;
    lVar8 = FUN_1402c8dfa(param_1 + 0x42);
LAB_1402c83e6:
    if ((int)*param_1 != -1) {
      plVar9 = (longlong *)param_1[0x4c];
      FUN_1402c8891(param_1);
      *param_1 = -1;
      if (lVar8 == 0) {
        FUN_1402c88f7(plVar9);
      }
      else {
        if (plVar9 == (longlong *)0x0) {
LAB_1402c87d0:
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054b0b0;
LAB_1402c87e0:
          FUN_14046c1e0(ppuVar14);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (plVar9[7] != 0) {
          FUN_140033346();
        }
        plVar9[7] = lVar8;
        cVar4 = FUN_1402c3fb4(plVar9 + 2);
        if (cVar4 == '\0') {
          lVar8 = plVar9[7];
          plVar9[7] = 0;
          if (lVar8 == 0) {
LAB_1402c87d9:
            ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054b0c8;
            goto LAB_1402c87e0;
          }
          LOCK();
          *plVar9 = *plVar9 + -1;
          UNLOCK();
          if (*plVar9 == 0) {
            FUN_1402c5ea7(plVar9);
          }
          FUN_140033346(lVar8);
        }
        else {
          LOCK();
          *plVar9 = *plVar9 + -1;
          UNLOCK();
          if (*plVar9 == 0) {
            FUN_1402c5ea7(plVar9);
          }
        }
      }
      if ((int)*param_1 != -2) {
        FUN_1402c8868(param_1);
        *param_1 = -2;
        return 0;
      }
    }
    pcVar11 = "internal error: entered unreachable code";
    ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054b8d0;
    uVar7 = 0x28;
  }
  FUN_14046c120(pcVar11,uVar7,ppuVar14);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


