// FUN_14022047a @ 14022047a size=1099

void FUN_14022047a(undefined8 *param_1,longlong param_2,longlong *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  code *pcVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined **ppuVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined7 uVar15;
  ulonglong uVar14;
  longlong *plVar16;
  longlong lVar17;
  bool bVar18;
  longlong *local_138;
  longlong *local_130;
  longlong local_128;
  longlong local_120;
  undefined8 local_118;
  undefined8 *local_110;
  longlong *local_108;
  undefined1 local_100;
  longlong local_f8;
  undefined1 local_f0 [168];
  undefined2 local_48;
  
  lVar4 = *(longlong *)(param_2 + 0xc0);
  local_48 = 0x100;
  FUN_140469a10(&local_f8);
  lVar10 = *(longlong *)(param_2 + 0xb0);
  LOCK();
  lVar9 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 == 0 || SCARRY8(lVar9,1) != *param_3 < 0) goto LAB_1402208a3;
  lVar9 = *(longlong *)(lVar10 + 0x18);
  if (lVar9 == *(longlong *)(lVar10 + 8)) {
    FUN_140300f0c(lVar10 + 8);
  }
  lVar17 = *(longlong *)(lVar10 + 0x10);
  *(longlong **)(lVar17 + lVar9 * 0x18) = param_3;
  *(longlong *)(lVar17 + 8 + lVar9 * 0x18) = lVar4;
  *(longlong **)(lVar17 + 0x10 + lVar9 * 0x18) = &local_f8;
  *(longlong *)(lVar10 + 0x18) = lVar9 + 1;
  local_128 = lVar10 + 0x50;
  plVar16 = *(longlong **)(lVar10 + 0x58);
  local_120 = *(longlong *)(lVar10 + 0x60);
  *(undefined8 *)(lVar10 + 0x60) = 0;
  lVar9 = local_120 * 3;
  plVar7 = plVar16 + local_120 * 3;
  local_118 = 0;
  local_138 = plVar16;
  local_130 = plVar7;
  if (local_120 != 0) {
    local_110 = param_1;
    do {
      plVar5 = (longlong *)*plVar16;
      LOCK();
      bVar18 = plVar5[3] == 0;
      if (bVar18) {
        plVar5[3] = plVar16[1];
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
      plVar16 = plVar16 + 3;
    } while (plVar16 != plVar7);
    param_1 = local_110;
    local_138 = plVar7;
  }
  FUN_140382791(&local_138);
  uVar13 = CONCAT71((int7)((ulonglong)lVar9 >> 8),*(undefined1 *)(param_2 + 0xb8));
  FUN_1400246e3(lVar10);
  plVar16 = (longlong *)**(undefined8 **)(param_2 + 200);
  uVar3 = *(uint *)(*(undefined8 **)(param_2 + 200) + 1);
  while( true ) {
    uVar12 = (uint)uVar13;
    lVar9 = param_3[3];
    uVar15 = (undefined7)((ulonglong)param_3 >> 8);
    if (lVar9 != 0) break;
    if (uVar3 == 0xffffffff) {
      FUN_14036b3c0(param_3[2]);
    }
    else {
      plVar7 = (longlong *)FUN_1403646e0();
      bVar18 = plVar7 < plVar16;
      if (plVar7 == plVar16) {
        bVar18 = uVar12 < uVar3;
      }
      if (!bVar18) {
        lVar10 = 0;
        LOCK();
        lVar9 = param_3[3];
        if (lVar9 == 0) {
          param_3[3] = 1;
        }
        else {
          lVar10 = lVar9;
        }
        UNLOCK();
        if (lVar9 == 0) goto LAB_140220715;
        if (lVar10 == 2) goto LAB_140220639;
        if (lVar10 == 0) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c68);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        if (lVar10 == 1) goto LAB_140220715;
        goto LAB_1402207f8;
      }
      local_130 = (longlong *)CONCAT44(local_130._4_4_,uVar3);
      local_138 = plVar16;
      uVar8 = FUN_140364570(&local_138,plVar7,uVar12);
      uVar14 = (ulonglong)plVar7 & 0xffffffff;
      bVar18 = (int)plVar7 == -1;
      if (bVar18) {
        uVar14 = 0;
      }
      uVar13 = 0;
      if (!bVar18) {
        uVar13 = uVar8;
      }
      FUN_14036b330(param_3[2],uVar13,uVar14);
    }
  }
  if (lVar9 == 1) {
LAB_140220715:
    FUN_140193de0(&local_138,*(undefined8 *)(param_2 + 0xd0));
    plVar16 = local_130;
    if ((int)local_138 == 1) {
      local_100 = (undefined1)local_128;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c80;
LAB_140220886:
      local_108 = local_130;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_108,&PTR_LAB_14053eb68
                    ,ppuVar11);
LAB_1402208a3:
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    uVar14 = CONCAT71(uVar15,(undefined1)local_128);
    lVar9 = local_130[2];
    lVar10 = local_130[3] * 0x18;
    lVar17 = -1;
    do {
      if (lVar10 == 0) goto LAB_1402208b3;
      lVar17 = lVar17 + 1;
      lVar10 = lVar10 + -0x18;
      plVar7 = (longlong *)(lVar9 + 8);
      lVar9 = lVar9 + 0x18;
    } while (*plVar7 != lVar4);
    FUN_140382702(&local_138,local_130 + 1,lVar17,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0)
    ;
    if (local_138 == (longlong *)0x0) {
LAB_1402208b3:
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c98;
LAB_1402208ac:
      FUN_14046c1e0(ppuVar11);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    LOCK();
    *local_138 = *local_138 + -1;
    UNLOCK();
    if (*local_138 == 0) {
      FUN_140022a5e();
    }
    FUN_1400246e3(plVar16,uVar14 & 0xffffffff);
    lVar9 = local_f8;
    local_f8 = -1;
    if (lVar9 == -1) {
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cb0;
      goto LAB_1402208ac;
    }
    FUN_140469a10(param_1 + 2,local_f0,0xa8);
    *param_1 = 0;
  }
  else {
    if (lVar9 != 2) {
LAB_1402207f8:
      FUN_14021f720(&local_f8);
      *param_1 = 2;
      goto LAB_14022080a;
    }
LAB_140220639:
    FUN_140193de0(&local_138,*(undefined8 *)(param_2 + 0xd0));
    plVar16 = local_130;
    if ((int)local_138 == 1) {
      local_100 = (undefined1)local_128;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cc8;
      goto LAB_140220886;
    }
    uVar14 = CONCAT71(uVar15,(undefined1)local_128);
    lVar9 = local_130[2];
    lVar10 = local_130[3] * 0x18;
    lVar17 = -1;
    do {
      if (lVar10 == 0) goto LAB_1402208bc;
      lVar17 = lVar17 + 1;
      lVar10 = lVar10 + -0x18;
      plVar7 = (longlong *)(lVar9 + 8);
      lVar9 = lVar9 + 0x18;
    } while (*plVar7 != lVar4);
    FUN_140382702(&local_138,local_130 + 1,lVar17,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0)
    ;
    if (local_138 == (longlong *)0x0) {
LAB_1402208bc:
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ce0;
      goto LAB_1402208ac;
    }
    LOCK();
    *local_138 = *local_138 + -1;
    UNLOCK();
    if (*local_138 == 0) {
      FUN_140022a5e();
    }
    FUN_1400246e3(plVar16,uVar14 & 0xffffffff);
    lVar9 = local_f8;
    local_f8 = -1;
    if (lVar9 == -1) {
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cf8;
      goto LAB_1402208ac;
    }
    FUN_140469a10(param_1 + 2,local_f0,0xa8);
    *param_1 = 1;
  }
  param_1[1] = lVar9;
LAB_14022080a:
  FUN_14021f779(&local_f8);
  return;
}


