// FUN_14022aed6 @ 14022aed6 size=1020

void FUN_14022aed6(longlong *param_1,longlong *param_2,longlong *param_3)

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
  undefined7 uVar16;
  ulonglong uVar15;
  longlong lVar17;
  bool bVar18;
  longlong *local_158;
  longlong *local_150;
  longlong local_148;
  longlong local_140;
  undefined8 local_138;
  longlong *local_130;
  longlong *local_128;
  undefined1 local_120;
  longlong local_118;
  undefined1 local_110 [200];
  undefined2 local_48;
  
  lVar4 = *param_2;
  local_48 = 0x100;
  local_118 = -1;
  lVar11 = param_2[3];
  LOCK();
  lVar10 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 != 0 && SCARRY8(lVar10,1) == *param_3 < 0) {
    lVar10 = *(longlong *)(lVar11 + 0x48);
    if (lVar10 == *(longlong *)(lVar11 + 0x38)) {
      FUN_140300f0c(lVar11 + 0x38);
    }
    lVar17 = *(longlong *)(lVar11 + 0x40);
    *(longlong **)(lVar17 + lVar10 * 0x18) = param_3;
    *(longlong *)(lVar17 + 8 + lVar10 * 0x18) = lVar4;
    *(longlong **)(lVar17 + 0x10 + lVar10 * 0x18) = &local_118;
    *(longlong *)(lVar11 + 0x48) = lVar10 + 1;
    local_148 = lVar11 + 0x20;
    plVar8 = *(longlong **)(lVar11 + 0x28);
    local_140 = *(longlong *)(lVar11 + 0x30);
    *(undefined8 *)(lVar11 + 0x30) = 0;
    lVar10 = local_140 * 3;
    plVar6 = plVar8 + local_140 * 3;
    local_138 = 0;
    local_158 = plVar8;
    local_150 = plVar6;
    if (local_140 != 0) {
      local_130 = param_1;
      do {
        plVar5 = (longlong *)*plVar8;
        LOCK();
        bVar18 = plVar5[3] == 0;
        if (bVar18) {
          plVar5[3] = plVar8[1];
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
        plVar8 = plVar8 + 3;
      } while (plVar8 != plVar6);
      param_1 = local_130;
      local_158 = plVar6;
    }
    FUN_140382791(&local_158);
    uVar14 = CONCAT71((int7)((ulonglong)lVar10 >> 8),(char)param_2[4]);
    FUN_1400246e3(lVar11);
    plVar6 = *(longlong **)param_2[1];
    uVar3 = *(uint *)((undefined8 *)param_2[1] + 1);
    while( true ) {
      uVar13 = (uint)uVar14;
      lVar10 = param_3[3];
      uVar16 = (undefined7)((ulonglong)param_3 >> 8);
      if (lVar10 != 0) break;
      if (uVar3 == 0xffffffff) {
        FUN_14036b3c0(param_3[2]);
      }
      else {
        plVar8 = (longlong *)FUN_1403646e0();
        bVar18 = plVar8 < plVar6;
        if (plVar8 == plVar6) {
          bVar18 = uVar13 < uVar3;
        }
        if (!bVar18) {
          lVar11 = 0;
          LOCK();
          lVar10 = param_3[3];
          if (lVar10 == 0) {
            param_3[3] = 1;
          }
          else {
            lVar11 = lVar10;
          }
          UNLOCK();
          if (lVar10 == 0) goto LAB_14022b129;
          if (lVar11 == 2) goto LAB_14022b080;
          if (lVar11 == 0) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405594e8);
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          if (lVar11 != 1) goto LAB_14022b1f2;
          goto LAB_14022b129;
        }
        local_150 = (longlong *)CONCAT44(local_150._4_4_,uVar3);
        local_158 = plVar6;
        uVar9 = FUN_140364570(&local_158,plVar8,uVar13);
        uVar15 = (ulonglong)plVar8 & 0xffffffff;
        bVar18 = (int)plVar8 == -1;
        if (bVar18) {
          uVar15 = 0;
        }
        uVar14 = 0;
        if (!bVar18) {
          uVar14 = uVar9;
        }
        FUN_14036b330(param_3[2],uVar14,uVar15);
      }
    }
    if (lVar10 == 1) {
LAB_14022b129:
      FUN_140193de0(&local_158,param_2[2]);
      plVar6 = local_150;
      if ((int)local_158 != 1) {
        uVar15 = CONCAT71(uVar16,(undefined1)local_148);
        lVar10 = local_150[8];
        lVar11 = local_150[9] * 0x18;
        lVar17 = -1;
        do {
          if (lVar11 == 0) goto LAB_14022b2c0;
          lVar17 = lVar17 + 1;
          lVar11 = lVar11 + -0x18;
          plVar8 = (longlong *)(lVar10 + 8);
          lVar10 = lVar10 + 0x18;
        } while (*plVar8 != lVar4);
        FUN_140382702(&local_158,local_150 + 7,lVar17,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_158 != (longlong *)0x0) {
          LOCK();
          *local_158 = *local_158 + -1;
          UNLOCK();
          if (*local_158 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar6,uVar15 & 0xffffffff);
          *(undefined1 *)(param_1 + 1) = 0;
LAB_14022b1ba:
          *param_1 = -1;
          if (local_118 != -1) {
            FUN_1402214db(&local_118);
          }
          return;
        }
LAB_14022b2c0:
        ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559518;
        goto LAB_14022b2b9;
      }
      local_120 = (undefined1)local_148;
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559500;
    }
    else {
      if (lVar10 != 2) {
LAB_14022b1f2:
        FUN_14022b2d2(&local_118);
        lVar10 = local_118;
        local_118 = -1;
        if (lVar10 != -1) {
          FUN_140469a10(param_1 + 1,local_110,200);
          *param_1 = lVar10;
          return;
        }
        ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559560;
LAB_14022b2b9:
        FUN_14046c1e0(ppuVar12);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
LAB_14022b080:
      FUN_140193de0(&local_158,param_2[2]);
      plVar6 = local_150;
      if ((int)local_158 != 1) {
        uVar15 = CONCAT71(uVar16,(undefined1)local_148);
        lVar10 = local_150[8];
        lVar11 = local_150[9] * 0x18;
        lVar17 = -1;
        do {
          if (lVar11 == 0) goto LAB_14022b2c9;
          lVar17 = lVar17 + 1;
          lVar11 = lVar11 + -0x18;
          plVar8 = (longlong *)(lVar10 + 8);
          lVar10 = lVar10 + 0x18;
        } while (*plVar8 != lVar4);
        FUN_140382702(&local_158,local_150 + 7,lVar17,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_158 != (longlong *)0x0) {
          LOCK();
          *local_158 = *local_158 + -1;
          UNLOCK();
          if (*local_158 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar6,uVar15 & 0xffffffff);
          *(undefined1 *)(param_1 + 1) = 1;
          goto LAB_14022b1ba;
        }
LAB_14022b2c9:
        ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559548;
        goto LAB_14022b2b9;
      }
      local_120 = (undefined1)local_148;
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559530;
    }
    local_128 = local_150;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_128,&PTR_LAB_14053eb68,
                  ppuVar12);
  }
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
}


