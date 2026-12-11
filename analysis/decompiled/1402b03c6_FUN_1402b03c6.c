// FUN_1402b03c6 @ 1402b03c6 size=1865

undefined8 * FUN_1402b03c6(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  code *pcVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined8 local_338;
  code *local_330;
  undefined8 local_328;
  longlong *local_320;
  longlong *local_318;
  longlong *local_310;
  longlong *local_308;
  undefined8 *local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined4 uStack_2e4;
  undefined4 local_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 local_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 local_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 local_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 local_278;
  longlong local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined **local_248;
  int local_150 [68];
  
  if (3 < DAT_1405cbcb8) {
    lVar12 = param_2[4];
    if (lVar12 == 0) {
      local_278 = 0;
    }
    else {
      local_278 = FUN_14002df86(param_2[3]);
    }
    local_338 = &local_278;
    local_330 = FUN_1400dfc21;
    local_268 = &DAT_140548d60;
    uStack_260 = 0x10;
    local_258 = &DAT_140548d60;
    uStack_250 = 0x10;
    local_248 = &PTR_s____cargo_registry_src_index_crat_14054bc50;
    local_270 = lVar12;
    FUN_1402ad541(&DAT_14054bc2b,&local_338,4);
  }
  uVar13 = *param_1;
  uVar3 = *(undefined4 *)(param_1 + 1);
  local_300 = param_2;
  if (param_1[0xd] == 0) {
    local_308 = (longlong *)CONCAT44(local_308._4_4_,uVar3);
    lVar12 = *(longlong *)(param_1[0xc] + 0x20);
    local_2f8 = uVar13;
    if (lVar12 != 0) {
      lVar14 = *(longlong *)(param_1[0xc] + 0x18);
      lVar12 = lVar12 * 0x1d0;
      do {
        FUN_1402b0b1d(local_150,lVar14,param_2);
        if (local_150[0] != -2) {
          plVar4 = (longlong *)param_1[7];
          LOCK();
          lVar12 = *plVar4;
          *plVar4 = *plVar4 + 1;
          UNLOCK();
          if (*plVar4 == 0 || SCARRY8(lVar12,1) != *plVar4 < 0) goto LAB_1402b0b0d;
          plVar5 = (longlong *)param_1[8];
          LOCK();
          lVar12 = *plVar5;
          *plVar5 = *plVar5 + 1;
          UNLOCK();
          if (*plVar5 == 0 || SCARRY8(lVar12,1) != *plVar5 < 0) goto LAB_1402b0b0d;
          uVar13 = param_1[9];
          plVar6 = (longlong *)param_1[10];
          LOCK();
          lVar12 = *plVar6;
          *plVar6 = *plVar6 + 1;
          UNLOCK();
          if (*plVar6 == 0 || SCARRY8(lVar12,1) != *plVar6 < 0) goto LAB_1402b0b0d;
          plVar7 = (longlong *)param_1[0xb];
          LOCK();
          lVar12 = *plVar7;
          *plVar7 = *plVar7 + 1;
          UNLOCK();
          if (*plVar7 == 0 || SCARRY8(lVar12,1) != *plVar7 < 0) goto LAB_1402b0b0d;
          plVar8 = (longlong *)param_1[0xc];
          LOCK();
          lVar12 = *plVar8;
          *plVar8 = *plVar8 + 1;
          UNLOCK();
          if (*plVar8 == 0 || SCARRY8(lVar12,1) != *plVar8 < 0) goto LAB_1402b0b0d;
          local_320 = (longlong *)CONCAT71(local_320._1_7_,*(undefined1 *)(param_1 + 0xf));
          uVar3 = *(undefined4 *)(param_1 + 1);
          local_328 = *param_1;
          uVar1 = *(undefined1 *)((longlong)param_1 + 0x79);
          uVar2 = *(undefined1 *)((longlong)param_1 + 0x7a);
          uVar17 = 2;
          local_318 = plVar7;
          if (*(char *)(param_1 + 6) != '\x02') {
            (**(code **)param_1[2])(&local_268,param_1 + 5,param_1[3],param_1[4]);
            uVar17 = *(undefined1 *)(param_1 + 6);
          }
          plVar7 = (longlong *)param_1[0xd];
          local_310 = plVar6;
          if (plVar7 != (longlong *)0x0) {
            LOCK();
            lVar12 = *plVar7;
            *plVar7 = *plVar7 + 1;
            UNLOCK();
            if (*plVar7 == 0 || SCARRY8(lVar12,1) != *plVar7 < 0) goto LAB_1402b0b0d;
            param_1 = (undefined8 *)param_1[0xe];
          }
          local_2ac = (undefined4)local_258;
          uStack_2a8 = local_258._4_4_;
          uStack_2a4 = (undefined4)uStack_250;
          uStack_2a0 = uStack_250._4_4_;
          local_2bc = (undefined4)local_268;
          uStack_2b8 = local_268._4_4_;
          uStack_2b4 = (undefined4)uStack_260;
          uStack_2b0 = uStack_260._4_4_;
          local_338._0_7_ = (undefined7)((ulonglong)local_248 >> 8);
          FUN_140469a10((longlong)&local_268 + 4,local_150,0x110);
          puVar11 = (undefined8 *)FUN_140361f10(0,0x1bc8);
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = local_2f8;
            *(undefined4 *)(puVar11 + 1) = local_308._0_4_;
            FUN_140469a10((longlong)puVar11 + 0xc,&local_268,0x114);
            puVar11[0x24] = local_328;
            *(undefined4 *)(puVar11 + 0x25) = uVar3;
            *(ulonglong *)((longlong)puVar11 + 300) = CONCAT44(local_2bc,uStack_2c0);
            *(ulonglong *)((longlong)puVar11 + 0x134) = CONCAT44(uStack_2b4,uStack_2b8);
            *(ulonglong *)((longlong)puVar11 + 0x13c) = CONCAT44(local_2ac,uStack_2b0);
            *(ulonglong *)((longlong)puVar11 + 0x144) = CONCAT44(uStack_2a4,uStack_2a8);
            *(undefined4 *)((longlong)puVar11 + 0x14c) = uStack_2a0;
            *(undefined1 *)(puVar11 + 0x2a) = uVar17;
            uVar3 = (undefined4)local_338;
            *(undefined4 *)((longlong)puVar11 + 0x151) = uVar3;
            *(undefined4 *)((longlong)puVar11 + 0x154) = local_338._3_4_;
            puVar11[0x2b] = plVar4;
            puVar11[0x2c] = plVar5;
            puVar11[0x2d] = uVar13;
            puVar11[0x2e] = local_310;
            puVar11[0x2f] = local_318;
            puVar11[0x30] = plVar8;
            puVar11[0x31] = plVar7;
            puVar11[0x32] = param_1;
            *(undefined1 *)(puVar11 + 0x33) = local_320._0_1_;
            *(undefined1 *)((longlong)puVar11 + 0x199) = uVar1;
            *(undefined1 *)((longlong)puVar11 + 0x19a) = uVar2;
            puVar15 = puVar11 + 0x34;
            for (lVar12 = 0xb; lVar12 != 0; lVar12 = lVar12 + -1) {
              *puVar15 = *local_300;
              local_300 = local_300 + 1;
              puVar15 = puVar15 + 1;
            }
            *(undefined1 *)(puVar11 + 0xa0) = 0;
            *(undefined1 *)(puVar11 + 0x1b6) = 0;
            return puVar11;
          }
          uVar13 = 0x1bc8;
          goto LAB_1402b0b06;
        }
        lVar14 = lVar14 + 0x1d0;
        lVar12 = lVar12 + -0x1d0;
      } while (lVar12 != 0);
    }
    plVar4 = (longlong *)param_1[7];
    LOCK();
    lVar12 = *plVar4;
    *plVar4 = *plVar4 + 1;
    UNLOCK();
    if (*plVar4 != 0 && SCARRY8(lVar12,1) == *plVar4 < 0) {
      plVar5 = (longlong *)param_1[8];
      LOCK();
      lVar12 = *plVar5;
      *plVar5 = *plVar5 + 1;
      UNLOCK();
      if (*plVar5 != 0 && SCARRY8(lVar12,1) == *plVar5 < 0) {
        plVar6 = (longlong *)param_1[9];
        plVar7 = (longlong *)param_1[10];
        LOCK();
        lVar12 = *plVar7;
        *plVar7 = *plVar7 + 1;
        UNLOCK();
        if (*plVar7 != 0 && SCARRY8(lVar12,1) == *plVar7 < 0) {
          plVar8 = (longlong *)param_1[0xb];
          LOCK();
          lVar12 = *plVar8;
          *plVar8 = *plVar8 + 1;
          UNLOCK();
          if (*plVar8 != 0 && SCARRY8(lVar12,1) == *plVar8 < 0) {
            plVar9 = (longlong *)param_1[0xc];
            LOCK();
            lVar12 = *plVar9;
            *plVar9 = *plVar9 + 1;
            UNLOCK();
            if (*plVar9 != 0 && SCARRY8(lVar12,1) == *plVar9 < 0) {
              local_320 = (longlong *)CONCAT71(local_320._1_7_,*(undefined1 *)(param_1 + 0xf));
              uVar3 = *(undefined4 *)(param_1 + 1);
              local_328 = *param_1;
              uVar1 = *(undefined1 *)((longlong)param_1 + 0x79);
              uVar2 = *(undefined1 *)((longlong)param_1 + 0x7a);
              uVar17 = 2;
              local_318 = plVar7;
              local_310 = plVar6;
              if (*(char *)(param_1 + 6) != '\x02') {
                (**(code **)param_1[2])(&local_268,param_1 + 5,param_1[3],param_1[4]);
                uVar17 = *(undefined1 *)(param_1 + 6);
              }
              plVar6 = (longlong *)param_1[0xd];
              if (plVar6 != (longlong *)0x0) {
                LOCK();
                lVar12 = *plVar6;
                *plVar6 = *plVar6 + 1;
                UNLOCK();
                if (*plVar6 == 0 || SCARRY8(lVar12,1) != *plVar6 < 0) goto LAB_1402b0b0d;
                param_1 = (undefined8 *)param_1[0xe];
              }
              local_288 = (undefined4)local_258;
              uStack_284 = local_258._4_4_;
              uStack_280 = (undefined4)uStack_250;
              uStack_27c = uStack_250._4_4_;
              local_298 = (undefined4)local_268;
              uStack_294 = local_268._4_4_;
              uStack_290 = (undefined4)uStack_260;
              uStack_28c = uStack_260._4_4_;
              local_338._0_7_ = (undefined7)((ulonglong)local_248 >> 8);
              puVar11 = (undefined8 *)FUN_140361f10(0,0x4b8);
              if (puVar11 != (undefined8 *)0x0) {
                *puVar11 = local_2f8;
                *(undefined4 *)(puVar11 + 1) = local_308._0_4_;
                puVar11[2] = local_328;
                *(undefined4 *)(puVar11 + 3) = uVar3;
                *(ulonglong *)((longlong)puVar11 + 0x1c) = CONCAT44(local_298,uStack_29c);
                *(ulonglong *)((longlong)puVar11 + 0x24) = CONCAT44(uStack_290,uStack_294);
                *(ulonglong *)((longlong)puVar11 + 0x2c) = CONCAT44(local_288,uStack_28c);
                *(ulonglong *)((longlong)puVar11 + 0x34) = CONCAT44(uStack_280,uStack_284);
                *(undefined4 *)((longlong)puVar11 + 0x3c) = uStack_27c;
                *(undefined1 *)(puVar11 + 8) = uVar17;
                uVar3 = (undefined4)local_338;
                *(undefined4 *)((longlong)puVar11 + 0x41) = uVar3;
                *(undefined4 *)((longlong)puVar11 + 0x44) = local_338._3_4_;
                puVar11[9] = plVar4;
                puVar11[10] = plVar5;
                puVar11[0xb] = local_310;
                puVar11[0xc] = local_318;
                puVar11[0xd] = plVar8;
                puVar11[0xe] = plVar9;
                puVar11[0xf] = plVar6;
                puVar11[0x10] = param_1;
                *(undefined1 *)(puVar11 + 0x11) = local_320._0_1_;
                *(undefined1 *)((longlong)puVar11 + 0x89) = uVar1;
                *(undefined1 *)((longlong)puVar11 + 0x8a) = uVar2;
                puVar15 = puVar11 + 0x12;
                for (lVar12 = 0xb; lVar12 != 0; lVar12 = lVar12 + -1) {
                  *puVar15 = *local_300;
                  local_300 = local_300 + 1;
                  puVar15 = puVar15 + 1;
                }
                *(undefined2 *)(puVar11 + 0x44) = 0;
                *(undefined1 *)(puVar11 + 0x45) = 0;
                return puVar11;
              }
              uVar13 = 0x4b8;
              goto LAB_1402b0b06;
            }
          }
        }
      }
    }
  }
  else {
    plVar4 = (longlong *)param_1[7];
    LOCK();
    lVar12 = *plVar4;
    *plVar4 = *plVar4 + 1;
    UNLOCK();
    if (*plVar4 != 0 && SCARRY8(lVar12,1) == *plVar4 < 0) {
      plVar5 = (longlong *)param_1[8];
      LOCK();
      lVar12 = *plVar5;
      *plVar5 = *plVar5 + 1;
      UNLOCK();
      if (*plVar5 != 0 && SCARRY8(lVar12,1) == *plVar5 < 0) {
        plVar6 = (longlong *)param_1[9];
        plVar7 = (longlong *)param_1[10];
        LOCK();
        lVar12 = *plVar7;
        *plVar7 = *plVar7 + 1;
        UNLOCK();
        if (*plVar7 != 0 && SCARRY8(lVar12,1) == *plVar7 < 0) {
          plVar8 = (longlong *)param_1[0xb];
          LOCK();
          lVar12 = *plVar8;
          *plVar8 = *plVar8 + 1;
          UNLOCK();
          if (*plVar8 != 0 && SCARRY8(lVar12,1) == *plVar8 < 0) {
            plVar9 = (longlong *)param_1[0xc];
            LOCK();
            lVar12 = *plVar9;
            *plVar9 = *plVar9 + 1;
            UNLOCK();
            if (*plVar9 != 0 && SCARRY8(lVar12,1) == *plVar9 < 0) {
              uVar1 = *(undefined1 *)(param_1 + 0xf);
              local_328 = CONCAT44(local_328._4_4_,*(undefined4 *)(param_1 + 1));
              local_2f0 = *param_1;
              uVar2 = *(undefined1 *)((longlong)param_1 + 0x79);
              uVar17 = *(undefined1 *)((longlong)param_1 + 0x7a);
              uVar16 = 2;
              local_320 = plVar7;
              local_318 = plVar6;
              local_310 = plVar5;
              local_308 = plVar4;
              if (*(char *)(param_1 + 6) != '\x02') {
                (**(code **)param_1[2])(&local_268,param_1 + 5,param_1[3],param_1[4]);
                uVar16 = *(undefined1 *)(param_1 + 6);
              }
              plVar4 = (longlong *)param_1[0xd];
              if (plVar4 != (longlong *)0x0) {
                LOCK();
                lVar12 = *plVar4;
                *plVar4 = *plVar4 + 1;
                UNLOCK();
                if (*plVar4 == 0 || SCARRY8(lVar12,1) != *plVar4 < 0) goto LAB_1402b0b0d;
                param_1 = (undefined8 *)param_1[0xe];
              }
              local_2d0 = (undefined4)local_258;
              uStack_2cc = local_258._4_4_;
              uStack_2c8 = (undefined4)uStack_250;
              uStack_2c4 = uStack_250._4_4_;
              local_2e0 = (undefined4)local_268;
              uStack_2dc = local_268._4_4_;
              uStack_2d8 = (undefined4)uStack_260;
              uStack_2d4 = uStack_260._4_4_;
              local_338._0_7_ = (undefined7)((ulonglong)local_248 >> 8);
              puVar11 = (undefined8 *)FUN_140361f10(0,0x3c8);
              if (puVar11 != (undefined8 *)0x0) {
                *puVar11 = uVar13;
                *(undefined4 *)(puVar11 + 1) = uVar3;
                puVar11[2] = local_2f0;
                *(undefined4 *)(puVar11 + 3) = (undefined4)local_328;
                *(ulonglong *)((longlong)puVar11 + 0x1c) = CONCAT44(local_2e0,uStack_2e4);
                *(ulonglong *)((longlong)puVar11 + 0x24) = CONCAT44(uStack_2d8,uStack_2dc);
                *(ulonglong *)((longlong)puVar11 + 0x2c) = CONCAT44(local_2d0,uStack_2d4);
                *(ulonglong *)((longlong)puVar11 + 0x34) = CONCAT44(uStack_2c8,uStack_2cc);
                *(undefined4 *)((longlong)puVar11 + 0x3c) = uStack_2c4;
                *(undefined1 *)(puVar11 + 8) = uVar16;
                uVar3 = (undefined4)local_338;
                *(undefined4 *)((longlong)puVar11 + 0x41) = uVar3;
                *(undefined4 *)((longlong)puVar11 + 0x44) = local_338._3_4_;
                puVar11[9] = local_308;
                puVar11[10] = local_310;
                puVar11[0xb] = local_318;
                puVar11[0xc] = local_320;
                puVar11[0xd] = plVar8;
                puVar11[0xe] = plVar9;
                puVar11[0xf] = plVar4;
                puVar11[0x10] = param_1;
                *(undefined1 *)(puVar11 + 0x11) = uVar1;
                *(undefined1 *)((longlong)puVar11 + 0x89) = uVar2;
                *(undefined1 *)((longlong)puVar11 + 0x8a) = uVar17;
                puVar15 = puVar11 + 0x12;
                for (lVar12 = 0xb; lVar12 != 0; lVar12 = lVar12 + -1) {
                  *puVar15 = *local_300;
                  local_300 = local_300 + 1;
                  puVar15 = puVar15 + 1;
                }
                *(undefined1 *)(puVar11 + 0x35) = 0;
                *(undefined1 *)(puVar11 + 0x36) = 0;
                return puVar11;
              }
              uVar13 = 0x3c8;
LAB_1402b0b06:
              FUN_14046a644(8,uVar13);
                    /* WARNING: Does not return */
              pcVar10 = (code *)invalidInstructionException();
              (*pcVar10)();
            }
          }
        }
      }
    }
  }
LAB_1402b0b0d:
                    /* WARNING: Does not return */
  pcVar10 = (code *)invalidInstructionException();
  (*pcVar10)();
}


