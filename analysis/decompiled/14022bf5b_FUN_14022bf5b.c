// FUN_14022bf5b @ 14022bf5b size=1107

void FUN_14022bf5b(undefined8 *param_1,longlong param_2,longlong *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  code *pcVar6;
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
  longlong *local_158;
  longlong *local_150;
  longlong local_148;
  longlong local_140;
  undefined8 local_138;
  undefined8 *local_130;
  longlong *local_128;
  undefined1 local_120;
  longlong local_118;
  undefined1 local_110 [200];
  undefined2 local_48;
  
  lVar4 = *(longlong *)(param_2 + 0xe0);
  local_48 = 0x100;
  FUN_140469a10(&local_118);
  lVar10 = *(longlong *)(param_2 + 0xd0);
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
    *(longlong *)(lVar17 + 8 + lVar9 * 0x18) = lVar4;
    *(longlong **)(lVar17 + 0x10 + lVar9 * 0x18) = &local_118;
    *(longlong *)(lVar10 + 0x18) = lVar9 + 1;
    local_148 = lVar10 + 0x50;
    plVar16 = *(longlong **)(lVar10 + 0x58);
    local_140 = *(longlong *)(lVar10 + 0x60);
    *(undefined8 *)(lVar10 + 0x60) = 0;
    lVar9 = local_140 * 3;
    plVar7 = plVar16 + local_140 * 3;
    local_138 = 0;
    local_158 = plVar16;
    local_150 = plVar7;
    if (local_140 != 0) {
      local_130 = param_1;
      do {
        plVar5 = (longlong *)*plVar16;
        LOCK();
        bVar18 = plVar5[3] == 0;
        if (bVar18) {
          plVar5[3] = plVar16[1];
        }
        UNLOCK();
        if (bVar18) {
          lVar17 = plVar5[2];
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
        *plVar5 = *plVar5 + -1;
        UNLOCK();
        if (*plVar5 == 0) {
          FUN_140022a5e(plVar5);
        }
        plVar16 = plVar16 + 3;
      } while (plVar16 != plVar7);
      param_1 = local_130;
      local_158 = plVar7;
    }
    FUN_140382791(&local_158);
    uVar13 = CONCAT71((int7)((ulonglong)lVar9 >> 8),*(undefined1 *)(param_2 + 0xd8));
    FUN_1400246e3(lVar10);
    plVar16 = (longlong *)**(undefined8 **)(param_2 + 0xe8);
    uVar3 = *(uint *)(*(undefined8 **)(param_2 + 0xe8) + 1);
    while( true ) {
      uVar12 = (uint)uVar13;
      lVar9 = param_3[3];
      uVar15 = (undefined7)((ulonglong)param_3 >> 8);
      if (lVar9 != 0) break;
      if (uVar3 == 0xffffffff) {
        FUN_14036b3c0(param_3[2]);
      }
      else {
        plVar7 = (longlong *)FUN_1403646e0();
        bVar18 = plVar7 < plVar16;
        if (plVar7 == plVar16) {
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
          if (lVar9 == 0) goto LAB_14022c1f6;
          if (lVar10 == 2) goto LAB_14022c11a;
          if (lVar10 == 0) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c68);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          if (lVar10 != 1) goto LAB_14022c2d9;
          goto LAB_14022c1f6;
        }
        local_150 = (longlong *)CONCAT44(local_150._4_4_,uVar3);
        local_158 = plVar16;
        uVar8 = FUN_140364570(&local_158,plVar7,uVar12);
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
LAB_14022c1f6:
      FUN_140193de0(&local_158,*(undefined8 *)(param_2 + 0xf0));
      plVar16 = local_150;
      if ((int)local_158 != 1) {
        uVar14 = CONCAT71(uVar15,(undefined1)local_148);
        lVar9 = local_150[2];
        lVar10 = local_150[3] * 0x18;
        lVar17 = -1;
        do {
          if (lVar10 == 0) goto LAB_14022c39c;
          lVar17 = lVar17 + 1;
          lVar10 = lVar10 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar4);
        FUN_140382702(&local_158,local_150 + 1,lVar17,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_158 == (longlong *)0x0) {
LAB_14022c39c:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c98;
        }
        else {
          LOCK();
          *local_158 = *local_158 + -1;
          UNLOCK();
          if (*local_158 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar16,uVar14 & 0xffffffff);
          lVar9 = local_118;
          local_118 = -1;
          if (lVar9 != -1) {
            FUN_140469a10(param_1 + 2,local_110,200);
            *param_1 = 0;
LAB_14022c2ba:
            param_1[1] = lVar9;
            return;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cb0;
        }
LAB_14022c395:
        FUN_14046c1e0(ppuVar11);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      local_120 = (undefined1)local_148;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c80;
    }
    else {
      if (lVar9 != 2) {
LAB_14022c2d9:
        FUN_14022b2d2(&local_118);
        *param_1 = 2;
        if ((int)local_118 == -1) {
          return;
        }
        FUN_1402214db(&local_118);
        return;
      }
LAB_14022c11a:
      FUN_140193de0(&local_158,*(undefined8 *)(param_2 + 0xf0));
      plVar16 = local_150;
      if ((int)local_158 != 1) {
        uVar14 = CONCAT71(uVar15,(undefined1)local_148);
        lVar9 = local_150[2];
        lVar10 = local_150[3] * 0x18;
        lVar17 = -1;
        do {
          if (lVar10 == 0) goto LAB_14022c3a5;
          lVar17 = lVar17 + 1;
          lVar10 = lVar10 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar4);
        FUN_140382702(&local_158,local_150 + 1,lVar17,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_158 == (longlong *)0x0) {
LAB_14022c3a5:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ce0;
        }
        else {
          LOCK();
          *local_158 = *local_158 + -1;
          UNLOCK();
          if (*local_158 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar16,uVar14 & 0xffffffff);
          lVar9 = local_118;
          local_118 = -1;
          if (lVar9 != -1) {
            FUN_140469a10(param_1 + 2,local_110,200);
            *param_1 = 1;
            goto LAB_14022c2ba;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cf8;
        }
        goto LAB_14022c395;
      }
      local_120 = (undefined1)local_148;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cc8;
    }
    local_128 = local_150;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_128,&PTR_LAB_14053eb68,
                  ppuVar11);
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


