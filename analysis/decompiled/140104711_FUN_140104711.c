// FUN_140104711 @ 140104711 size=718

void FUN_140104711(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  code *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined **ppuVar12;
  longlong lVar13;
  uint uVar14;
  undefined8 unaff_RBP;
  ulonglong uVar15;
  longlong lVar16;
  bool bVar17;
  ulonglong local_80;
  uint local_78;
  undefined4 uStack_74;
  undefined1 local_70;
  longlong *local_68 [3];
  undefined8 local_50;
  undefined1 local_48;
  
  lVar3 = *param_1;
  puVar4 = (ulonglong *)param_1[1];
  FUN_140193de0(&local_80,puVar4 + 0x20);
  if ((int)local_80 == 1) {
    local_50 = CONCAT44(uStack_74,local_78);
    local_48 = local_70;
    ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576000;
LAB_140104998:
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_14053eb88,
                  ppuVar12);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  lVar11 = CONCAT44(uStack_74,local_78);
  uVar8 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_70);
  LOCK();
  lVar10 = *param_2;
  *param_2 = *param_2 + 1;
  UNLOCK();
  if (*param_2 == 0 || SCARRY8(lVar10,1) != *param_2 < 0) {
LAB_1401049dd:
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  lVar10 = *(longlong *)(lVar11 + 0x18);
  if (lVar10 == *(longlong *)(lVar11 + 8)) {
    FUN_140300f0c(lVar11 + 8);
  }
  lVar13 = *(longlong *)(lVar11 + 0x10);
  *(longlong **)(lVar13 + lVar10 * 0x18) = param_2;
  *(longlong *)(lVar13 + 8 + lVar10 * 0x18) = lVar3;
  *(undefined8 *)(lVar13 + 0x10 + lVar10 * 0x18) = 0;
  *(longlong *)(lVar11 + 0x18) = lVar10 + 1;
  if (lVar10 + 1 == 0) {
    bVar17 = *(longlong *)(lVar11 + 0x30) == 0;
  }
  else {
    bVar17 = false;
  }
  LOCK();
  *(bool *)(puVar4 + 0x27) = bVar17;
  UNLOCK();
  uVar8 = uVar8 & 0xffffffff;
  FUN_1400246e3(lVar11);
  if ((1 < (puVar4[0x10] ^ *puVar4)) || ((puVar4[0x10] & 1) != 0)) {
    LOCK();
    if (param_2[3] == 0) {
      param_2[3] = 1;
    }
    UNLOCK();
  }
  uVar5 = *(ulonglong *)param_1[2];
  uVar2 = (uint)((ulonglong *)param_1[2])[1];
  while( true ) {
    uVar14 = (uint)uVar8;
    lVar10 = param_2[3];
    if (lVar10 != 0) break;
    if (uVar2 == 0xffffffff) {
      FUN_14036b3c0(param_2[2]);
    }
    else {
      uVar8 = FUN_1403646e0();
      bVar17 = uVar8 < uVar5;
      if (uVar8 == uVar5) {
        bVar17 = uVar14 < uVar2;
      }
      if (!bVar17) {
        lVar10 = 0;
        LOCK();
        lVar11 = param_2[3];
        if (lVar11 == 0) {
          param_2[3] = 1;
        }
        else {
          lVar10 = lVar11;
        }
        UNLOCK();
        if (lVar11 == 0) goto LAB_140104888;
        if (lVar10 == 0) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405594b8);
          goto LAB_1401049dd;
        }
        break;
      }
      local_80 = uVar5;
      local_78 = uVar2;
      uVar9 = FUN_140364570(&local_80,uVar8,uVar14);
      uVar15 = uVar8 & 0xffffffff;
      bVar17 = (int)uVar8 == -1;
      if (bVar17) {
        uVar15 = 0;
      }
      uVar8 = 0;
      if (!bVar17) {
        uVar8 = uVar9;
      }
      FUN_14036b330(param_2[2],uVar8,uVar15);
    }
  }
  if (lVar10 - 1U < 2) {
LAB_140104888:
    FUN_140193de0(&local_80,puVar4 + 0x20);
    if ((int)local_80 == 1) {
      local_50 = CONCAT44(uStack_74,local_78);
      local_48 = local_70;
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fd0;
      goto LAB_140104998;
    }
    lVar7 = CONCAT44(uStack_74,local_78);
    lVar10 = *(longlong *)(lVar7 + 0x10);
    lVar11 = *(longlong *)(lVar7 + 0x18);
    lVar13 = lVar11 * 0x18;
    lVar16 = -1;
    do {
      if (lVar13 == 0) {
        local_68[0] = (longlong *)0x0;
        goto LAB_1401048ff;
      }
      lVar16 = lVar16 + 1;
      lVar13 = lVar13 + -0x18;
      plVar1 = (longlong *)(lVar10 + 8);
      lVar10 = lVar10 + 0x18;
    } while (*plVar1 != lVar3);
    FUN_140382702(local_68,lVar7 + 8,lVar16,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
    lVar11 = *(longlong *)(lVar7 + 0x18);
LAB_1401048ff:
    plVar1 = local_68[0];
    if (lVar11 == 0) {
      bVar17 = *(longlong *)(lVar7 + 0x30) == 0;
    }
    else {
      bVar17 = false;
    }
    LOCK();
    *(bool *)(puVar4 + 0x27) = bVar17;
    UNLOCK();
    FUN_1400246e3(lVar7,CONCAT71((int7)((ulonglong)&local_80 >> 8),local_70) & 0xffffffff);
    if (plVar1 == (longlong *)0x0) {
      FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405594d0);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140022a5e(plVar1);
      return;
    }
  }
  return;
}


