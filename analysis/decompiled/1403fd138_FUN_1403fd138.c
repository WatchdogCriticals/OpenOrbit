// FUN_1403fd138 @ 1403fd138 size=1016

void FUN_1403fd138(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  code *pcVar5;
  uint uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined **ppuVar13;
  uint uVar14;
  ulonglong uVar15;
  char cVar16;
  undefined8 unaff_RBP;
  uint uVar17;
  longlong *plVar18;
  longlong **pplVar19;
  longlong *plVar20;
  longlong lVar21;
  bool bVar22;
  longlong *local_c0;
  longlong *local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined2 local_48;
  
  lVar1 = *param_2;
  puVar2 = (undefined8 *)param_2[1];
  lVar9 = param_2[2];
  lVar12 = param_2[0xc];
  lVar21 = param_2[0xd];
  *(undefined1 *)(param_2 + 0xd) = 2;
  if ((char)lVar21 == '\x02') {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056b550);
  }
  else {
    plVar18 = param_2 + 3;
    plVar7 = &local_90;
    for (lVar10 = 9; lVar10 != 0; lVar10 = lVar10 + -1) {
      *plVar7 = *plVar18;
      plVar18 = plVar18 + 1;
      plVar7 = plVar7 + 1;
    }
    local_48 = 0x100;
    LOCK();
    lVar10 = *param_3;
    *param_3 = *param_3 + 1;
    UNLOCK();
    local_98 = puVar2;
    if (*param_3 != 0 && SCARRY8(lVar10,1) == *param_3 < 0) {
      lVar10 = *(longlong *)(lVar12 + 0x18);
      if (lVar10 == *(longlong *)(lVar12 + 8)) {
        FUN_14046ca5c(lVar12 + 8);
      }
      lVar3 = *(longlong *)(lVar12 + 0x10);
      *(longlong **)(lVar3 + lVar10 * 0x18) = param_3;
      *(longlong *)(lVar3 + 8 + lVar10 * 0x18) = lVar1;
      *(undefined8 **)(lVar3 + 0x10 + lVar10 * 0x18) = &local_90;
      pplVar19 = (longlong **)(lVar10 + 1);
      *(longlong ***)(lVar12 + 0x18) = pplVar19;
      local_b0 = lVar12 + 0x50;
      plVar7 = *(longlong **)(lVar12 + 0x58);
      local_a8 = *(longlong *)(lVar12 + 0x60);
      *(undefined8 *)(lVar12 + 0x60) = 0;
      plVar18 = plVar7 + local_a8 * 3;
      local_a0 = 0;
      local_c0 = plVar7;
      local_b8 = plVar18;
      if (local_a8 != 0) {
        do {
          pplVar19 = (longlong **)*plVar7;
          plVar20 = plVar7 + 3;
          if (pplVar19 == (longlong **)0x0) goto LAB_1403fd265;
          LOCK();
          bVar22 = pplVar19[4] == (longlong *)0x0;
          if (bVar22) {
            pplVar19[4] = (longlong *)plVar7[1];
          }
          UNLOCK();
          if (bVar22) {
            plVar4 = pplVar19[2];
            LOCK();
            plVar20 = plVar4 + 7;
            lVar10 = *plVar20;
            *(char *)plVar20 = '\x01';
            UNLOCK();
            if ((char)lVar10 == -1) {
              WakeByAddressSingle(plVar4 + 7);
            }
          }
          LOCK();
          *pplVar19 = (longlong *)((longlong)*pplVar19 + -1);
          UNLOCK();
          if (*pplVar19 == (longlong *)0x0) {
            FUN_140022a5e(pplVar19);
          }
          plVar20 = plVar7 + 3;
          plVar7 = plVar7 + 3;
        } while (plVar20 != plVar18);
        plVar20 = plVar18;
LAB_1403fd265:
        local_c0 = plVar20;
      }
      FUN_140382791(&local_c0);
      uVar15 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(char)lVar21) & 0xffffffff;
      FUN_1400246e3(lVar12);
      plVar18 = (longlong *)*local_98;
      uVar17 = *(uint *)(local_98 + 1);
      lVar12 = param_3[4];
      if (lVar12 == 0) {
        pplVar19 = &local_c0;
        do {
          uVar6 = (uint)uVar15;
          if (uVar17 == 0xffffffff) {
            FUN_14037b3a0();
          }
          else {
            plVar7 = (longlong *)FUN_1403646e0();
            bVar22 = plVar7 < plVar18;
            if (plVar7 == plVar18) {
              bVar22 = uVar6 < uVar17;
            }
            if (!bVar22) {
              lVar21 = 0;
              LOCK();
              lVar12 = param_3[4];
              if (lVar12 == 0) {
                param_3[4] = 1;
              }
              else {
                lVar21 = lVar12;
              }
              UNLOCK();
              if (lVar12 == 0) goto switchD_1403fd315_caseD_1;
              switch(lVar21) {
              case 0:
                FUN_14046c120("internal error: entered unreachable code",0x28,
                              &PTR_s____cargo_registry_src_index_crat_14056b648);
                    /* WARNING: Does not return */
                pcVar5 = (code *)invalidInstructionException();
                (*pcVar5)();
              case 1:
                goto switchD_1403fd315_caseD_1;
              case 2:
                goto switchD_1403fd315_caseD_2;
              }
              goto switchD_1403fd315_default;
            }
            local_b8 = (longlong *)CONCAT44(local_b8._4_4_,uVar17);
            local_c0 = plVar18;
            uVar8 = FUN_140364570(pplVar19,plVar7,uVar6);
            bVar22 = (int)plVar7 == -1;
            uVar15 = (ulonglong)plVar7 & 0xffffffff;
            if (bVar22) {
              uVar15 = 0;
            }
            uVar11 = 0;
            if (!bVar22) {
              uVar11 = uVar8;
            }
            FUN_14037b230(uVar11);
          }
          lVar12 = param_3[4];
        } while (lVar12 == 0);
      }
      switch(lVar12) {
      case 1:
switchD_1403fd315_caseD_1:
        FUN_140193de0(&local_c0,lVar9);
        plVar18 = local_b8;
        uVar15 = CONCAT71((int7)((ulonglong)pplVar19 >> 8),(undefined1)local_b0);
        lVar9 = local_b8[2];
        lVar12 = local_b8[3] * 0x18;
        lVar21 = -1;
        do {
          if (lVar12 == 0) goto LAB_1403fd5a6;
          lVar21 = lVar21 + 1;
          lVar12 = lVar12 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar1);
        FUN_140382702(&local_c0,local_b8 + 1,lVar21,
                      &PTR_s____cargo_registry_src_index_crat_14056b830);
        if (local_c0 == (longlong *)0x0) {
LAB_1403fd5a6:
          ppuVar13 = &PTR_s____cargo_registry_src_index_crat_14056b660;
        }
        else {
          LOCK();
          *local_c0 = *local_c0 + -1;
          UNLOCK();
          if (*local_c0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar18,uVar15 & 0xffffffff);
          cVar16 = (char)local_90;
          local_90._0_1_ = -1;
          if (cVar16 != -1) {
            FUN_140469a10((longlong)param_1 + 9,(longlong)&local_90 + 1,0x47);
            *param_1 = 0;
LAB_1403fd538:
            *(char *)(param_1 + 1) = cVar16;
            return;
          }
          ppuVar13 = &PTR_s____cargo_registry_src_index_crat_14056b678;
        }
        break;
      case 2:
switchD_1403fd315_caseD_2:
        FUN_140193de0(&local_c0,lVar9);
        plVar18 = local_b8;
        uVar15 = CONCAT71((int7)((ulonglong)pplVar19 >> 8),(undefined1)local_b0);
        lVar9 = local_b8[2];
        lVar12 = local_b8[3] * 0x18;
        lVar21 = -1;
        do {
          if (lVar12 == 0) goto LAB_1403fd59d;
          lVar21 = lVar21 + 1;
          lVar12 = lVar12 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar1);
        FUN_140382702(&local_c0,local_b8 + 1,lVar21,
                      &PTR_s____cargo_registry_src_index_crat_14056b830);
        if (local_c0 == (longlong *)0x0) {
LAB_1403fd59d:
          ppuVar13 = &PTR_s____cargo_registry_src_index_crat_14056b690;
        }
        else {
          LOCK();
          *local_c0 = *local_c0 + -1;
          UNLOCK();
          if (*local_c0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar18,uVar15 & 0xffffffff);
          cVar16 = (char)local_90;
          local_90._0_1_ = -1;
          if (cVar16 != -1) {
            FUN_140469a10((longlong)param_1 + 9,(longlong)&local_90 + 1,0x47);
            *param_1 = 1;
            goto LAB_1403fd538;
          }
          ppuVar13 = &PTR_s____cargo_registry_src_index_crat_14056b6a8;
        }
        break;
      default:
switchD_1403fd315_default:
        if ((char)local_48 == '\0') {
          uVar17 = 0;
          do {
            if (uVar17 < 7) {
              uVar6 = 1;
              do {
                uVar14 = uVar6 >> ((byte)uVar17 & 0x1f);
                uVar6 = uVar6 + 1;
              } while (uVar14 == 0);
LAB_1403fd43c:
              uVar17 = uVar17 + 1;
            }
            else {
              SwitchToThread();
              if (uVar17 < 0xb) goto LAB_1403fd43c;
            }
          } while ((char)local_48 == '\0');
        }
        *param_1 = 2;
        if ((char)local_90 == -1) {
          return;
        }
        FUN_1400011d8(uStack_60,uStack_58,1,1);
        return;
      }
      FUN_14046c1e0(ppuVar13);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


