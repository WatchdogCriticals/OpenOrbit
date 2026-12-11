// FUN_140104330 @ 140104330 size=993

void FUN_140104330(undefined1 *param_1,longlong *param_2,longlong *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  code *pcVar6;
  undefined1 uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined **ppuVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined7 uVar16;
  ulonglong uVar15;
  longlong *plVar17;
  longlong lVar18;
  bool bVar19;
  longlong *local_98;
  longlong *local_90;
  longlong local_88;
  longlong local_80;
  undefined8 local_78;
  undefined1 *local_70;
  longlong *local_68;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined2 local_54;
  longlong *local_50;
  undefined1 local_48;
  
  lVar4 = *param_2;
  local_54 = 0x100;
  local_60 = 0;
  lVar11 = param_2[3];
  LOCK();
  lVar10 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  local_70 = param_1;
  if (*param_3 == 0 || SCARRY8(lVar10,1) != *param_3 < 0) goto LAB_1401046ef;
  lVar10 = *(longlong *)(lVar11 + 0x48);
  if (lVar10 == *(longlong *)(lVar11 + 0x38)) {
    FUN_140300f0c(lVar11 + 0x38);
  }
  lVar18 = *(longlong *)(lVar11 + 0x40);
  *(longlong **)(lVar18 + lVar10 * 0x18) = param_3;
  *(longlong *)(lVar18 + 8 + lVar10 * 0x18) = lVar4;
  *(uint **)(lVar18 + 0x10 + lVar10 * 0x18) = &local_60;
  *(longlong *)(lVar11 + 0x48) = lVar10 + 1;
  local_88 = lVar11 + 0x20;
  plVar17 = *(longlong **)(lVar11 + 0x28);
  local_80 = *(longlong *)(lVar11 + 0x30);
  *(undefined8 *)(lVar11 + 0x30) = 0;
  lVar10 = local_80 * 3;
  plVar8 = plVar17 + local_80 * 3;
  local_78 = 0;
  local_98 = plVar17;
  local_90 = plVar8;
  if (local_80 != 0) {
    local_68 = param_2;
    do {
      plVar5 = (longlong *)*plVar17;
      LOCK();
      bVar19 = plVar5[3] == 0;
      if (bVar19) {
        plVar5[3] = plVar17[1];
      }
      UNLOCK();
      if (bVar19) {
        lVar18 = plVar5[2];
        LOCK();
        pcVar1 = (char *)(lVar18 + 0x38);
        cVar2 = *pcVar1;
        *pcVar1 = '\x01';
        UNLOCK();
        if (cVar2 == -1) {
          WakeByAddressSingle(lVar18 + 0x38);
        }
      }
      LOCK();
      *plVar5 = *plVar5 + -1;
      UNLOCK();
      if (*plVar5 == 0) {
        FUN_140022a5e(plVar5);
      }
      plVar17 = plVar17 + 3;
    } while (plVar17 != plVar8);
    param_2 = local_68;
    local_98 = plVar8;
  }
  FUN_140382791(&local_98);
  uVar14 = CONCAT71((int7)((ulonglong)lVar10 >> 8),(char)param_2[4]);
  FUN_1400246e3(lVar11);
  plVar17 = *(longlong **)param_2[1];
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
      bVar19 = plVar8 < plVar17;
      if (plVar8 == plVar17) {
        bVar19 = uVar13 < uVar3;
      }
      if (!bVar19) {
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
        if (lVar10 == 0) goto LAB_140104586;
        if (lVar11 == 2) goto LAB_1401044d8;
        if (lVar11 == 0) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405594e8);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        if (lVar11 == 1) goto LAB_140104586;
        goto LAB_140104639;
      }
      local_90 = (longlong *)CONCAT44(local_90._4_4_,uVar3);
      local_98 = plVar17;
      uVar9 = FUN_140364570(&local_98,plVar8,uVar13);
      uVar15 = (ulonglong)plVar8 & 0xffffffff;
      bVar19 = (int)plVar8 == -1;
      if (bVar19) {
        uVar15 = 0;
      }
      uVar14 = 0;
      if (!bVar19) {
        uVar14 = uVar9;
      }
      FUN_14036b330(param_3[2],uVar14,uVar15);
    }
  }
  if (lVar10 == 1) {
LAB_140104586:
    FUN_140193de0(&local_98,param_2[2]);
    plVar17 = local_90;
    if ((int)local_98 == 1) {
      local_48 = (undefined1)local_88;
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559500;
LAB_1401046d2:
      local_50 = local_90;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_14053eb68,
                    ppuVar12);
LAB_1401046ef:
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    uVar15 = CONCAT71(uVar16,(undefined1)local_88);
    lVar10 = local_90[8];
    lVar11 = local_90[9] * 0x18;
    lVar18 = -1;
    do {
      if (lVar11 == 0) goto LAB_1401046ff;
      lVar18 = lVar18 + 1;
      lVar11 = lVar11 + -0x18;
      plVar8 = (longlong *)(lVar10 + 8);
      lVar10 = lVar10 + 0x18;
    } while (*plVar8 != lVar4);
    FUN_140382702(&local_98,local_90 + 7,lVar18,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
    if (local_98 == (longlong *)0x0) {
LAB_1401046ff:
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559518;
      goto LAB_1401046f8;
    }
    LOCK();
    *local_98 = *local_98 + -1;
    UNLOCK();
    if (*local_98 == 0) {
      FUN_140022a5e();
    }
    FUN_1400246e3(plVar17,uVar15 & 0xffffffff);
    local_70[1] = 0;
  }
  else {
    if (lVar10 != 2) {
LAB_140104639:
      FUN_1403a9597(&local_60);
      uVar3 = local_60 & 1;
      local_60 = 0;
      if (uVar3 == 0) {
        ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559560;
LAB_1401046f8:
        FUN_14046c1e0(ppuVar12);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      *(undefined4 *)(local_70 + 4) = local_5c;
      *(undefined4 *)(local_70 + 8) = local_58;
      uVar7 = 0;
      goto LAB_140104668;
    }
LAB_1401044d8:
    FUN_140193de0(&local_98,param_2[2]);
    plVar17 = local_90;
    if ((int)local_98 == 1) {
      local_48 = (undefined1)local_88;
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559530;
      goto LAB_1401046d2;
    }
    uVar15 = CONCAT71(uVar16,(undefined1)local_88);
    lVar10 = local_90[8];
    lVar11 = local_90[9] * 0x18;
    lVar18 = -1;
    do {
      if (lVar11 == 0) goto LAB_140104708;
      lVar18 = lVar18 + 1;
      lVar11 = lVar11 + -0x18;
      plVar8 = (longlong *)(lVar10 + 8);
      lVar10 = lVar10 + 0x18;
    } while (*plVar8 != lVar4);
    FUN_140382702(&local_98,local_90 + 7,lVar18,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
    if (local_98 == (longlong *)0x0) {
LAB_140104708:
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559548;
      goto LAB_1401046f8;
    }
    LOCK();
    *local_98 = *local_98 + -1;
    UNLOCK();
    if (*local_98 == 0) {
      FUN_140022a5e();
    }
    FUN_1400246e3(plVar17,uVar15 & 0xffffffff);
    local_70[1] = 1;
  }
  uVar7 = 1;
LAB_140104668:
  *local_70 = uVar7;
  return;
}


