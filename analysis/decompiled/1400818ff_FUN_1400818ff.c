// FUN_1400818ff @ 1400818ff size=1915

void FUN_1400818ff(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined8 *param_4,
                  longlong *param_5)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  code *pcVar8;
  longlong *plVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  undefined **ppuVar15;
  undefined **ppuVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined7 uVar23;
  undefined8 *puVar24;
  longlong lVar25;
  longlong lVar26;
  undefined8 *local_1d0;
  undefined8 *local_1a0;
  longlong local_180;
  undefined8 *local_178;
  longlong local_170;
  undefined8 local_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  char local_130;
  undefined7 uStack_12f;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  
  lVar25 = 0;
  local_180 = 0;
  local_178 = (undefined8 *)&DAT_00000004;
  local_170 = 0;
  uVar20 = param_2;
  local_58 = FUN_1400490af();
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0x40576b30;
  uStack_74 = 1;
  uStack_70 = 0;
  uStack_6c = 0;
  uVar22 = *param_4;
  puVar24 = (undefined8 *)param_4[1];
  puVar17 = puVar24 + param_4[2] * 3;
  local_50 = uVar20;
  if (param_4[2] == 0) {
    local_1a0 = (undefined8 *)&DAT_00000004;
    lVar26 = 0;
    puVar21 = puVar24;
  }
  else {
    local_1d0 = (undefined8 *)&DAT_00000004;
    lVar25 = 0;
    lVar26 = 4;
    puVar7 = puVar24;
    do {
      puVar21 = puVar7 + 3;
      puVar5 = (undefined8 *)*puVar7;
      if (puVar5 == (undefined8 *)0xffffffffffffffff) goto LAB_140081aee;
      uStack_160 = *(undefined4 *)(puVar7 + 1);
      uStack_15c = *(undefined4 *)((longlong)puVar7 + 0xc);
      uVar20 = puVar7[1];
      uStack_158 = *(undefined4 *)(puVar7 + 2);
      uStack_154 = *(undefined4 *)((longlong)puVar7 + 0x14);
      local_168 = puVar5;
      FUN_14007e9ce(&local_128,uVar20,puVar7[2]);
      uVar11 = (undefined4)uStack_120;
      uVar12 = uStack_120._4_4_;
      uVar14 = (undefined4)uStack_118;
      if (local_128 != (longlong *)0xffffffffffffffff) {
        *(undefined4 *)((longlong)param_1 + 0x34) = local_f4;
        *(undefined4 *)((longlong)param_1 + 0x24) = local_104;
        *(undefined4 *)(param_1 + 5) = uStack_100;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_fc;
        *(undefined4 *)(param_1 + 6) = uStack_f8;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_118._4_4_;
        *(undefined4 *)(param_1 + 3) = (undefined4)uStack_110;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_110._4_4_;
        *(undefined4 *)(param_1 + 4) = uStack_108;
        *param_1 = local_128;
        *(undefined4 *)(param_1 + 1) = (undefined4)uStack_120;
        *(undefined4 *)((longlong)param_1 + 0xc) = uStack_120._4_4_;
        *(undefined4 *)(param_1 + 2) = (undefined4)uStack_118;
        FUN_1400011d8(puVar5,uVar20,1,1);
        FUN_14030c7ac(puVar21,((ulonglong)((longlong)puVar17 - (longlong)puVar21) >> 3) *
                              -0x5555555555555555);
        FUN_1400011d8(uVar22,puVar24,8,0x18);
        FUN_14008207a(&local_78);
        FUN_1400011d8(local_180,local_1d0,4,0xc);
        LOCK();
        *param_5 = *param_5 + -1;
        UNLOCK();
        if (*param_5 == 0) {
          FUN_1403b834f();
        }
        goto LAB_140081e61;
      }
      FUN_1400820d5(&local_128,&local_78,uStack_120._4_4_,&local_168);
      if (local_128 != (longlong *)0xffffffffffffffff) {
        FUN_1400011d8(local_128,uStack_120,1,1);
      }
      if (lVar25 == local_180) {
        FUN_14007ea6a(&local_180);
        local_1d0 = local_178;
      }
      *(undefined4 *)((longlong)local_1d0 + lVar26 * 2 + -8) = uVar11;
      *(undefined4 *)((longlong)local_1d0 + lVar26 * 2 + -4) = uVar12;
      *(undefined4 *)((longlong)local_1d0 + lVar26 * 2) = uVar14;
      lVar25 = lVar25 + 1;
      lVar26 = lVar26 + 6;
      puVar7 = puVar21;
      local_170 = lVar25;
    } while (puVar21 != puVar17);
    puVar21 = puVar17;
LAB_140081aee:
    local_1a0 = local_178;
    lVar26 = local_180;
  }
  FUN_14030c7ac(puVar21,((ulonglong)((longlong)puVar17 - (longlong)puVar21) >> 3) *
                        -0x5555555555555555);
  FUN_1400011d8(uVar22,puVar24,8,0x18);
  puVar17 = (undefined8 *)FUN_140361f10(0,8);
  if (puVar17 == (undefined8 *)0x0) {
    uVar22 = 8;
  }
  else {
    *puVar17 = param_5;
    plVar18 = (longlong *)FUN_140361f10(0,0x20);
    if (plVar18 != (longlong *)0x0) {
      *plVar18 = 1;
      plVar18[1] = 1;
      plVar18[2] = (longlong)puVar17;
      plVar18[3] = (longlong)&PTR_LAB_1404f26f8;
      FUN_140193de0(&local_128,*(longlong *)(param_3 + 0xa0) + 0x10);
      ppuVar15 = uStack_118;
      puVar17 = uStack_120;
      uVar13 = (undefined1)uStack_118;
      if ((int)local_128 == 1) {
        local_168 = uStack_120;
        uStack_160 = CONCAT31(uStack_160._1_3_,(undefined1)uStack_118);
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_168,
                      &PTR_LAB_14053ea28,&PTR_s____cargo_registry_src_index_crat_1404e5470);
LAB_140082078:
                    /* WARNING: Does not return */
        pcVar8 = (code *)invalidInstructionException();
        (*pcVar8)();
      }
      if (lVar25 != 0) {
        plVar6 = *(longlong **)(param_3 + 0x98);
        puVar21 = uStack_120 + 1;
        puVar24 = local_1a0;
        do {
          cVar2 = *(char *)(puVar24 + 1);
          uVar23 = (undefined7)((ulonglong)param_5 >> 8);
          param_5 = (longlong *)CONCAT71(uVar23,cVar2);
          if (cVar2 == -1) break;
          puVar7 = (undefined8 *)*puVar24;
          uVar3 = *(undefined1 *)((longlong)puVar24 + 0xb);
          uVar4 = *(undefined2 *)((longlong)puVar24 + 9);
          FUN_14010341b(&local_128);
          uVar22 = uStack_110;
          ppuVar16 = uStack_118;
          puVar5 = uStack_120;
          plVar9 = local_128;
          LOCK();
          lVar1 = *plVar6;
          *plVar6 = *plVar6 + 1;
          UNLOCK();
          if (*plVar6 == 0 || SCARRY8(lVar1,1) != *plVar6 < 0) goto LAB_140082078;
          puVar19 = (undefined8 *)FUN_140361f10(0,0x28);
          if (puVar19 == (undefined8 *)0x0) {
            uVar22 = 0x28;
            goto LAB_140082017;
          }
          *puVar19 = plVar9;
          puVar19[1] = puVar5;
          puVar19[2] = plVar6;
          puVar19[3] = puVar7;
          *(char *)(puVar19 + 4) = cVar2;
          *(undefined2 *)((longlong)puVar19 + 0x21) = uVar4;
          *(undefined1 *)((longlong)puVar19 + 0x23) = uVar3;
          uStack_118 = &PTR_FUN_1404f1a58;
          local_128 = (longlong *)CONCAT71(local_128._1_7_,0x1d);
          uStack_120 = puVar19;
          FUN_1403b46cb(&local_140,param_3,&local_128);
          if (local_140 != -1) {
            param_1[3] = CONCAT71(uStack_12f,local_130);
            *(int *)(param_1 + 1) = local_140;
            *(undefined4 *)((longlong)param_1 + 0xc) = uStack_13c;
            *(undefined4 *)(param_1 + 2) = uStack_138;
            *(undefined4 *)((longlong)param_1 + 0x14) = uStack_134;
            uVar20 = 0x8000000000000000;
LAB_140081f8c:
            *param_1 = uVar20;
            FUN_14007f598(ppuVar16,uVar22);
LAB_140081fc9:
            FUN_1400011d8(lVar26,local_1a0,4,0xc);
            FUN_1400246e3(puVar17,CONCAT71(uVar23,uVar13) & 0xffffffff);
            LOCK();
            *plVar18 = *plVar18 + -1;
            UNLOCK();
            if (*plVar18 != 0) goto LAB_140081e54;
            goto LAB_140081e4c;
          }
          FUN_14007eaa0(&local_128,ppuVar16,uVar22);
          iVar10 = (int)local_128;
          if ((int)local_128 == -2) {
            uVar20 = 0x800000000000002a;
            goto LAB_140081f8c;
          }
          uStack_158 = uStack_118._4_4_;
          uStack_154 = (undefined4)uStack_110;
          uStack_150 = uStack_110._4_4_;
          local_168 = (undefined8 *)CONCAT44((undefined4)uStack_120,local_128._4_4_);
          uStack_160 = uStack_120._4_4_;
          uStack_15c = (undefined4)uStack_118;
          FUN_14007f598(ppuVar16,uVar22);
          if (iVar10 != -1) {
            uStack_110 = CONCAT44(uStack_150,uStack_154);
            uStack_120 = (undefined8 *)CONCAT44(uStack_160,local_168._4_4_);
            uStack_118 = (undefined **)CONCAT44(uStack_158,uStack_15c);
            local_128 = (longlong *)CONCAT44((int)local_168,iVar10);
            FUN_1403c1fac(param_1);
            goto LAB_140081fc9;
          }
          LOCK();
          lVar1 = *plVar18;
          *plVar18 = *plVar18 + 1;
          UNLOCK();
          if (*plVar18 == 0 || SCARRY8(lVar1,1) != *plVar18 < 0) goto LAB_140082078;
          uStack_118 = (undefined **)
                       CONCAT53(CONCAT41(uStack_118._4_4_,uVar3),CONCAT21(uVar4,cVar2));
          local_128 = plVar18;
          uStack_120 = puVar7;
          FUN_140082306(&local_140,puVar21,(ulonglong)puVar7 >> 0x20,&local_128);
          if ((local_130 != -1) &&
             (plVar9 = (longlong *)CONCAT44(uStack_13c,local_140), plVar9 != (longlong *)0x0)) {
            LOCK();
            *plVar9 = *plVar9 + -1;
            UNLOCK();
            if (*plVar9 == 0) {
              FUN_14007f91f();
            }
          }
          puVar24 = (undefined8 *)((longlong)puVar24 + 0xc);
        } while (puVar24 != (undefined8 *)((longlong)local_1a0 + lVar25 * 0xc));
      }
      FUN_1400011d8(lVar26,local_1a0,4,0xc);
      *param_1 = 0xffffffffffffffff;
      FUN_1400246e3(puVar17,(ulonglong)ppuVar15 & 0xff);
      LOCK();
      *plVar18 = *plVar18 + -1;
      UNLOCK();
      if (*plVar18 == 0) {
LAB_140081e4c:
        FUN_14007f91f(plVar18);
      }
LAB_140081e54:
      FUN_14008207a(&local_78);
LAB_140081e61:
      FUN_14007ea27(param_2);
      return;
    }
    uVar22 = 0x20;
  }
LAB_140082017:
  FUN_14046a644(8,uVar22);
                    /* WARNING: Does not return */
  pcVar8 = (code *)invalidInstructionException();
  (*pcVar8)();
}


