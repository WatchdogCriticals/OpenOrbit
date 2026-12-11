// FUN_1403a4ea2 @ 1403a4ea2 size=977

void FUN_1403a4ea2(undefined8 *param_1,ulonglong *param_2,longlong *param_3)

{
  char *pcVar1;
  ulonglong *puVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong *plVar8;
  code *pcVar9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined **ppuVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong *plVar21;
  longlong *plVar22;
  longlong lVar23;
  bool bVar24;
  ulonglong local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined2 local_70;
  longlong *local_68;
  longlong *local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  
  uVar20 = *param_2;
  uVar4 = param_2[3];
  uVar10 = param_2[4];
  uVar5 = param_2[5];
  puVar6 = (undefined8 *)param_2[6];
  uVar7 = param_2[7];
  *param_2 = 0xfffffffffffffffe;
  if (uVar20 == 0xfffffffffffffffe) {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056b550);
  }
  else {
    local_80 = (undefined4)param_2[1];
    uStack_7c = *(undefined4 *)((longlong)param_2 + 0xc);
    uStack_78 = (undefined4)param_2[2];
    uStack_74 = *(undefined4 *)((longlong)param_2 + 0x14);
    local_70 = 0x100;
    LOCK();
    lVar14 = *param_3;
    *param_3 = *param_3 + 1;
    UNLOCK();
    local_88 = uVar20;
    if (*param_3 != 0 && SCARRY8(lVar14,1) == *param_3 < 0) {
      lVar14 = *(longlong *)(uVar4 + 0x18);
      if (lVar14 == *(longlong *)(uVar4 + 8)) {
        FUN_140300f0c(uVar4 + 8);
      }
      lVar16 = *(longlong *)(uVar4 + 0x10);
      *(longlong **)(lVar16 + lVar14 * 0x18) = param_3;
      *(ulonglong *)(lVar16 + 8 + lVar14 * 0x18) = uVar5;
      *(ulonglong **)(lVar16 + 0x10 + lVar14 * 0x18) = &local_88;
      *(longlong *)(uVar4 + 0x18) = lVar14 + 1;
      local_58 = uVar4 + 0x50;
      plVar11 = *(longlong **)(uVar4 + 0x58);
      local_50 = *(longlong *)(uVar4 + 0x60);
      uVar12 = 0;
      *(undefined8 *)(uVar4 + 0x60) = 0;
      plVar8 = plVar11 + local_50 * 3;
      local_48 = 0;
      local_68 = plVar11;
      local_60 = plVar8;
      if (local_50 != 0) {
        do {
          plVar21 = (longlong *)*plVar11;
          plVar22 = plVar11 + 3;
          if (plVar21 == (longlong *)0x0) goto LAB_1403a4fd2;
          LOCK();
          bVar24 = plVar21[4] == 0;
          if (bVar24) {
            plVar21[4] = plVar11[1];
          }
          UNLOCK();
          if (bVar24) {
            lVar14 = plVar21[2];
            LOCK();
            pcVar1 = (char *)(lVar14 + 0x38);
            cVar3 = *pcVar1;
            *pcVar1 = '\x01';
            UNLOCK();
            if (cVar3 == -1) {
              WakeByAddressSingle(lVar14 + 0x38);
            }
          }
          LOCK();
          *plVar21 = *plVar21 + -1;
          UNLOCK();
          if (*plVar21 == 0) {
            FUN_140022a5e(plVar21);
          }
          plVar21 = plVar11 + 3;
          plVar11 = plVar11 + 3;
        } while (plVar21 != plVar8);
        plVar22 = plVar8;
LAB_1403a4fd2:
        local_68 = plVar22;
      }
      FUN_140382791(&local_68);
      uVar20 = CONCAT71((int7)((ulonglong)uVar12 >> 8),(char)uVar10);
      FUN_1400246e3(uVar4);
      uVar18 = (uint)uVar20;
      plVar8 = (longlong *)*puVar6;
      uVar19 = *(uint *)(puVar6 + 1);
      lVar14 = param_3[4];
      if (lVar14 == 0) {
        do {
          uVar18 = (uint)uVar20;
          if (uVar19 == 0xffffffff) {
            FUN_14037b3a0();
          }
          else {
            plVar11 = (longlong *)FUN_1403646e0();
            bVar24 = plVar11 < plVar8;
            if (plVar11 == plVar8) {
              bVar24 = uVar18 < uVar19;
            }
            if (!bVar24) {
              lVar16 = 0;
              LOCK();
              lVar14 = param_3[4];
              bVar24 = lVar14 == 0;
              if (bVar24) {
                param_3[4] = 1;
              }
              else {
                lVar16 = lVar14;
              }
              UNLOCK();
              uVar19 = (uint)bVar24;
              if (bVar24) goto switchD_1403a5086_caseD_1;
              uVar18 = 0;
              switch(lVar16) {
              case 0:
                FUN_14046c120("internal error: entered unreachable code",0x28,
                              &PTR_s____cargo_registry_src_index_crat_14056b648);
                    /* WARNING: Does not return */
                pcVar9 = (code *)invalidInstructionException();
                (*pcVar9)();
              case 1:
                goto switchD_1403a5086_caseD_1;
              case 2:
                goto switchD_1403a5086_caseD_2;
              }
              goto switchD_1403a5086_default;
            }
            local_60 = (longlong *)CONCAT44(local_60._4_4_,uVar19);
            local_68 = plVar8;
            uVar12 = FUN_140364570(&local_68,plVar11,uVar18);
            bVar24 = (int)plVar11 == -1;
            uVar20 = (ulonglong)plVar11 & 0xffffffff;
            if (bVar24) {
              uVar20 = 0;
            }
            uVar15 = 0;
            if (!bVar24) {
              uVar15 = uVar12;
            }
            FUN_14037b230(uVar15);
          }
          uVar18 = (uint)uVar20;
          lVar14 = param_3[4];
        } while (lVar14 == 0);
      }
      uVar19 = uVar18;
      switch(lVar14) {
      case 1:
switchD_1403a5086_caseD_1:
        lVar13 = FUN_14038501b(uVar7);
        lVar14 = *(longlong *)(lVar13 + 0x10);
        lVar16 = *(longlong *)(lVar13 + 0x18) * 0x18;
        lVar23 = -1;
        do {
          if (lVar16 == 0) goto LAB_1403a52ab;
          lVar23 = lVar23 + 1;
          lVar16 = lVar16 + -0x18;
          puVar2 = (ulonglong *)(lVar14 + 8);
          lVar14 = lVar14 + 0x18;
        } while (*puVar2 != uVar5);
        FUN_140382702(&local_68,lVar13 + 8,lVar23,&PTR_s____cargo_registry_src_index_crat_14056b830)
        ;
        if (local_68 == (longlong *)0x0) {
LAB_1403a52ab:
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_14056b660;
        }
        else {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(lVar13,uVar19 & 0xffffff01);
          uVar20 = local_88;
          local_88 = 0xfffffffffffffffe;
          if (uVar20 != 0xfffffffffffffffe) {
            param_1[2] = CONCAT44(uStack_7c,local_80);
            param_1[3] = CONCAT44(uStack_74,uStack_78);
            *param_1 = 0;
LAB_1403a524b:
            param_1[1] = uVar20;
            return;
          }
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_14056b678;
        }
        break;
      case 2:
switchD_1403a5086_caseD_2:
        lVar13 = FUN_14038501b(uVar7);
        lVar14 = *(longlong *)(lVar13 + 0x10);
        lVar16 = *(longlong *)(lVar13 + 0x18) * 0x18;
        lVar23 = -1;
        do {
          if (lVar16 == 0) goto LAB_1403a52a2;
          lVar23 = lVar23 + 1;
          lVar16 = lVar16 + -0x18;
          puVar2 = (ulonglong *)(lVar14 + 8);
          lVar14 = lVar14 + 0x18;
        } while (*puVar2 != uVar5);
        FUN_140382702(&local_68,lVar13 + 8,lVar23,&PTR_s____cargo_registry_src_index_crat_14056b830)
        ;
        if (local_68 == (longlong *)0x0) {
LAB_1403a52a2:
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_14056b690;
        }
        else {
          LOCK();
          *local_68 = *local_68 + -1;
          UNLOCK();
          if (*local_68 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(lVar13,uVar18 & 0xffffff01);
          uVar20 = local_88;
          local_88 = 0xfffffffffffffffe;
          if (uVar20 != 0xfffffffffffffffe) {
            param_1[2] = CONCAT44(uStack_7c,local_80);
            param_1[3] = CONCAT44(uStack_74,uStack_78);
            *param_1 = 1;
            goto LAB_1403a524b;
          }
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_14056b6a8;
        }
        break;
      default:
switchD_1403a5086_default:
        FUN_1403a4113(&local_88);
        *param_1 = 2;
        if (local_88 < 0xfffffffffffffffe) {
          FUN_1400011d8(local_88,CONCAT44(uStack_7c,local_80),1,1);
          return;
        }
        return;
      }
      FUN_14046c1e0(ppuVar17);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
  }
                    /* WARNING: Does not return */
  pcVar9 = (code *)invalidInstructionException();
  (*pcVar9)();
}


