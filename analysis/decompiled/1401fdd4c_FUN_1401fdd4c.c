// FUN_1401fdd4c @ 1401fdd4c size=1017

void FUN_1401fdd4c(ulonglong *param_1,longlong *param_2,longlong *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  code *pcVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined **ppuVar12;
  uint uVar13;
  undefined8 uVar14;
  ulonglong *puVar15;
  undefined7 uVar18;
  ulonglong uVar16;
  ulonglong *puVar17;
  longlong lVar19;
  bool bVar20;
  longlong *local_100;
  longlong *local_f8;
  longlong local_f0;
  longlong local_e8;
  undefined8 local_e0;
  ulonglong *local_d8;
  longlong *local_d0;
  undefined1 local_c8;
  ulonglong local_c0;
  ulonglong local_b8 [14];
  undefined2 local_48;
  
  lVar4 = *param_2;
  local_48 = 0x100;
  local_c0 = 0xfffffffffffffffe;
  lVar10 = param_2[3];
  LOCK();
  lVar11 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 != 0 && SCARRY8(lVar11,1) == *param_3 < 0) {
    lVar11 = *(longlong *)(lVar10 + 0x48);
    if (lVar11 == *(longlong *)(lVar10 + 0x38)) {
      FUN_140300f0c(lVar10 + 0x38);
    }
    lVar19 = *(longlong *)(lVar10 + 0x40);
    *(longlong **)(lVar19 + lVar11 * 0x18) = param_3;
    *(longlong *)(lVar19 + 8 + lVar11 * 0x18) = lVar4;
    *(ulonglong **)(lVar19 + 0x10 + lVar11 * 0x18) = &local_c0;
    *(longlong *)(lVar10 + 0x48) = lVar11 + 1;
    local_f0 = lVar10 + 0x20;
    plVar8 = *(longlong **)(lVar10 + 0x28);
    local_e8 = *(longlong *)(lVar10 + 0x30);
    *(undefined8 *)(lVar10 + 0x30) = 0;
    lVar11 = local_e8 * 3;
    plVar6 = plVar8 + local_e8 * 3;
    local_e0 = 0;
    local_100 = plVar8;
    local_f8 = plVar6;
    if (local_e8 != 0) {
      local_d8 = param_1;
      do {
        plVar5 = (longlong *)*plVar8;
        LOCK();
        bVar20 = plVar5[3] == 0;
        if (bVar20) {
          plVar5[3] = plVar8[1];
        }
        UNLOCK();
        if (bVar20) {
          lVar19 = plVar5[2];
          LOCK();
          pcVar1 = (char *)(lVar19 + 0x38);
          cVar2 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(lVar19 + 0x38);
          }
        }
        LOCK();
        *plVar5 = *plVar5 + -1;
        UNLOCK();
        if (*plVar5 == 0) {
          FUN_140022a5e(plVar5);
        }
        plVar8 = plVar8 + 3;
      } while (plVar8 != plVar6);
      param_1 = local_d8;
      local_100 = plVar6;
    }
    FUN_140382791(&local_100);
    uVar14 = CONCAT71((int7)((ulonglong)lVar11 >> 8),(char)param_2[4]);
    FUN_1400246e3(lVar10);
    plVar6 = *(longlong **)param_2[1];
    uVar3 = *(uint *)((undefined8 *)param_2[1] + 1);
    while( true ) {
      uVar13 = (uint)uVar14;
      lVar11 = param_3[3];
      uVar18 = (undefined7)((ulonglong)param_3 >> 8);
      if (lVar11 != 0) break;
      if (uVar3 == 0xffffffff) {
        FUN_14036b3c0(param_3[2]);
      }
      else {
        plVar8 = (longlong *)FUN_1403646e0();
        bVar20 = plVar8 < plVar6;
        if (plVar8 == plVar6) {
          bVar20 = uVar13 < uVar3;
        }
        if (!bVar20) {
          lVar10 = 0;
          LOCK();
          lVar11 = param_3[3];
          if (lVar11 == 0) {
            param_3[3] = 1;
          }
          else {
            lVar10 = lVar11;
          }
          UNLOCK();
          if (lVar11 == 0) goto LAB_1401fdfa3;
          if (lVar10 == 2) goto LAB_1401fdef9;
          if (lVar10 == 0) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405594e8);
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          if (lVar10 != 1) goto LAB_1401fe06d;
          goto LAB_1401fdfa3;
        }
        local_f8 = (longlong *)CONCAT44(local_f8._4_4_,uVar3);
        local_100 = plVar6;
        uVar9 = FUN_140364570(&local_100,plVar8,uVar13);
        uVar16 = (ulonglong)plVar8 & 0xffffffff;
        bVar20 = (int)plVar8 == -1;
        if (bVar20) {
          uVar16 = 0;
        }
        uVar14 = 0;
        if (!bVar20) {
          uVar14 = uVar9;
        }
        FUN_14036b330(param_3[2],uVar14,uVar16);
      }
    }
    if (lVar11 == 1) {
LAB_1401fdfa3:
      FUN_140193de0(&local_100,param_2[2]);
      plVar6 = local_f8;
      if ((int)local_100 != 1) {
        uVar16 = CONCAT71(uVar18,(undefined1)local_f0);
        lVar11 = local_f8[8];
        lVar10 = local_f8[9] * 0x18;
        lVar19 = -1;
        do {
          if (lVar10 == 0) goto LAB_1401fe133;
          lVar19 = lVar19 + 1;
          lVar10 = lVar10 + -0x18;
          plVar8 = (longlong *)(lVar11 + 8);
          lVar11 = lVar11 + 0x18;
        } while (*plVar8 != lVar4);
        FUN_140382702(&local_100,local_f8 + 7,lVar19,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_100 != (longlong *)0x0) {
          LOCK();
          *local_100 = *local_100 + -1;
          UNLOCK();
          if (*local_100 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar6,uVar16 & 0xffffffff);
          *(undefined1 *)(param_1 + 1) = 0;
LAB_1401fe035:
          *param_1 = 0xfffffffffffffffe;
          if (local_c0 < 0xfffffffffffffffe) {
            FUN_14018c1bc(&local_c0);
          }
          return;
        }
LAB_1401fe133:
        ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559518;
        goto LAB_1401fe12c;
      }
      local_c8 = (undefined1)local_f0;
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559500;
    }
    else {
      if (lVar11 != 2) {
LAB_1401fe06d:
        FUN_14018c687(&local_c0);
        uVar16 = local_c0;
        local_c0 = 0xfffffffffffffffe;
        if (uVar16 != 0xfffffffffffffffe) {
          puVar15 = local_b8;
          puVar17 = param_1;
          for (lVar11 = 0xe; puVar17 = puVar17 + 1, lVar11 != 0; lVar11 = lVar11 + -1) {
            *puVar17 = *puVar15;
            puVar15 = puVar15 + 1;
          }
          *param_1 = uVar16;
          return;
        }
        ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559560;
LAB_1401fe12c:
        FUN_14046c1e0(ppuVar12);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
LAB_1401fdef9:
      FUN_140193de0(&local_100,param_2[2]);
      plVar6 = local_f8;
      if ((int)local_100 != 1) {
        uVar16 = CONCAT71(uVar18,(undefined1)local_f0);
        lVar11 = local_f8[8];
        lVar10 = local_f8[9] * 0x18;
        lVar19 = -1;
        do {
          if (lVar10 == 0) goto LAB_1401fe13c;
          lVar19 = lVar19 + 1;
          lVar10 = lVar10 + -0x18;
          plVar8 = (longlong *)(lVar11 + 8);
          lVar11 = lVar11 + 0x18;
        } while (*plVar8 != lVar4);
        FUN_140382702(&local_100,local_f8 + 7,lVar19,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_100 != (longlong *)0x0) {
          LOCK();
          *local_100 = *local_100 + -1;
          UNLOCK();
          if (*local_100 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar6,uVar16 & 0xffffffff);
          *(undefined1 *)(param_1 + 1) = 1;
          goto LAB_1401fe035;
        }
LAB_1401fe13c:
        ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559548;
        goto LAB_1401fe12c;
      }
      local_c8 = (undefined1)local_f0;
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559530;
    }
    local_d0 = local_f8;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_d0,&PTR_LAB_14053eb68,
                  ppuVar12);
  }
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
}


