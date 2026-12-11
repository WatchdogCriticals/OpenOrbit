// FUN_140212881 @ 140212881 size=1013

void FUN_140212881(longlong *param_1,longlong *param_2,longlong *param_3)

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
  undefined **ppuVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined7 uVar15;
  ulonglong uVar14;
  longlong lVar16;
  longlong lVar17;
  bool bVar18;
  longlong *local_138;
  longlong *local_130;
  longlong local_128;
  longlong local_120;
  undefined8 local_118;
  longlong *local_110;
  longlong *local_108;
  undefined1 local_100;
  longlong local_f8;
  undefined1 local_f0 [168];
  undefined2 local_48;
  
  lVar4 = *param_2;
  local_48 = 0x100;
  local_f8 = -1;
  lVar10 = param_2[3];
  LOCK();
  lVar16 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 == 0 || SCARRY8(lVar16,1) != *param_3 < 0) goto LAB_140212c54;
  lVar16 = *(longlong *)(lVar10 + 0x48);
  if (lVar16 == *(longlong *)(lVar10 + 0x38)) {
    FUN_140300f0c(lVar10 + 0x38);
  }
  lVar17 = *(longlong *)(lVar10 + 0x40);
  *(longlong **)(lVar17 + lVar16 * 0x18) = param_3;
  *(longlong *)(lVar17 + 8 + lVar16 * 0x18) = lVar4;
  *(longlong **)(lVar17 + 0x10 + lVar16 * 0x18) = &local_f8;
  *(longlong *)(lVar10 + 0x48) = lVar16 + 1;
  local_128 = lVar10 + 0x20;
  plVar8 = *(longlong **)(lVar10 + 0x28);
  local_120 = *(longlong *)(lVar10 + 0x30);
  *(undefined8 *)(lVar10 + 0x30) = 0;
  lVar16 = local_120 * 3;
  plVar6 = plVar8 + local_120 * 3;
  local_118 = 0;
  local_138 = plVar8;
  local_130 = plVar6;
  if (local_120 != 0) {
    local_110 = param_1;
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
    param_1 = local_110;
    local_138 = plVar6;
  }
  FUN_140382791(&local_138);
  uVar13 = CONCAT71((int7)((ulonglong)lVar16 >> 8),(char)param_2[4]);
  FUN_1400246e3(lVar10);
  plVar6 = *(longlong **)param_2[1];
  uVar3 = *(uint *)((undefined8 *)param_2[1] + 1);
  while( true ) {
    uVar12 = (uint)uVar13;
    lVar16 = param_3[3];
    uVar15 = (undefined7)((ulonglong)param_3 >> 8);
    if (lVar16 != 0) break;
    if (uVar3 == 0xffffffff) {
      FUN_14036b3c0(param_3[2]);
    }
    else {
      plVar8 = (longlong *)FUN_1403646e0();
      bVar18 = plVar8 < plVar6;
      if (plVar8 == plVar6) {
        bVar18 = uVar12 < uVar3;
      }
      if (!bVar18) {
        lVar10 = 0;
        LOCK();
        lVar16 = param_3[3];
        if (lVar16 == 0) {
          param_3[3] = 1;
        }
        else {
          lVar10 = lVar16;
        }
        UNLOCK();
        if (lVar16 == 0) goto LAB_140212ad4;
        if (lVar10 == 2) goto LAB_140212a2b;
        if (lVar10 == 0) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405594e8);
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
        if (lVar10 == 1) goto LAB_140212ad4;
        goto LAB_140212b8b;
      }
      local_130 = (longlong *)CONCAT44(local_130._4_4_,uVar3);
      local_138 = plVar6;
      uVar9 = FUN_140364570(&local_138,plVar8,uVar12);
      uVar14 = (ulonglong)plVar8 & 0xffffffff;
      bVar18 = (int)plVar8 == -1;
      if (bVar18) {
        uVar14 = 0;
      }
      uVar13 = 0;
      if (!bVar18) {
        uVar13 = uVar9;
      }
      FUN_14036b330(param_3[2],uVar13,uVar14);
    }
  }
  if (lVar16 == 1) {
LAB_140212ad4:
    FUN_140193de0(&local_138,param_2[2]);
    plVar6 = local_130;
    if ((int)local_138 == 1) {
      local_100 = (undefined1)local_128;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559500;
LAB_140212c37:
      local_108 = local_130;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_108,&PTR_LAB_14053eb68
                    ,ppuVar11);
LAB_140212c54:
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    uVar14 = CONCAT71(uVar15,(undefined1)local_128);
    lVar16 = local_130[8];
    lVar10 = local_130[9] * 0x18;
    lVar17 = -1;
    do {
      if (lVar10 == 0) goto LAB_140212c64;
      lVar17 = lVar17 + 1;
      lVar10 = lVar10 + -0x18;
      plVar8 = (longlong *)(lVar16 + 8);
      lVar16 = lVar16 + 0x18;
    } while (*plVar8 != lVar4);
    FUN_140382702(&local_138,local_130 + 7,lVar17,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0)
    ;
    if (local_138 == (longlong *)0x0) {
LAB_140212c64:
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559518;
      goto LAB_140212c5d;
    }
    LOCK();
    *local_138 = *local_138 + -1;
    UNLOCK();
    if (*local_138 == 0) {
      FUN_140022a5e();
    }
    FUN_1400246e3(plVar6,uVar14 & 0xffffffff);
    *(undefined1 *)(param_1 + 1) = 0;
  }
  else {
    if (lVar16 != 2) {
LAB_140212b8b:
      FUN_14021f720(&local_f8);
      lVar16 = local_f8;
      local_f8 = -1;
      if (lVar16 == -1) {
        ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559560;
LAB_140212c5d:
        FUN_14046c1e0(ppuVar11);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      FUN_140469a10(param_1 + 1,local_f0,0xa8);
      goto LAB_140212bc0;
    }
LAB_140212a2b:
    FUN_140193de0(&local_138,param_2[2]);
    plVar6 = local_130;
    if ((int)local_138 == 1) {
      local_100 = (undefined1)local_128;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559530;
      goto LAB_140212c37;
    }
    uVar14 = CONCAT71(uVar15,(undefined1)local_128);
    lVar16 = local_130[8];
    lVar10 = local_130[9] * 0x18;
    lVar17 = -1;
    do {
      if (lVar10 == 0) goto LAB_140212c6d;
      lVar17 = lVar17 + 1;
      lVar10 = lVar10 + -0x18;
      plVar8 = (longlong *)(lVar16 + 8);
      lVar16 = lVar16 + 0x18;
    } while (*plVar8 != lVar4);
    FUN_140382702(&local_138,local_130 + 7,lVar17,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0)
    ;
    if (local_138 == (longlong *)0x0) {
LAB_140212c6d:
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559548;
      goto LAB_140212c5d;
    }
    LOCK();
    *local_138 = *local_138 + -1;
    UNLOCK();
    if (*local_138 == 0) {
      FUN_140022a5e();
    }
    FUN_1400246e3(plVar6,uVar14 & 0xffffffff);
    *(undefined1 *)(param_1 + 1) = 1;
  }
  lVar16 = -1;
LAB_140212bc0:
  *param_1 = lVar16;
  FUN_140212c76(&local_f8);
  return;
}


