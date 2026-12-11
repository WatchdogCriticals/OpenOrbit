// FUN_14005c739 @ 14005c739 size=1002

void FUN_14005c739(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  code *pcVar7;
  uint uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined **ppuVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  uint uVar18;
  undefined7 uVar20;
  longlong lVar19;
  bool bVar21;
  longlong local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined2 local_78;
  longlong local_70;
  longlong *local_68;
  longlong *local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  
  lVar11 = *param_2;
  lVar13 = param_2[3];
  lVar19 = param_2[4];
  uVar20 = (undefined7)((ulonglong)param_3 >> 8);
  lVar4 = param_2[5];
  puVar5 = (undefined8 *)param_2[6];
  local_70 = param_2[7];
  *param_2 = -1;
  if (lVar11 == -1) {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056b550);
  }
  else {
    local_88 = (undefined4)param_2[1];
    uStack_84 = *(undefined4 *)((longlong)param_2 + 0xc);
    uStack_80 = (undefined4)param_2[2];
    uStack_7c = *(undefined4 *)((longlong)param_2 + 0x14);
    local_78 = 0x100;
    LOCK();
    lVar3 = *param_3;
    *param_3 = *param_3 + 1;
    UNLOCK();
    local_90 = lVar11;
    if (*param_3 != 0 && SCARRY8(lVar3,1) == *param_3 < 0) {
      lVar11 = *(longlong *)(lVar13 + 0x18);
      if (lVar11 == *(longlong *)(lVar13 + 8)) {
        FUN_14046ca5c(lVar13 + 8);
      }
      lVar3 = *(longlong *)(lVar13 + 0x10);
      *(longlong **)(lVar3 + lVar11 * 0x18) = param_3;
      *(longlong *)(lVar3 + 8 + lVar11 * 0x18) = lVar4;
      *(longlong **)(lVar3 + 0x10 + lVar11 * 0x18) = &local_90;
      *(longlong *)(lVar13 + 0x18) = lVar11 + 1;
      local_58 = lVar13 + 0x50;
      plVar9 = *(longlong **)(lVar13 + 0x58);
      local_50 = *(longlong *)(lVar13 + 0x60);
      uVar10 = 0;
      *(undefined8 *)(lVar13 + 0x60) = 0;
      plVar6 = plVar9 + local_50 * 3;
      local_48 = 0;
      local_68 = plVar9;
      local_60 = plVar6;
      if (local_50 != 0) {
        do {
          plVar17 = (longlong *)*plVar9;
          local_68 = plVar9 + 3;
          if (plVar17 == (longlong *)0x0) goto LAB_14005c862;
          LOCK();
          bVar21 = plVar17[4] == 0;
          if (bVar21) {
            plVar17[4] = plVar9[1];
          }
          UNLOCK();
          if (bVar21) {
            lVar11 = plVar17[2];
            LOCK();
            pcVar1 = (char *)(lVar11 + 0x38);
            cVar2 = *pcVar1;
            *pcVar1 = '\x01';
            UNLOCK();
            if (cVar2 == -1) {
              WakeByAddressSingle(lVar11 + 0x38);
            }
          }
          LOCK();
          *plVar17 = *plVar17 + -1;
          UNLOCK();
          if (*plVar17 == 0) {
            FUN_140022a5e(plVar17);
          }
          plVar17 = plVar9 + 3;
          plVar9 = plVar9 + 3;
        } while (plVar17 != plVar6);
        local_68 = plVar6;
      }
LAB_14005c862:
      FUN_140382791();
      uVar16 = CONCAT71((int7)((ulonglong)uVar10 >> 8),(char)lVar19);
      FUN_1400246e3(lVar13);
      plVar6 = (longlong *)*puVar5;
      uVar18 = *(uint *)(puVar5 + 1);
      lVar11 = param_3[4];
      if (lVar11 == 0) {
        do {
          uVar8 = (uint)uVar16;
          if (uVar18 == 0xffffffff) {
            FUN_14037b3a0();
          }
          else {
            plVar9 = (longlong *)FUN_1403646e0();
            bVar21 = plVar9 < plVar6;
            if (plVar9 == plVar6) {
              bVar21 = uVar8 < uVar18;
            }
            if (!bVar21) {
              lVar13 = 0;
              LOCK();
              lVar11 = param_3[4];
              if (lVar11 == 0) {
                param_3[4] = 1;
              }
              else {
                lVar13 = lVar11;
              }
              UNLOCK();
              if (lVar11 == 0) goto switchD_14005c914_caseD_1;
              switch(lVar13) {
              case 0:
                FUN_14046c120("internal error: entered unreachable code",0x28,
                              &PTR_s____cargo_registry_src_index_crat_14056b648);
                    /* WARNING: Does not return */
                pcVar7 = (code *)invalidInstructionException();
                (*pcVar7)();
              case 1:
                goto switchD_14005c914_caseD_1;
              case 2:
                goto switchD_14005c914_caseD_2;
              }
              goto switchD_14005c914_default;
            }
            local_60 = (longlong *)CONCAT44(local_60._4_4_,uVar18);
            local_68 = plVar6;
            uVar10 = FUN_140364570(&local_68,plVar9,uVar8);
            bVar21 = (int)plVar9 == -1;
            uVar16 = (ulonglong)plVar9 & 0xffffffff;
            if (bVar21) {
              uVar16 = 0;
            }
            uVar12 = 0;
            if (!bVar21) {
              uVar12 = uVar10;
            }
            FUN_14037b230(uVar12);
          }
          lVar11 = param_3[4];
        } while (lVar11 == 0);
      }
      switch(lVar11) {
      case 1:
switchD_14005c914_caseD_1:
        FUN_140193de0(&local_68,local_70);
        plVar6 = local_60;
        uVar16 = CONCAT71(uVar20,(undefined1)local_58);
        lVar11 = local_60[2];
        lVar13 = local_60[3] * 0x18;
        lVar19 = -1;
        do {
          if (lVar13 == 0) goto LAB_14005cb8c;
          lVar19 = lVar19 + 1;
          lVar13 = lVar13 + -0x18;
          plVar9 = (longlong *)(lVar11 + 8);
          lVar11 = lVar11 + 0x18;
        } while (*plVar9 != lVar4);
        FUN_140382702(&local_68,local_60 + 1,lVar19,
                      &PTR_s____cargo_registry_src_index_crat_14056b830);
        if (local_68 == (longlong *)0x0) {
LAB_14005cb8c:
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14056b660;
        }
        else {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar6,uVar16 & 0xffffffff);
          lVar11 = local_90;
          local_90 = -1;
          if (lVar11 != -1) {
            param_1[2] = CONCAT44(uStack_84,local_88);
            param_1[3] = CONCAT44(uStack_7c,uStack_80);
            *param_1 = 0;
LAB_14005cb1e:
            param_1[1] = lVar11;
            return;
          }
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14056b678;
        }
        break;
      case 2:
switchD_14005c914_caseD_2:
        FUN_140193de0(&local_68,local_70);
        plVar6 = local_60;
        uVar16 = CONCAT71(uVar20,(undefined1)local_58);
        lVar11 = local_60[2];
        lVar13 = local_60[3] * 0x18;
        lVar19 = -1;
        do {
          if (lVar13 == 0) goto LAB_14005cb83;
          lVar19 = lVar19 + 1;
          lVar13 = lVar13 + -0x18;
          plVar9 = (longlong *)(lVar11 + 8);
          lVar11 = lVar11 + 0x18;
        } while (*plVar9 != lVar4);
        FUN_140382702(&local_68,local_60 + 1,lVar19,
                      &PTR_s____cargo_registry_src_index_crat_14056b830);
        if (local_68 == (longlong *)0x0) {
LAB_14005cb83:
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14056b690;
        }
        else {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar6,uVar16 & 0xffffffff);
          lVar11 = local_90;
          local_90 = -1;
          if (lVar11 != -1) {
            param_1[2] = CONCAT44(uStack_84,local_88);
            param_1[3] = CONCAT44(uStack_7c,uStack_80);
            *param_1 = 1;
            goto LAB_14005cb1e;
          }
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14056b6a8;
        }
        break;
      default:
switchD_14005c914_default:
        if ((char)local_78 == '\0') {
          uVar18 = 0;
          do {
            if (uVar18 < 7) {
              uVar8 = 1;
              do {
                uVar15 = uVar8 >> ((byte)uVar18 & 0x1f);
                uVar8 = uVar8 + 1;
              } while (uVar15 == 0);
LAB_14005ca37:
              uVar18 = uVar18 + 1;
            }
            else {
              SwitchToThread();
              if (uVar18 < 0xb) goto LAB_14005ca37;
            }
          } while ((char)local_78 == '\0');
        }
        *param_1 = 2;
        if (local_90 == -1) {
          return;
        }
        FUN_1400011d8(local_90,CONCAT44(uStack_84,local_88),1,1);
        return;
      }
      FUN_14046c1e0(ppuVar14);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
  }
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
}


