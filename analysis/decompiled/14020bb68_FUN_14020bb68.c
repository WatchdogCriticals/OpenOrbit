// FUN_14020bb68 @ 14020bb68 size=1090

void FUN_14020bb68(undefined8 *param_1,longlong *param_2,longlong *param_3)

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
  longlong *plVar14;
  undefined7 uVar16;
  ulonglong uVar15;
  longlong lVar17;
  bool bVar18;
  longlong *local_d8;
  longlong *local_d0;
  longlong local_c8;
  longlong local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  longlong *local_a8;
  undefined1 local_a0;
  longlong local_98 [10];
  undefined2 local_48;
  
  lVar8 = param_2[0xc];
  local_48 = 0x100;
  plVar14 = param_2;
  plVar6 = local_98;
  for (lVar9 = 10; lVar9 != 0; lVar9 = lVar9 + -1) {
    *plVar6 = *plVar14;
    plVar14 = plVar14 + 1;
    plVar6 = plVar6 + 1;
  }
  lVar10 = param_2[10];
  LOCK();
  lVar9 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  local_b0 = param_1;
  if (*param_3 != 0 && SCARRY8(lVar9,1) == *param_3 < 0) {
    lVar9 = *(longlong *)(lVar10 + 0x18);
    if (lVar9 == *(longlong *)(lVar10 + 8)) {
      FUN_140300f0c(lVar10 + 8);
    }
    lVar17 = *(longlong *)(lVar10 + 0x10);
    *(longlong **)(lVar17 + lVar9 * 0x18) = param_3;
    *(longlong *)(lVar17 + 8 + lVar9 * 0x18) = lVar8;
    *(longlong **)(lVar17 + 0x10 + lVar9 * 0x18) = local_98;
    *(longlong *)(lVar10 + 0x18) = lVar9 + 1;
    local_c8 = lVar10 + 0x50;
    plVar14 = *(longlong **)(lVar10 + 0x58);
    local_c0 = *(longlong *)(lVar10 + 0x60);
    *(undefined8 *)(lVar10 + 0x60) = 0;
    lVar9 = local_c0 * 3;
    plVar6 = plVar14 + local_c0 * 3;
    local_b8 = 0;
    local_d8 = plVar14;
    local_d0 = plVar6;
    if (local_c0 != 0) {
      do {
        plVar4 = (longlong *)*plVar14;
        LOCK();
        bVar18 = plVar4[3] == 0;
        if (bVar18) {
          plVar4[3] = plVar14[1];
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
        plVar14 = plVar14 + 3;
      } while (plVar14 != plVar6);
      local_d8 = plVar6;
    }
    FUN_140382791(&local_d8);
    uVar13 = CONCAT71((int7)((ulonglong)lVar9 >> 8),(char)param_2[0xb]);
    FUN_1400246e3(lVar10);
    plVar14 = *(longlong **)param_2[0xd];
    uVar3 = *(uint *)((undefined8 *)param_2[0xd] + 1);
    while( true ) {
      uVar12 = (uint)uVar13;
      lVar9 = param_3[3];
      uVar16 = (undefined7)((ulonglong)&local_d8 >> 8);
      if (lVar9 != 0) break;
      if (uVar3 == 0xffffffff) {
        FUN_14036b3c0(param_3[2]);
      }
      else {
        plVar6 = (longlong *)FUN_1403646e0();
        bVar18 = plVar6 < plVar14;
        if (plVar6 == plVar14) {
          bVar18 = uVar12 < uVar3;
        }
        if (!bVar18) {
          lVar10 = 0;
          LOCK();
          lVar9 = param_3[3];
          if (lVar9 == 0) {
            param_3[3] = 1;
          }
          else {
            lVar10 = lVar9;
          }
          UNLOCK();
          if (lVar9 == 0) goto LAB_14020bdee;
          if (lVar10 == 2) goto LAB_14020bd13;
          if (lVar10 == 0) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c68);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          if (lVar10 != 1) goto LAB_14020bed0;
          goto LAB_14020bdee;
        }
        local_d0 = (longlong *)CONCAT44(local_d0._4_4_,uVar3);
        local_d8 = plVar14;
        uVar7 = FUN_140364570(&local_d8,plVar6,uVar12);
        uVar15 = (ulonglong)plVar6 & 0xffffffff;
        bVar18 = (int)plVar6 == -1;
        if (bVar18) {
          uVar15 = 0;
        }
        uVar13 = 0;
        if (!bVar18) {
          uVar13 = uVar7;
        }
        FUN_14036b330(param_3[2],uVar13,uVar15);
      }
    }
    if (lVar9 == 1) {
LAB_14020bdee:
      FUN_140193de0(&local_d8,param_2[0xe]);
      plVar14 = local_d0;
      if ((int)local_d8 != 1) {
        uVar15 = CONCAT71(uVar16,(undefined1)local_c8);
        lVar9 = local_d0[2];
        lVar10 = local_d0[3] * 0x18;
        lVar17 = -1;
        do {
          if (lVar10 == 0) goto LAB_14020bf98;
          lVar17 = lVar17 + 1;
          lVar10 = lVar10 + -0x18;
          plVar6 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar6 != lVar8);
        FUN_140382702(&local_d8,local_d0 + 1,lVar17,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_d8 == (longlong *)0x0) {
LAB_14020bf98:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c98;
        }
        else {
          LOCK();
          *local_d8 = *local_d8 + -1;
          UNLOCK();
          if (*local_d8 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar14,uVar15 & 0xffffffff);
          lVar8 = local_98[0];
          local_98[0] = -1;
          if (lVar8 != -1) {
            plVar14 = local_98;
            plVar6 = local_b0 + 2;
            for (lVar9 = 9; plVar14 = plVar14 + 1, lVar9 != 0; lVar9 = lVar9 + -1) {
              *plVar6 = *plVar14;
              plVar6 = plVar6 + 1;
            }
            *local_b0 = 0;
LAB_14020beb1:
            local_b0[1] = lVar8;
            return;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cb0;
        }
LAB_14020bf91:
        FUN_14046c1e0(ppuVar11);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      local_a0 = (undefined1)local_c8;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c80;
    }
    else {
      if (lVar9 != 2) {
LAB_14020bed0:
        FUN_14020bfaa(local_98);
        *local_b0 = 2;
        if (local_98[0] == -1) {
          return;
        }
        FUN_140209f79(local_98);
        return;
      }
LAB_14020bd13:
      FUN_140193de0(&local_d8,param_2[0xe]);
      plVar14 = local_d0;
      if ((int)local_d8 != 1) {
        uVar15 = CONCAT71(uVar16,(undefined1)local_c8);
        lVar9 = local_d0[2];
        lVar10 = local_d0[3] * 0x18;
        lVar17 = -1;
        do {
          if (lVar10 == 0) goto LAB_14020bfa1;
          lVar17 = lVar17 + 1;
          lVar10 = lVar10 + -0x18;
          plVar6 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar6 != lVar8);
        FUN_140382702(&local_d8,local_d0 + 1,lVar17,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_d8 == (longlong *)0x0) {
LAB_14020bfa1:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ce0;
        }
        else {
          LOCK();
          *local_d8 = *local_d8 + -1;
          UNLOCK();
          if (*local_d8 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar14,uVar15 & 0xffffffff);
          lVar8 = local_98[0];
          local_98[0] = -1;
          if (lVar8 != -1) {
            plVar14 = local_98;
            plVar6 = local_b0 + 2;
            for (lVar9 = 9; plVar14 = plVar14 + 1, lVar9 != 0; lVar9 = lVar9 + -1) {
              *plVar6 = *plVar14;
              plVar6 = plVar6 + 1;
            }
            *local_b0 = 1;
            goto LAB_14020beb1;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cf8;
        }
        goto LAB_14020bf91;
      }
      local_a0 = (undefined1)local_c8;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cc8;
    }
    local_a8 = local_d0;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_a8,&PTR_LAB_14053eb68,
                  ppuVar11);
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


