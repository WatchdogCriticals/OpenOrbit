// FUN_14022cfd2 @ 14022cfd2 size=893

void FUN_14022cfd2(char *param_1,longlong *param_2,longlong *param_3)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined **ppuVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  char cVar16;
  undefined8 unaff_RBP;
  longlong *plVar17;
  longlong lVar18;
  longlong *plVar19;
  bool bVar20;
  longlong *local_128;
  longlong *local_120;
  longlong local_118;
  longlong local_110;
  undefined8 local_108;
  undefined8 *local_100;
  char local_f8;
  undefined1 auStack_f7 [175];
  undefined2 local_48;
  
  lVar2 = *param_2;
  local_100 = (undefined8 *)param_2[1];
  lVar9 = param_2[2];
  lVar11 = param_2[3];
  lVar8 = param_2[4];
  *(undefined1 *)(param_2 + 4) = 2;
  if ((char)lVar8 == '\x02') {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056b550);
LAB_14022d353:
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_48 = 0x100;
  local_f8 = -1;
  LOCK();
  lVar18 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 == 0 || SCARRY8(lVar18,1) != *param_3 < 0) goto LAB_14022d353;
  lVar18 = *(longlong *)(lVar11 + 0x48);
  if (lVar18 == *(longlong *)(lVar11 + 0x38)) {
    FUN_140300f0c(lVar11 + 0x38);
  }
  lVar3 = *(longlong *)(lVar11 + 0x40);
  *(longlong **)(lVar3 + lVar18 * 0x18) = param_3;
  *(longlong *)(lVar3 + 8 + lVar18 * 0x18) = lVar2;
  *(char **)(lVar3 + 0x10 + lVar18 * 0x18) = &local_f8;
  *(longlong *)(lVar11 + 0x48) = lVar18 + 1;
  local_118 = lVar11 + 0x20;
  plVar6 = *(longlong **)(lVar11 + 0x28);
  local_110 = *(longlong *)(lVar11 + 0x30);
  *(undefined8 *)(lVar11 + 0x30) = 0;
  plVar4 = plVar6 + local_110 * 3;
  local_108 = 0;
  local_128 = plVar6;
  local_120 = plVar4;
  if (local_110 != 0) {
    do {
      plVar19 = (longlong *)*plVar6;
      plVar17 = plVar6 + 3;
      if (plVar19 == (longlong *)0x0) goto LAB_14022d0f2;
      LOCK();
      bVar20 = plVar19[4] == 0;
      if (bVar20) {
        plVar19[4] = plVar6[1];
      }
      UNLOCK();
      if (bVar20) {
        lVar18 = plVar19[2];
        LOCK();
        pcVar1 = (char *)(lVar18 + 0x38);
        cVar16 = *pcVar1;
        *pcVar1 = '\x01';
        UNLOCK();
        if (cVar16 == -1) {
          WakeByAddressSingle(lVar18 + 0x38);
        }
      }
      LOCK();
      *plVar19 = *plVar19 + -1;
      UNLOCK();
      if (*plVar19 == 0) {
        FUN_140022a5e(plVar19);
      }
      plVar19 = plVar6 + 3;
      plVar6 = plVar6 + 3;
    } while (plVar19 != plVar4);
    plVar17 = plVar4;
LAB_14022d0f2:
    local_128 = plVar17;
  }
  FUN_140382791(&local_128);
  uVar15 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(char)lVar8) & 0xffffffff;
  FUN_1400246e3(lVar11);
  uVar13 = (uint)uVar15;
  plVar4 = (longlong *)*local_100;
  uVar14 = *(uint *)(local_100 + 1);
  lVar11 = param_3[4];
  if (lVar11 == 0) {
    do {
      uVar13 = (uint)uVar15;
      if (uVar14 == 0xffffffff) {
        FUN_14037b3a0();
      }
      else {
        plVar6 = (longlong *)FUN_1403646e0();
        bVar20 = plVar6 < plVar4;
        if (plVar6 == plVar4) {
          bVar20 = uVar13 < uVar14;
        }
        if (!bVar20) {
          lVar8 = 0;
          LOCK();
          lVar11 = param_3[4];
          bVar20 = lVar11 == 0;
          if (bVar20) {
            param_3[4] = 1;
          }
          else {
            lVar8 = lVar11;
          }
          UNLOCK();
          uVar14 = (uint)bVar20;
          if (bVar20) goto switchD_14022d1a2_caseD_1;
          uVar13 = 0;
          switch(lVar8) {
          case 0:
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s____cargo_registry_src_index_crat_14055fea0);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          case 1:
            goto switchD_14022d1a2_caseD_1;
          case 2:
            goto switchD_14022d1a2_caseD_2;
          }
          goto switchD_14022d1a2_default;
        }
        local_120 = (longlong *)CONCAT44(local_120._4_4_,uVar14);
        local_128 = plVar4;
        uVar7 = FUN_140364570(&local_128,plVar6,uVar13);
        bVar20 = (int)plVar6 == -1;
        uVar15 = (ulonglong)plVar6 & 0xffffffff;
        if (bVar20) {
          uVar15 = 0;
        }
        uVar10 = 0;
        if (!bVar20) {
          uVar10 = uVar7;
        }
        FUN_14037b230(uVar10);
      }
      uVar13 = (uint)uVar15;
      lVar11 = param_3[4];
    } while (lVar11 == 0);
  }
  uVar14 = uVar13;
  switch(lVar11) {
  case 1:
switchD_14022d1a2_caseD_1:
    lVar8 = FUN_14038501b(lVar9);
    lVar9 = *(longlong *)(lVar8 + 0x40);
    lVar11 = *(longlong *)(lVar8 + 0x48) * 0x18;
    lVar18 = -1;
    do {
      if (lVar11 == 0) goto LAB_14022d386;
      lVar18 = lVar18 + 1;
      lVar11 = lVar11 + -0x18;
      plVar4 = (longlong *)(lVar9 + 8);
      lVar9 = lVar9 + 0x18;
    } while (*plVar4 != lVar2);
    FUN_140382702(&local_128,lVar8 + 0x38,lVar18,&PTR_s____cargo_registry_src_index_crat_14056b830);
    if (local_128 == (longlong *)0x0) {
LAB_14022d386:
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_14055feb8;
LAB_14022d376:
      FUN_14046c1e0(ppuVar12);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    LOCK();
    *local_128 = *local_128 + -1;
    UNLOCK();
    if (*local_128 == 0) {
      FUN_140022a5e();
    }
    FUN_1400246e3(lVar8,uVar14 & 0xffffff01);
    param_1[1] = '\0';
    break;
  case 2:
switchD_14022d1a2_caseD_2:
    lVar8 = FUN_14038501b(lVar9);
    lVar9 = *(longlong *)(lVar8 + 0x40);
    lVar11 = *(longlong *)(lVar8 + 0x48) * 0x18;
    lVar18 = -1;
    do {
      if (lVar11 == 0) goto LAB_14022d37d;
      lVar18 = lVar18 + 1;
      lVar11 = lVar11 + -0x18;
      plVar4 = (longlong *)(lVar9 + 8);
      lVar9 = lVar9 + 0x18;
    } while (*plVar4 != lVar2);
    FUN_140382702(&local_128,lVar8 + 0x38,lVar18,&PTR_s____cargo_registry_src_index_crat_14056b830);
    if (local_128 == (longlong *)0x0) {
LAB_14022d37d:
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_14055fed0;
      goto LAB_14022d376;
    }
    LOCK();
    *local_128 = *local_128 + -1;
    UNLOCK();
    if (*local_128 == 0) {
      FUN_140022a5e();
    }
    FUN_1400246e3(lVar8,uVar13 & 0xffffff01);
    param_1[1] = '\x01';
    break;
  default:
switchD_14022d1a2_default:
    FUN_1403b5572(&local_f8);
    cVar16 = local_f8;
    local_f8 = -1;
    if (cVar16 == -1) {
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_14055fee8;
      goto LAB_14022d376;
    }
    FUN_140469a10(param_1 + 1,auStack_f7,0xaf);
    goto LAB_14022d31f;
  }
  cVar16 = -1;
LAB_14022d31f:
  *param_1 = cVar16;
  if (local_f8 != -1) {
    FUN_14006e800(&local_f8);
  }
  return;
}


