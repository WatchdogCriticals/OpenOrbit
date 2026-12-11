// FUN_1400808cc @ 1400808cc size=1094

void FUN_1400808cc(undefined8 *param_1,uint *param_2,longlong *param_3)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  code *pcVar5;
  uint uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined **ppuVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined7 uVar15;
  ulonglong uVar14;
  longlong *plVar16;
  longlong lVar17;
  bool bVar18;
  longlong *local_b0;
  longlong *local_a8;
  longlong local_a0;
  longlong local_98;
  undefined8 local_90;
  uint local_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined2 local_68;
  undefined8 *local_58;
  longlong *local_50;
  undefined1 local_48;
  
  lVar3 = *(longlong *)(param_2 + 0xc);
  local_68 = 0x100;
  local_88 = *param_2;
  uStack_84 = param_2[1];
  uStack_80 = param_2[2];
  uStack_7c = param_2[3];
  local_78 = param_2[4];
  uStack_74 = param_2[5];
  uStack_70 = param_2[6];
  uStack_6c = param_2[7];
  lVar10 = *(longlong *)(param_2 + 8);
  LOCK();
  lVar9 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 != 0 && SCARRY8(lVar9,1) == *param_3 < 0) {
    lVar9 = *(longlong *)(lVar10 + 0x18);
    if (lVar9 == *(longlong *)(lVar10 + 8)) {
      FUN_140300f0c(lVar10 + 8);
    }
    lVar17 = *(longlong *)(lVar10 + 0x10);
    *(longlong **)(lVar17 + lVar9 * 0x18) = param_3;
    *(longlong *)(lVar17 + 8 + lVar9 * 0x18) = lVar3;
    *(uint **)(lVar17 + 0x10 + lVar9 * 0x18) = &local_88;
    *(longlong *)(lVar10 + 0x18) = lVar9 + 1;
    local_a0 = lVar10 + 0x50;
    plVar16 = *(longlong **)(lVar10 + 0x58);
    local_98 = *(longlong *)(lVar10 + 0x60);
    *(undefined8 *)(lVar10 + 0x60) = 0;
    lVar9 = local_98 * 3;
    plVar7 = plVar16 + local_98 * 3;
    local_90 = 0;
    local_b0 = plVar16;
    local_a8 = plVar7;
    if (local_98 != 0) {
      local_58 = param_1;
      do {
        plVar4 = (longlong *)*plVar16;
        LOCK();
        bVar18 = plVar4[3] == 0;
        if (bVar18) {
          plVar4[3] = plVar16[1];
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
        plVar16 = plVar16 + 3;
      } while (plVar16 != plVar7);
      param_1 = local_58;
      local_b0 = plVar7;
    }
    FUN_140382791(&local_b0);
    uVar13 = CONCAT71((int7)((ulonglong)lVar9 >> 8),(char)param_2[10]);
    FUN_1400246e3(lVar10);
    plVar16 = (longlong *)**(undefined8 **)(param_2 + 0xe);
    uVar6 = *(uint *)(*(undefined8 **)(param_2 + 0xe) + 1);
    while( true ) {
      uVar12 = (uint)uVar13;
      lVar9 = param_3[3];
      uVar15 = (undefined7)((ulonglong)param_3 >> 8);
      if (lVar9 != 0) break;
      if (uVar6 == 0xffffffff) {
        FUN_14036b3c0(param_3[2]);
      }
      else {
        plVar7 = (longlong *)FUN_1403646e0();
        bVar18 = plVar7 < plVar16;
        if (plVar7 == plVar16) {
          bVar18 = uVar12 < uVar6;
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
          if (lVar9 == 0) goto LAB_140080b5b;
          if (lVar10 == 2) goto LAB_140080a85;
          if (lVar10 == 0) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c68);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          if (lVar10 != 1) goto LAB_140080c4a;
          goto LAB_140080b5b;
        }
        local_a8 = (longlong *)CONCAT44(local_a8._4_4_,uVar6);
        local_b0 = plVar16;
        uVar8 = FUN_140364570(&local_b0,plVar7,uVar12);
        uVar14 = (ulonglong)plVar7 & 0xffffffff;
        bVar18 = (int)plVar7 == -1;
        if (bVar18) {
          uVar14 = 0;
        }
        uVar13 = 0;
        if (!bVar18) {
          uVar13 = uVar8;
        }
        FUN_14036b330(param_3[2],uVar13,uVar14);
      }
    }
    if (lVar9 == 1) {
LAB_140080b5b:
      FUN_140193de0(&local_b0,*(undefined8 *)(param_2 + 0x10));
      plVar16 = local_a8;
      if ((int)local_b0 != 1) {
        uVar14 = CONCAT71(uVar15,(undefined1)local_a0);
        lVar9 = local_a8[2];
        lVar10 = local_a8[3] * 0x18;
        lVar17 = -1;
        do {
          if (lVar10 == 0) goto LAB_140080d00;
          lVar17 = lVar17 + 1;
          lVar10 = lVar10 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar3);
        FUN_140382702(&local_b0,local_a8 + 1,lVar17,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_b0 == (longlong *)0x0) {
LAB_140080d00:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c98;
        }
        else {
          LOCK();
          *local_b0 = *local_b0 + -1;
          UNLOCK();
          if (*local_b0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar16,uVar14 & 0xffffffff);
          uVar6 = local_88;
          local_88 = 0xfffffffe;
          if (uVar6 != 0xfffffffe) {
            param_1[3] = CONCAT44(uStack_74,local_78);
            param_1[4] = CONCAT44(uStack_6c,uStack_70);
            *(ulonglong *)((longlong)param_1 + 0xc) = CONCAT44(uStack_80,uStack_84);
            *(ulonglong *)((longlong)param_1 + 0x14) = CONCAT44(local_78,uStack_7c);
            *param_1 = 0;
LAB_140080c19:
            *(uint *)(param_1 + 1) = uVar6;
            return;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cb0;
        }
LAB_140080cf9:
        FUN_14046c1e0(ppuVar11);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      local_48 = (undefined1)local_a0;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c80;
    }
    else {
      if (lVar9 != 2) {
LAB_140080c4a:
        FUN_1402691a9(&local_88);
        *param_1 = 2;
        if (local_88 < 0xfffffffe) {
          FUN_14007fa4d(&local_88);
          return;
        }
        return;
      }
LAB_140080a85:
      FUN_140193de0(&local_b0,*(undefined8 *)(param_2 + 0x10));
      plVar16 = local_a8;
      if ((int)local_b0 != 1) {
        uVar14 = CONCAT71(uVar15,(undefined1)local_a0);
        lVar9 = local_a8[2];
        lVar10 = local_a8[3] * 0x18;
        lVar17 = -1;
        do {
          if (lVar10 == 0) goto LAB_140080d09;
          lVar17 = lVar17 + 1;
          lVar10 = lVar10 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar3);
        FUN_140382702(&local_b0,local_a8 + 1,lVar17,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_b0 == (longlong *)0x0) {
LAB_140080d09:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ce0;
        }
        else {
          LOCK();
          *local_b0 = *local_b0 + -1;
          UNLOCK();
          if (*local_b0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar16,uVar14 & 0xffffffff);
          uVar6 = local_88;
          local_88 = 0xfffffffe;
          if (uVar6 != 0xfffffffe) {
            param_1[3] = CONCAT44(uStack_74,local_78);
            param_1[4] = CONCAT44(uStack_6c,uStack_70);
            *(ulonglong *)((longlong)param_1 + 0xc) = CONCAT44(uStack_80,uStack_84);
            *(ulonglong *)((longlong)param_1 + 0x14) = CONCAT44(local_78,uStack_7c);
            *param_1 = 1;
            goto LAB_140080c19;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cf8;
        }
        goto LAB_140080cf9;
      }
      local_48 = (undefined1)local_a0;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cc8;
    }
    local_50 = local_a8;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_14053eb68,
                  ppuVar11);
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


