// FUN_1403a6091 @ 1403a6091 size=1032

void FUN_1403a6091(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  code *pcVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined **ppuVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong lVar20;
  bool bVar21;
  longlong *local_a0;
  longlong *local_98;
  longlong local_90;
  longlong local_88;
  undefined8 local_80;
  longlong local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  longlong local_50;
  undefined2 local_48;
  
  lVar11 = *param_2;
  lVar13 = param_2[6];
  lVar20 = param_2[7];
  lVar4 = param_2[8];
  puVar5 = (undefined8 *)param_2[9];
  lVar10 = param_2[10];
  *param_2 = 2;
  if (lVar11 == 2) {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056b550);
  }
  else {
    local_50 = param_2[5];
    local_70 = (undefined4)param_2[1];
    uStack_6c = *(undefined4 *)((longlong)param_2 + 0xc);
    uStack_68 = (undefined4)param_2[2];
    uStack_64 = *(undefined4 *)((longlong)param_2 + 0x14);
    local_60 = (undefined4)param_2[3];
    uStack_5c = *(undefined4 *)((longlong)param_2 + 0x1c);
    uStack_58 = *(uint *)(param_2 + 4);
    uStack_54 = *(undefined4 *)((longlong)param_2 + 0x24);
    local_48 = 0x100;
    LOCK();
    lVar3 = *param_3;
    *param_3 = *param_3 + 1;
    UNLOCK();
    local_78 = lVar11;
    if (*param_3 != 0 && SCARRY8(lVar3,1) == *param_3 < 0) {
      lVar11 = *(longlong *)(lVar13 + 0x18);
      if (lVar11 == *(longlong *)(lVar13 + 8)) {
        FUN_140300f0c(lVar13 + 8);
      }
      lVar3 = *(longlong *)(lVar13 + 0x10);
      *(longlong **)(lVar3 + lVar11 * 0x18) = param_3;
      *(longlong *)(lVar3 + 8 + lVar11 * 0x18) = lVar4;
      *(longlong **)(lVar3 + 0x10 + lVar11 * 0x18) = &local_78;
      *(longlong *)(lVar13 + 0x18) = lVar11 + 1;
      local_90 = lVar13 + 0x50;
      plVar8 = *(longlong **)(lVar13 + 0x58);
      local_88 = *(longlong *)(lVar13 + 0x60);
      uVar9 = 0;
      *(undefined8 *)(lVar13 + 0x60) = 0;
      plVar6 = plVar8 + local_88 * 3;
      local_80 = 0;
      local_a0 = plVar8;
      local_98 = plVar6;
      if (local_88 != 0) {
        do {
          plVar18 = (longlong *)*plVar8;
          plVar19 = plVar8 + 3;
          if (plVar18 == (longlong *)0x0) goto LAB_1403a61d6;
          LOCK();
          bVar21 = plVar18[4] == 0;
          if (bVar21) {
            plVar18[4] = plVar8[1];
          }
          UNLOCK();
          if (bVar21) {
            lVar11 = plVar18[2];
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
          *plVar18 = *plVar18 + -1;
          UNLOCK();
          if (*plVar18 == 0) {
            FUN_140022a5e(plVar18);
          }
          plVar18 = plVar8 + 3;
          plVar8 = plVar8 + 3;
        } while (plVar18 != plVar6);
        plVar19 = plVar6;
LAB_1403a61d6:
        local_a0 = plVar19;
      }
      FUN_140382791(&local_a0);
      uVar17 = CONCAT71((int7)((ulonglong)uVar9 >> 8),(char)lVar20);
      FUN_1400246e3(lVar13);
      uVar15 = (uint)uVar17;
      plVar6 = (longlong *)*puVar5;
      uVar16 = *(uint *)(puVar5 + 1);
      lVar11 = param_3[4];
      if (lVar11 == 0) {
        do {
          uVar15 = (uint)uVar17;
          if (uVar16 == 0xffffffff) {
            FUN_14037b3a0();
          }
          else {
            plVar8 = (longlong *)FUN_1403646e0();
            bVar21 = plVar8 < plVar6;
            if (plVar8 == plVar6) {
              bVar21 = uVar15 < uVar16;
            }
            if (!bVar21) {
              lVar13 = 0;
              LOCK();
              lVar11 = param_3[4];
              bVar21 = lVar11 == 0;
              if (bVar21) {
                param_3[4] = 1;
              }
              else {
                lVar13 = lVar11;
              }
              UNLOCK();
              uVar16 = (uint)bVar21;
              if (bVar21) goto switchD_1403a628a_caseD_1;
              uVar15 = 0;
              switch(lVar13) {
              case 0:
                FUN_14046c120("internal error: entered unreachable code",0x28,
                              &PTR_s____cargo_registry_src_index_crat_14056b648);
                    /* WARNING: Does not return */
                pcVar7 = (code *)invalidInstructionException();
                (*pcVar7)();
              case 1:
                goto switchD_1403a628a_caseD_1;
              case 2:
                goto switchD_1403a628a_caseD_2;
              }
              goto switchD_1403a628a_default;
            }
            local_98 = (longlong *)CONCAT44(local_98._4_4_,uVar16);
            local_a0 = plVar6;
            uVar9 = FUN_140364570(&local_a0,plVar8,uVar15);
            bVar21 = (int)plVar8 == -1;
            uVar17 = (ulonglong)plVar8 & 0xffffffff;
            if (bVar21) {
              uVar17 = 0;
            }
            uVar12 = 0;
            if (!bVar21) {
              uVar12 = uVar9;
            }
            FUN_14037b230(uVar12);
          }
          uVar15 = (uint)uVar17;
          lVar11 = param_3[4];
        } while (lVar11 == 0);
      }
      uVar16 = uVar15;
      switch(lVar11) {
      case 1:
switchD_1403a628a_caseD_1:
        lVar10 = FUN_14038501b(lVar10);
        lVar11 = *(longlong *)(lVar10 + 0x10);
        lVar13 = *(longlong *)(lVar10 + 0x18) * 0x18;
        lVar20 = -1;
        do {
          if (lVar13 == 0) goto LAB_1403a64f8;
          lVar20 = lVar20 + 1;
          lVar13 = lVar13 + -0x18;
          plVar6 = (longlong *)(lVar11 + 8);
          lVar11 = lVar11 + 0x18;
        } while (*plVar6 != lVar4);
        FUN_140382702(&local_a0,lVar10 + 8,lVar20,&PTR_s____cargo_registry_src_index_crat_14056b830)
        ;
        if (local_a0 == (longlong *)0x0) {
LAB_1403a64f8:
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14056b660;
        }
        else {
          LOCK();
          *local_a0 = *local_a0 + -1;
          UNLOCK();
          if (*local_a0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(lVar10,uVar16 & 0xffffff01);
          lVar11 = local_78;
          local_78 = 2;
          if (lVar11 != 2) {
            param_1[6] = local_50;
            param_1[4] = CONCAT44(uStack_5c,local_60);
            param_1[5] = CONCAT44(uStack_54,uStack_58);
            param_1[2] = CONCAT44(uStack_6c,local_70);
            param_1[3] = CONCAT44(uStack_64,uStack_68);
            *param_1 = 0;
LAB_1403a6498:
            param_1[1] = lVar11;
            return;
          }
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14056b678;
        }
        break;
      case 2:
switchD_1403a628a_caseD_2:
        lVar10 = FUN_14038501b(lVar10);
        lVar11 = *(longlong *)(lVar10 + 0x10);
        lVar13 = *(longlong *)(lVar10 + 0x18) * 0x18;
        lVar20 = -1;
        do {
          if (lVar13 == 0) goto LAB_1403a64ef;
          lVar20 = lVar20 + 1;
          lVar13 = lVar13 + -0x18;
          plVar6 = (longlong *)(lVar11 + 8);
          lVar11 = lVar11 + 0x18;
        } while (*plVar6 != lVar4);
        FUN_140382702(&local_a0,lVar10 + 8,lVar20,&PTR_s____cargo_registry_src_index_crat_14056b830)
        ;
        if (local_a0 == (longlong *)0x0) {
LAB_1403a64ef:
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14056b690;
        }
        else {
          LOCK();
          *local_a0 = *local_a0 + -1;
          UNLOCK();
          if (*local_a0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(lVar10,uVar15 & 0xffffff01);
          lVar11 = local_78;
          local_78 = 2;
          if (lVar11 != 2) {
            param_1[6] = local_50;
            param_1[4] = CONCAT44(uStack_5c,local_60);
            param_1[5] = CONCAT44(uStack_54,uStack_58);
            param_1[2] = CONCAT44(uStack_6c,local_70);
            param_1[3] = CONCAT44(uStack_64,uStack_68);
            *param_1 = 1;
            goto LAB_1403a6498;
          }
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14056b6a8;
        }
        break;
      default:
switchD_1403a628a_default:
        FUN_1403a54bd(&local_78);
        *param_1 = 2;
        if ((int)local_78 != 1) {
          return;
        }
        if (CONCAT44(uStack_6c,local_70) == 0) {
          return;
        }
        if (CONCAT44(uStack_5c,local_60) != 0) {
          return;
        }
        if ((uStack_58 & 3) - 2 < 2) {
          return;
        }
        if ((uStack_58 & 3) == 0) {
          return;
        }
        (**(code **)(CONCAT44(uStack_54,uStack_58) + 0x17))(CONCAT44(uStack_54,uStack_58) + -1);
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


