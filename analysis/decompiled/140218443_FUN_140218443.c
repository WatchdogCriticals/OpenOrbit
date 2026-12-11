// FUN_140218443 @ 140218443 size=1125

void FUN_140218443(undefined8 *param_1,ulonglong *param_2,longlong *param_3)

{
  char *pcVar1;
  ulonglong *puVar2;
  char cVar3;
  uint uVar4;
  longlong *plVar5;
  code *pcVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined **ppuVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined7 uVar16;
  ulonglong uVar15;
  longlong *plVar17;
  longlong lVar18;
  bool bVar19;
  longlong *local_b0;
  longlong *local_a8;
  longlong local_a0;
  longlong local_98;
  undefined8 local_90;
  ulonglong local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 local_68;
  undefined8 *local_58;
  longlong *local_50;
  undefined1 local_48;
  
  uVar10 = param_2[6];
  local_68 = 0x100;
  local_88 = *param_2;
  uStack_80 = (undefined4)param_2[1];
  uStack_7c = *(undefined4 *)((longlong)param_2 + 0xc);
  local_78 = (undefined4)param_2[2];
  uStack_74 = *(undefined4 *)((longlong)param_2 + 0x14);
  uStack_70 = (undefined4)param_2[3];
  uStack_6c = *(undefined4 *)((longlong)param_2 + 0x1c);
  uVar15 = param_2[4];
  LOCK();
  lVar9 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 != 0 && SCARRY8(lVar9,1) == *param_3 < 0) {
    lVar9 = *(longlong *)(uVar15 + 0x18);
    if (lVar9 == *(longlong *)(uVar15 + 8)) {
      FUN_140300f0c(uVar15 + 8);
    }
    lVar11 = *(longlong *)(uVar15 + 0x10);
    *(longlong **)(lVar11 + lVar9 * 0x18) = param_3;
    *(ulonglong *)(lVar11 + 8 + lVar9 * 0x18) = uVar10;
    *(ulonglong **)(lVar11 + 0x10 + lVar9 * 0x18) = &local_88;
    *(longlong *)(uVar15 + 0x18) = lVar9 + 1;
    local_a0 = uVar15 + 0x50;
    plVar17 = *(longlong **)(uVar15 + 0x58);
    local_98 = *(longlong *)(uVar15 + 0x60);
    *(undefined8 *)(uVar15 + 0x60) = 0;
    lVar9 = local_98 * 3;
    plVar7 = plVar17 + local_98 * 3;
    local_90 = 0;
    local_b0 = plVar17;
    local_a8 = plVar7;
    if (local_98 != 0) {
      local_58 = param_1;
      do {
        plVar5 = (longlong *)*plVar17;
        LOCK();
        bVar19 = plVar5[3] == 0;
        if (bVar19) {
          plVar5[3] = plVar17[1];
        }
        UNLOCK();
        if (bVar19) {
          lVar11 = plVar5[2];
          LOCK();
          pcVar1 = (char *)(lVar11 + 0x38);
          cVar3 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar3 == -1) {
            WakeByAddressSingle(lVar11 + 0x38);
          }
        }
        LOCK();
        *plVar5 = *plVar5 + -1;
        UNLOCK();
        if (*plVar5 == 0) {
          FUN_140022a5e(plVar5);
        }
        plVar17 = plVar17 + 3;
      } while (plVar17 != plVar7);
      param_1 = local_58;
      local_b0 = plVar7;
    }
    FUN_140382791(&local_b0);
    uVar14 = CONCAT71((int7)((ulonglong)lVar9 >> 8),(char)param_2[5]);
    FUN_1400246e3(uVar15);
    plVar17 = *(longlong **)param_2[7];
    uVar4 = *(uint *)((undefined8 *)param_2[7] + 1);
    while( true ) {
      uVar13 = (uint)uVar14;
      lVar9 = param_3[3];
      uVar16 = (undefined7)((ulonglong)param_3 >> 8);
      if (lVar9 != 0) break;
      if (uVar4 == 0xffffffff) {
        FUN_14036b3c0(param_3[2]);
      }
      else {
        plVar7 = (longlong *)FUN_1403646e0();
        bVar19 = plVar7 < plVar17;
        if (plVar7 == plVar17) {
          bVar19 = uVar13 < uVar4;
        }
        if (!bVar19) {
          lVar11 = 0;
          LOCK();
          lVar9 = param_3[3];
          if (lVar9 == 0) {
            param_3[3] = 1;
          }
          else {
            lVar11 = lVar9;
          }
          UNLOCK();
          if (lVar9 == 0) goto LAB_1402186d4;
          if (lVar11 == 2) goto LAB_1402185fc;
          if (lVar11 == 0) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c68);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          if (lVar11 != 1) goto LAB_1402187c5;
          goto LAB_1402186d4;
        }
        local_a8 = (longlong *)CONCAT44(local_a8._4_4_,uVar4);
        local_b0 = plVar17;
        uVar8 = FUN_140364570(&local_b0,plVar7,uVar13);
        uVar15 = (ulonglong)plVar7 & 0xffffffff;
        bVar19 = (int)plVar7 == -1;
        if (bVar19) {
          uVar15 = 0;
        }
        uVar14 = 0;
        if (!bVar19) {
          uVar14 = uVar8;
        }
        FUN_14036b330(param_3[2],uVar14,uVar15);
      }
    }
    if (lVar9 == 1) {
LAB_1402186d4:
      FUN_140193de0(&local_b0,param_2[8]);
      plVar17 = local_a8;
      if ((int)local_b0 != 1) {
        uVar15 = CONCAT71(uVar16,(undefined1)local_a0);
        lVar9 = local_a8[2];
        lVar11 = local_a8[3] * 0x18;
        lVar18 = -1;
        do {
          if (lVar11 == 0) goto LAB_140218896;
          lVar18 = lVar18 + 1;
          lVar11 = lVar11 + -0x18;
          puVar2 = (ulonglong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*puVar2 != uVar10);
        FUN_140382702(&local_b0,local_a8 + 1,lVar18,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_b0 == (longlong *)0x0) {
LAB_140218896:
          ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c98;
        }
        else {
          LOCK();
          *local_b0 = *local_b0 + -1;
          UNLOCK();
          if (*local_b0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar17,uVar15 & 0xffffffff);
          uVar10 = local_88;
          local_88 = 0xfffffffffffffffe;
          if (uVar10 != 0xfffffffffffffffe) {
            param_1[4] = CONCAT44(uStack_6c,uStack_70);
            param_1[2] = CONCAT44(uStack_7c,uStack_80);
            param_1[3] = CONCAT44(uStack_74,local_78);
            *param_1 = 0;
LAB_140218794:
            param_1[1] = uVar10;
            return;
          }
          ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cb0;
        }
LAB_14021888f:
        FUN_14046c1e0(ppuVar12);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      local_48 = (undefined1)local_a0;
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c80;
    }
    else {
      if (lVar9 != 2) {
LAB_1402187c5:
        FUN_1402691a9(&local_88);
        *param_1 = 2;
        if (0xfffffffffffffffd < local_88) {
          return;
        }
        if (local_88 < 3) {
          FUN_1400011d8(CONCAT44(uStack_7c,uStack_80),CONCAT44(uStack_74,local_78),1,1);
          return;
        }
        return;
      }
LAB_1402185fc:
      FUN_140193de0(&local_b0,param_2[8]);
      plVar17 = local_a8;
      if ((int)local_b0 != 1) {
        uVar15 = CONCAT71(uVar16,(undefined1)local_a0);
        lVar9 = local_a8[2];
        lVar11 = local_a8[3] * 0x18;
        lVar18 = -1;
        do {
          if (lVar11 == 0) goto LAB_14021889f;
          lVar18 = lVar18 + 1;
          lVar11 = lVar11 + -0x18;
          puVar2 = (ulonglong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*puVar2 != uVar10);
        FUN_140382702(&local_b0,local_a8 + 1,lVar18,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_b0 == (longlong *)0x0) {
LAB_14021889f:
          ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ce0;
        }
        else {
          LOCK();
          *local_b0 = *local_b0 + -1;
          UNLOCK();
          if (*local_b0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar17,uVar15 & 0xffffffff);
          uVar10 = local_88;
          local_88 = 0xfffffffffffffffe;
          if (uVar10 != 0xfffffffffffffffe) {
            param_1[4] = CONCAT44(uStack_6c,uStack_70);
            param_1[2] = CONCAT44(uStack_7c,uStack_80);
            param_1[3] = CONCAT44(uStack_74,local_78);
            *param_1 = 1;
            goto LAB_140218794;
          }
          ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cf8;
        }
        goto LAB_14021888f;
      }
      local_48 = (undefined1)local_a0;
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cc8;
    }
    local_50 = local_a8;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_14053eb68,
                  ppuVar12);
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


