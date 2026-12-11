// FUN_1403b515a @ 1403b515a size=999

void FUN_1403b515a(undefined8 *param_1,longlong param_2,longlong *param_3)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  code *pcVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined **ppuVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  char cVar17;
  undefined8 unaff_RBP;
  longlong *plVar18;
  longlong lVar19;
  longlong *plVar20;
  bool bVar21;
  longlong *local_128;
  longlong *local_120;
  longlong local_118;
  longlong local_110;
  undefined8 local_108;
  undefined8 *local_100;
  char local_f8;
  undefined1 local_f7 [175];
  undefined2 local_48;
  
  lVar3 = *(longlong *)(param_2 + 0xb0);
  uVar4 = *(undefined8 *)(param_2 + 0xc0);
  lVar10 = *(longlong *)(param_2 + 200);
  cVar17 = *(char *)(param_2 + 0xd0);
  *(undefined1 *)(param_2 + 0xd0) = 2;
  if (cVar17 == '\x02') {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056b550);
  }
  else {
    local_100 = *(undefined8 **)(param_2 + 0xb8);
    FUN_140469a10(&local_f8,param_2,0xb0);
    local_48 = 0x100;
    LOCK();
    lVar12 = *param_3;
    *param_3 = *param_3 + 1;
    UNLOCK();
    if (*param_3 != 0 && SCARRY8(lVar12,1) == *param_3 < 0) {
      lVar12 = *(longlong *)(lVar10 + 0x18);
      if (lVar12 == *(longlong *)(lVar10 + 8)) {
        FUN_140300f0c(lVar10 + 8);
      }
      lVar9 = *(longlong *)(lVar10 + 0x10);
      *(longlong **)(lVar9 + lVar12 * 0x18) = param_3;
      *(longlong *)(lVar9 + 8 + lVar12 * 0x18) = lVar3;
      *(char **)(lVar9 + 0x10 + lVar12 * 0x18) = &local_f8;
      *(longlong *)(lVar10 + 0x18) = lVar12 + 1;
      local_118 = lVar10 + 0x50;
      plVar7 = *(longlong **)(lVar10 + 0x58);
      local_110 = *(longlong *)(lVar10 + 0x60);
      *(undefined8 *)(lVar10 + 0x60) = 0;
      plVar5 = plVar7 + local_110 * 3;
      local_108 = 0;
      local_128 = plVar7;
      local_120 = plVar5;
      if (local_110 != 0) {
        do {
          plVar20 = (longlong *)*plVar7;
          plVar18 = plVar7 + 3;
          if (plVar20 == (longlong *)0x0) goto LAB_1403b5299;
          LOCK();
          bVar21 = plVar20[4] == 0;
          if (bVar21) {
            plVar20[4] = plVar7[1];
          }
          UNLOCK();
          if (bVar21) {
            lVar12 = plVar20[2];
            LOCK();
            pcVar1 = (char *)(lVar12 + 0x38);
            cVar2 = *pcVar1;
            *pcVar1 = '\x01';
            UNLOCK();
            if (cVar2 == -1) {
              WakeByAddressSingle(lVar12 + 0x38);
            }
          }
          LOCK();
          *plVar20 = *plVar20 + -1;
          UNLOCK();
          if (*plVar20 == 0) {
            FUN_140022a5e(plVar20);
          }
          plVar20 = plVar7 + 3;
          plVar7 = plVar7 + 3;
        } while (plVar20 != plVar5);
        plVar18 = plVar5;
LAB_1403b5299:
        local_128 = plVar18;
      }
      FUN_140382791(&local_128);
      uVar16 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),cVar17) & 0xffffffff;
      FUN_1400246e3(lVar10);
      uVar14 = (uint)uVar16;
      plVar5 = (longlong *)*local_100;
      uVar15 = *(uint *)(local_100 + 1);
      lVar10 = param_3[4];
      if (lVar10 == 0) {
        do {
          uVar14 = (uint)uVar16;
          if (uVar15 == 0xffffffff) {
            FUN_14037b3a0();
          }
          else {
            plVar7 = (longlong *)FUN_1403646e0();
            bVar21 = plVar7 < plVar5;
            if (plVar7 == plVar5) {
              bVar21 = uVar14 < uVar15;
            }
            if (!bVar21) {
              lVar12 = 0;
              LOCK();
              lVar10 = param_3[4];
              bVar21 = lVar10 == 0;
              if (bVar21) {
                param_3[4] = 1;
              }
              else {
                lVar12 = lVar10;
              }
              UNLOCK();
              uVar15 = (uint)bVar21;
              if (bVar21) goto switchD_1403b5349_caseD_1;
              uVar14 = 0;
              switch(lVar12) {
              case 0:
                FUN_14046c120("internal error: entered unreachable code",0x28,
                              &PTR_s____cargo_registry_src_index_crat_14056b648);
                    /* WARNING: Does not return */
                pcVar6 = (code *)invalidInstructionException();
                (*pcVar6)();
              case 1:
                goto switchD_1403b5349_caseD_1;
              case 2:
                goto switchD_1403b5349_caseD_2;
              }
              goto switchD_1403b5349_default;
            }
            local_120 = (longlong *)CONCAT44(local_120._4_4_,uVar15);
            local_128 = plVar5;
            uVar8 = FUN_140364570(&local_128,plVar7,uVar14);
            bVar21 = (int)plVar7 == -1;
            uVar16 = (ulonglong)plVar7 & 0xffffffff;
            if (bVar21) {
              uVar16 = 0;
            }
            uVar11 = 0;
            if (!bVar21) {
              uVar11 = uVar8;
            }
            FUN_14037b230(uVar11);
          }
          uVar14 = (uint)uVar16;
          lVar10 = param_3[4];
        } while (lVar10 == 0);
      }
      uVar15 = uVar14;
      switch(lVar10) {
      case 1:
switchD_1403b5349_caseD_1:
        lVar9 = FUN_14038501b(uVar4);
        lVar10 = *(longlong *)(lVar9 + 0x10);
        lVar12 = *(longlong *)(lVar9 + 0x18) * 0x18;
        lVar19 = -1;
        do {
          if (lVar12 == 0) goto LAB_1403b5569;
          lVar19 = lVar19 + 1;
          lVar12 = lVar12 + -0x18;
          plVar5 = (longlong *)(lVar10 + 8);
          lVar10 = lVar10 + 0x18;
        } while (*plVar5 != lVar3);
        FUN_140382702(&local_128,lVar9 + 8,lVar19,&PTR_s____cargo_registry_src_index_crat_14056b830)
        ;
        if (local_128 == (longlong *)0x0) {
LAB_1403b5569:
          ppuVar13 = &PTR_s____cargo_registry_src_index_crat_14056b660;
        }
        else {
          LOCK();
          *local_128 = *local_128 + -1;
          UNLOCK();
          if (*local_128 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(lVar9,uVar15 & 0xffffff01);
          cVar17 = local_f8;
          local_f8 = -1;
          if (cVar17 != -1) {
            FUN_140469a10((longlong)param_1 + 9,local_f7,0xaf);
            *param_1 = 0;
LAB_1403b550a:
            *(char *)(param_1 + 1) = cVar17;
            return;
          }
          ppuVar13 = &PTR_s____cargo_registry_src_index_crat_14056b678;
        }
        break;
      case 2:
switchD_1403b5349_caseD_2:
        lVar9 = FUN_14038501b(uVar4);
        lVar10 = *(longlong *)(lVar9 + 0x10);
        lVar12 = *(longlong *)(lVar9 + 0x18) * 0x18;
        lVar19 = -1;
        do {
          if (lVar12 == 0) goto LAB_1403b5560;
          lVar19 = lVar19 + 1;
          lVar12 = lVar12 + -0x18;
          plVar5 = (longlong *)(lVar10 + 8);
          lVar10 = lVar10 + 0x18;
        } while (*plVar5 != lVar3);
        FUN_140382702(&local_128,lVar9 + 8,lVar19,&PTR_s____cargo_registry_src_index_crat_14056b830)
        ;
        if (local_128 == (longlong *)0x0) {
LAB_1403b5560:
          ppuVar13 = &PTR_s____cargo_registry_src_index_crat_14056b690;
        }
        else {
          LOCK();
          *local_128 = *local_128 + -1;
          UNLOCK();
          if (*local_128 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(lVar9,uVar14 & 0xffffff01);
          cVar17 = local_f8;
          local_f8 = -1;
          if (cVar17 != -1) {
            FUN_140469a10((longlong)param_1 + 9,local_f7,0xaf);
            *param_1 = 1;
            goto LAB_1403b550a;
          }
          ppuVar13 = &PTR_s____cargo_registry_src_index_crat_14056b6a8;
        }
        break;
      default:
switchD_1403b5349_default:
        FUN_1403b5572(&local_f8);
        *param_1 = 2;
        if (local_f8 == -1) {
          return;
        }
        FUN_14039d5fe(&local_f8);
        return;
      }
      FUN_14046c1e0(ppuVar13);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


