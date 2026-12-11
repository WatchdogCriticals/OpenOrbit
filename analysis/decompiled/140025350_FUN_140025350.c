// FUN_140025350 @ 140025350 size=956

void FUN_140025350(undefined4 *param_1,longlong *param_2,longlong *param_3)

{
  char *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  code *pcVar8;
  uint uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  longlong lVar12;
  char cVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined **ppuVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong *plVar19;
  uint uVar20;
  undefined7 uVar22;
  longlong lVar21;
  bool bVar23;
  undefined4 local_84;
  char local_80;
  undefined2 local_7c;
  undefined4 *local_78;
  longlong local_70;
  longlong *local_68;
  longlong *local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  
  lVar4 = *param_2;
  puVar5 = (undefined8 *)param_2[1];
  lVar12 = param_2[2];
  lVar15 = param_2[3];
  lVar21 = param_2[4];
  uVar3 = (undefined4)param_2[5];
  cVar13 = *(char *)((longlong)param_2 + 0x2c);
  uVar22 = (undefined7)((ulonglong)param_3 >> 8);
  *(undefined1 *)((longlong)param_2 + 0x2c) = 2;
  if (cVar13 == '\x02') {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056b550);
  }
  else {
    local_7c = 0x100;
    LOCK();
    lVar2 = *param_3;
    *param_3 = *param_3 + 1;
    UNLOCK();
    local_84 = uVar3;
    local_80 = cVar13;
    if (*param_3 != 0 && SCARRY8(lVar2,1) == *param_3 < 0) {
      lVar2 = *(longlong *)(lVar15 + 0x18);
      local_78 = param_1;
      if (lVar2 == *(longlong *)(lVar15 + 8)) {
        FUN_14046ca5c(lVar15 + 8);
      }
      lVar6 = *(longlong *)(lVar15 + 0x10);
      *(longlong **)(lVar6 + lVar2 * 0x18) = param_3;
      *(longlong *)(lVar6 + 8 + lVar2 * 0x18) = lVar4;
      *(undefined4 **)(lVar6 + 0x10 + lVar2 * 0x18) = &local_84;
      *(longlong *)(lVar15 + 0x18) = lVar2 + 1;
      local_58 = lVar15 + 0x50;
      plVar10 = *(longlong **)(lVar15 + 0x58);
      local_50 = *(longlong *)(lVar15 + 0x60);
      uVar11 = 0;
      *(undefined8 *)(lVar15 + 0x60) = 0;
      plVar7 = plVar10 + local_50 * 3;
      local_48 = 0;
      local_68 = plVar10;
      local_70 = lVar12;
      local_60 = plVar7;
      if (local_50 != 0) {
        do {
          plVar19 = (longlong *)*plVar10;
          local_68 = plVar10 + 3;
          if (plVar19 == (longlong *)0x0) goto LAB_14002546b;
          LOCK();
          bVar23 = plVar19[4] == 0;
          if (bVar23) {
            plVar19[4] = plVar10[1];
          }
          UNLOCK();
          if (bVar23) {
            lVar12 = plVar19[2];
            LOCK();
            pcVar1 = (char *)(lVar12 + 0x38);
            cVar13 = *pcVar1;
            *pcVar1 = '\x01';
            UNLOCK();
            if (cVar13 == -1) {
              WakeByAddressSingle(lVar12 + 0x38);
            }
          }
          LOCK();
          *plVar19 = *plVar19 + -1;
          UNLOCK();
          if (*plVar19 == 0) {
            FUN_140022a5e(plVar19);
          }
          plVar19 = plVar10 + 3;
          plVar10 = plVar10 + 3;
        } while (plVar19 != plVar7);
        local_68 = plVar7;
      }
LAB_14002546b:
      FUN_140382791();
      uVar18 = CONCAT71((int7)((ulonglong)uVar11 >> 8),(char)lVar21);
      FUN_1400246e3(lVar15);
      plVar7 = (longlong *)*puVar5;
      uVar20 = *(uint *)(puVar5 + 1);
      lVar12 = param_3[4];
      if (lVar12 == 0) {
        do {
          uVar9 = (uint)uVar18;
          if (uVar20 == 0xffffffff) {
            FUN_14037b3a0();
          }
          else {
            plVar10 = (longlong *)FUN_1403646e0();
            bVar23 = plVar10 < plVar7;
            if (plVar10 == plVar7) {
              bVar23 = uVar9 < uVar20;
            }
            if (!bVar23) {
              lVar15 = 0;
              LOCK();
              lVar12 = param_3[4];
              if (lVar12 == 0) {
                param_3[4] = 1;
              }
              else {
                lVar15 = lVar12;
              }
              UNLOCK();
              if (lVar12 == 0) goto switchD_140025518_caseD_1;
              switch(lVar15) {
              case 0:
                FUN_14046c120("internal error: entered unreachable code",0x28,
                              &PTR_s____cargo_registry_src_index_crat_14056b648);
                    /* WARNING: Does not return */
                pcVar8 = (code *)invalidInstructionException();
                (*pcVar8)();
              case 1:
                goto switchD_140025518_caseD_1;
              case 2:
                goto switchD_140025518_caseD_2;
              }
              goto switchD_140025518_default;
            }
            local_60 = (longlong *)CONCAT44(local_60._4_4_,uVar20);
            local_68 = plVar7;
            uVar11 = FUN_140364570(&local_68,plVar10,uVar9);
            bVar23 = (int)plVar10 == -1;
            uVar18 = (ulonglong)plVar10 & 0xffffffff;
            if (bVar23) {
              uVar18 = 0;
            }
            uVar14 = 0;
            if (!bVar23) {
              uVar14 = uVar11;
            }
            FUN_14037b230(uVar14);
          }
          lVar12 = param_3[4];
        } while (lVar12 == 0);
      }
      switch(lVar12) {
      case 1:
switchD_140025518_caseD_1:
        FUN_140193de0(&local_68,local_70);
        plVar7 = local_60;
        uVar18 = CONCAT71(uVar22,(undefined1)local_58);
        lVar12 = local_60[2];
        lVar15 = local_60[3] * 0x18;
        lVar21 = -1;
        do {
          if (lVar15 == 0) goto LAB_14002574f;
          lVar21 = lVar21 + 1;
          lVar15 = lVar15 + -0x18;
          plVar10 = (longlong *)(lVar12 + 8);
          lVar12 = lVar12 + 0x18;
        } while (*plVar10 != lVar4);
        FUN_140382702(&local_68,local_60 + 1,lVar21,
                      &PTR_s____cargo_registry_src_index_crat_14056b830);
        if (local_68 == (longlong *)0x0) {
LAB_14002574f:
          ppuVar16 = &PTR_s____cargo_registry_src_index_crat_14056b660;
        }
        else {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar7,uVar18 & 0xffffffff);
          cVar13 = local_80;
          local_80 = '\x02';
          if (cVar13 != '\x02') {
            *local_78 = 0;
LAB_1400256e2:
            local_78[1] = local_84;
            *(char *)(local_78 + 2) = cVar13;
            return;
          }
          ppuVar16 = &PTR_s____cargo_registry_src_index_crat_14056b678;
        }
        break;
      case 2:
switchD_140025518_caseD_2:
        FUN_140193de0(&local_68,local_70);
        plVar7 = local_60;
        uVar18 = CONCAT71(uVar22,(undefined1)local_58);
        lVar12 = local_60[2];
        lVar15 = local_60[3] * 0x18;
        lVar21 = -1;
        do {
          if (lVar15 == 0) goto LAB_140025746;
          lVar21 = lVar21 + 1;
          lVar15 = lVar15 + -0x18;
          plVar10 = (longlong *)(lVar12 + 8);
          lVar12 = lVar12 + 0x18;
        } while (*plVar10 != lVar4);
        FUN_140382702(&local_68,local_60 + 1,lVar21,
                      &PTR_s____cargo_registry_src_index_crat_14056b830);
        if (local_68 == (longlong *)0x0) {
LAB_140025746:
          ppuVar16 = &PTR_s____cargo_registry_src_index_crat_14056b690;
        }
        else {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar7,uVar18 & 0xffffffff);
          cVar13 = local_80;
          local_80 = '\x02';
          if (cVar13 != '\x02') {
            *local_78 = 1;
            goto LAB_1400256e2;
          }
          ppuVar16 = &PTR_s____cargo_registry_src_index_crat_14056b6a8;
        }
        break;
      default:
switchD_140025518_default:
        if ((char)local_7c == '\0') {
          uVar20 = 0;
          do {
            if (uVar20 < 7) {
              uVar9 = 1;
              do {
                uVar17 = uVar9 >> ((byte)uVar20 & 0x1f);
                uVar9 = uVar9 + 1;
              } while (uVar17 == 0);
LAB_140025627:
              uVar20 = uVar20 + 1;
            }
            else {
              SwitchToThread();
              if (uVar20 < 0xb) goto LAB_140025627;
            }
          } while ((char)local_7c == '\0');
        }
        *local_78 = 2;
        return;
      }
      FUN_14046c1e0(ppuVar16);
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
  }
                    /* WARNING: Does not return */
  pcVar8 = (code *)invalidInstructionException();
  (*pcVar8)();
}


