// FUN_14020d721 @ 14020d721 size=1017

void FUN_14020d721(longlong *param_1,longlong *param_2,longlong *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  longlong *plVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined **ppuVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined7 uVar16;
  ulonglong uVar14;
  longlong *plVar15;
  longlong lVar17;
  bool bVar18;
  longlong *local_d8;
  longlong *local_d0;
  longlong local_c8;
  longlong local_c0;
  undefined8 local_b8;
  longlong *local_b0;
  longlong *local_a8;
  undefined1 local_a0;
  longlong local_98;
  longlong local_90 [9];
  undefined2 local_48;
  
  lVar10 = *param_2;
  local_48 = 0x100;
  local_98 = -1;
  lVar9 = param_2[3];
  LOCK();
  lVar8 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 != 0 && SCARRY8(lVar8,1) == *param_3 < 0) {
    lVar8 = *(longlong *)(lVar9 + 0x48);
    if (lVar8 == *(longlong *)(lVar9 + 0x38)) {
      FUN_140300f0c(lVar9 + 0x38);
    }
    lVar17 = *(longlong *)(lVar9 + 0x40);
    *(longlong **)(lVar17 + lVar8 * 0x18) = param_3;
    *(longlong *)(lVar17 + 8 + lVar8 * 0x18) = lVar10;
    *(longlong **)(lVar17 + 0x10 + lVar8 * 0x18) = &local_98;
    *(longlong *)(lVar9 + 0x48) = lVar8 + 1;
    local_c8 = lVar9 + 0x20;
    plVar6 = *(longlong **)(lVar9 + 0x28);
    local_c0 = *(longlong *)(lVar9 + 0x30);
    *(undefined8 *)(lVar9 + 0x30) = 0;
    lVar8 = local_c0 * 3;
    plVar15 = plVar6 + local_c0 * 3;
    local_b8 = 0;
    local_d8 = plVar6;
    local_d0 = plVar15;
    if (local_c0 != 0) {
      local_b0 = param_1;
      do {
        plVar4 = (longlong *)*plVar6;
        LOCK();
        bVar18 = plVar4[3] == 0;
        if (bVar18) {
          plVar4[3] = plVar6[1];
        }
        UNLOCK();
        if (bVar18) {
          lVar17 = plVar4[2];
          LOCK();
          pcVar1 = (char *)(lVar17 + 0x38);
          cVar2 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(lVar17 + 0x38);
          }
        }
        LOCK();
        *plVar4 = *plVar4 + -1;
        UNLOCK();
        if (*plVar4 == 0) {
          FUN_140022a5e(plVar4);
        }
        plVar6 = plVar6 + 3;
      } while (plVar6 != plVar15);
      param_1 = local_b0;
      local_d8 = plVar15;
    }
    FUN_140382791(&local_d8);
    uVar13 = CONCAT71((int7)((ulonglong)lVar8 >> 8),(char)param_2[4]);
    FUN_1400246e3(lVar9);
    plVar15 = *(longlong **)param_2[1];
    uVar3 = *(uint *)((undefined8 *)param_2[1] + 1);
    while( true ) {
      uVar12 = (uint)uVar13;
      lVar8 = param_3[3];
      uVar16 = (undefined7)((ulonglong)param_3 >> 8);
      if (lVar8 != 0) break;
      if (uVar3 == 0xffffffff) {
        FUN_14036b3c0(param_3[2]);
      }
      else {
        plVar6 = (longlong *)FUN_1403646e0();
        bVar18 = plVar6 < plVar15;
        if (plVar6 == plVar15) {
          bVar18 = uVar12 < uVar3;
        }
        if (!bVar18) {
          lVar9 = 0;
          LOCK();
          lVar8 = param_3[3];
          if (lVar8 == 0) {
            param_3[3] = 1;
          }
          else {
            lVar9 = lVar8;
          }
          UNLOCK();
          if (lVar8 == 0) goto LAB_14020d978;
          if (lVar9 == 2) goto LAB_14020d8ce;
          if (lVar9 == 0) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405594e8);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          if (lVar9 != 1) goto LAB_14020da42;
          goto LAB_14020d978;
        }
        local_d0 = (longlong *)CONCAT44(local_d0._4_4_,uVar3);
        local_d8 = plVar15;
        uVar7 = FUN_140364570(&local_d8,plVar6,uVar12);
        uVar14 = (ulonglong)plVar6 & 0xffffffff;
        bVar18 = (int)plVar6 == -1;
        if (bVar18) {
          uVar14 = 0;
        }
        uVar13 = 0;
        if (!bVar18) {
          uVar13 = uVar7;
        }
        FUN_14036b330(param_3[2],uVar13,uVar14);
      }
    }
    if (lVar8 == 1) {
LAB_14020d978:
      FUN_140193de0(&local_d8,param_2[2]);
      plVar15 = local_d0;
      if ((int)local_d8 != 1) {
        uVar14 = CONCAT71(uVar16,(undefined1)local_c8);
        lVar8 = local_d0[8];
        lVar9 = local_d0[9] * 0x18;
        lVar17 = -1;
        do {
          if (lVar9 == 0) goto LAB_14020db08;
          lVar17 = lVar17 + 1;
          lVar9 = lVar9 + -0x18;
          plVar6 = (longlong *)(lVar8 + 8);
          lVar8 = lVar8 + 0x18;
        } while (*plVar6 != lVar10);
        FUN_140382702(&local_d8,local_d0 + 7,lVar17,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_d8 != (longlong *)0x0) {
          LOCK();
          *local_d8 = *local_d8 + -1;
          UNLOCK();
          if (*local_d8 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar15,uVar14 & 0xffffffff);
          *(undefined1 *)(param_1 + 1) = 0;
LAB_14020da0a:
          *param_1 = -1;
          if (local_98 != -1) {
            FUN_140209f79(&local_98);
          }
          return;
        }
LAB_14020db08:
        ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559518;
        goto LAB_14020db01;
      }
      local_a0 = (undefined1)local_c8;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559500;
    }
    else {
      if (lVar8 != 2) {
LAB_14020da42:
        FUN_14020bfaa(&local_98);
        lVar8 = local_98;
        local_98 = -1;
        if (lVar8 != -1) {
          plVar6 = local_90;
          plVar15 = param_1;
          for (lVar10 = 9; plVar15 = plVar15 + 1, lVar10 != 0; lVar10 = lVar10 + -1) {
            *plVar15 = *plVar6;
            plVar6 = plVar6 + 1;
          }
          *param_1 = lVar8;
          return;
        }
        ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559560;
LAB_14020db01:
        FUN_14046c1e0(ppuVar11);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
LAB_14020d8ce:
      FUN_140193de0(&local_d8,param_2[2]);
      plVar15 = local_d0;
      if ((int)local_d8 != 1) {
        uVar14 = CONCAT71(uVar16,(undefined1)local_c8);
        lVar8 = local_d0[8];
        lVar9 = local_d0[9] * 0x18;
        lVar17 = -1;
        do {
          if (lVar9 == 0) goto LAB_14020db11;
          lVar17 = lVar17 + 1;
          lVar9 = lVar9 + -0x18;
          plVar6 = (longlong *)(lVar8 + 8);
          lVar8 = lVar8 + 0x18;
        } while (*plVar6 != lVar10);
        FUN_140382702(&local_d8,local_d0 + 7,lVar17,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_d8 != (longlong *)0x0) {
          LOCK();
          *local_d8 = *local_d8 + -1;
          UNLOCK();
          if (*local_d8 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar15,uVar14 & 0xffffffff);
          *(undefined1 *)(param_1 + 1) = 1;
          goto LAB_14020da0a;
        }
LAB_14020db11:
        ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559548;
        goto LAB_14020db01;
      }
      local_a0 = (undefined1)local_c8;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559530;
    }
    local_a8 = local_d0;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_a8,&PTR_LAB_14053eb68,
                  ppuVar11);
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


