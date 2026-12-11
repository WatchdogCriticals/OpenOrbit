// FUN_1403a9618 @ 1403a9618 size=739

void FUN_1403a9618(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  code *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined **ppuVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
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
  plVar4 = (longlong *)param_1[1];
  FUN_140193de0(&local_80,plVar4 + 0x20);
  if ((int)local_80 == 1) {
    local_50 = CONCAT44(uStack_74,local_78);
    local_48 = local_70;
    ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576000;
LAB_1403a98b4:
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_1405602c0,
                  ppuVar11);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  lVar10 = CONCAT44(uStack_74,local_78);
  uVar14 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_70);
  LOCK();
  lVar9 = *param_2;
  *param_2 = *param_2 + 1;
  UNLOCK();
  if (*param_2 == 0 || SCARRY8(lVar9,1) != *param_2 < 0) {
LAB_1403a98f9:
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  lVar9 = *(longlong *)(lVar10 + 0x18);
  if (lVar9 == *(longlong *)(lVar10 + 8)) {
    FUN_140300f0c(lVar10 + 8);
  }
  lVar12 = *(longlong *)(lVar10 + 0x10);
  *(longlong **)(lVar12 + lVar9 * 0x18) = param_2;
  *(longlong *)(lVar12 + 8 + lVar9 * 0x18) = lVar3;
  *(undefined8 *)(lVar12 + 0x10 + lVar9 * 0x18) = 0;
  *(longlong *)(lVar10 + 0x18) = lVar9 + 1;
  if (lVar9 + 1 == 0) {
    bVar17 = *(longlong *)(lVar10 + 0x30) == 0;
  }
  else {
    bVar17 = false;
  }
  LOCK();
  *(bool *)(plVar4 + 0x27) = bVar17;
  UNLOCK();
  FUN_1400246e3(lVar10,uVar14 & 0xffffffff);
  uVar14 = ~plVar4[0x32] & plVar4[0x10];
  if ((*plVar4 + plVar4[0x31] != uVar14) || ((plVar4[0x32] & plVar4[0x10]) != 0)) {
    LOCK();
    if (param_2[3] == 0) {
      param_2[3] = 1;
    }
    UNLOCK();
  }
  uVar5 = *(ulonglong *)param_1[2];
  uVar2 = (uint)((ulonglong *)param_1[2])[1];
  while( true ) {
    uVar13 = (uint)uVar14;
    lVar9 = param_2[3];
    if (lVar9 != 0) break;
    if (uVar2 == 0xffffffff) {
      FUN_14036b3c0(param_2[2]);
    }
    else {
      uVar14 = FUN_1403646e0();
      bVar17 = uVar14 < uVar5;
      if (uVar14 == uVar5) {
        bVar17 = uVar13 < uVar2;
      }
      if (!bVar17) {
        lVar9 = 0;
        LOCK();
        lVar10 = param_2[3];
        if (lVar10 == 0) {
          param_2[3] = 1;
        }
        else {
          lVar9 = lVar10;
        }
        UNLOCK();
        if (lVar10 == 0) goto LAB_1403a97a4;
        if (lVar9 == 0) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575dd8);
          goto LAB_1403a98f9;
        }
        break;
      }
      local_80 = uVar5;
      local_78 = uVar2;
      uVar8 = FUN_140364570(&local_80,uVar14,uVar13);
      uVar15 = uVar14 & 0xffffffff;
      bVar17 = (int)uVar14 == -1;
      if (bVar17) {
        uVar15 = 0;
      }
      uVar14 = 0;
      if (!bVar17) {
        uVar14 = uVar8;
      }
      FUN_14036b330(param_2[2],uVar14,uVar15);
    }
  }
  if (lVar9 - 1U < 2) {
LAB_1403a97a4:
    FUN_140193de0(&local_80,plVar4 + 0x20);
    if ((int)local_80 == 1) {
      local_50 = CONCAT44(uStack_74,local_78);
      local_48 = local_70;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fd0;
      goto LAB_1403a98b4;
    }
    lVar7 = CONCAT44(uStack_74,local_78);
    lVar9 = *(longlong *)(lVar7 + 0x10);
    lVar10 = *(longlong *)(lVar7 + 0x18);
    lVar12 = lVar10 * 0x18;
    lVar16 = -1;
    do {
      if (lVar12 == 0) {
        local_68[0] = (longlong *)0x0;
        goto LAB_1403a981b;
      }
      lVar16 = lVar16 + 1;
      lVar12 = lVar12 + -0x18;
      plVar1 = (longlong *)(lVar9 + 8);
      lVar9 = lVar9 + 0x18;
    } while (*plVar1 != lVar3);
    FUN_140382702(local_68,lVar7 + 8,lVar16,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
    lVar10 = *(longlong *)(lVar7 + 0x18);
LAB_1403a981b:
    plVar1 = local_68[0];
    if (lVar10 == 0) {
      bVar17 = *(longlong *)(lVar7 + 0x30) == 0;
    }
    else {
      bVar17 = false;
    }
    LOCK();
    *(bool *)(plVar4 + 0x27) = bVar17;
    UNLOCK();
    FUN_1400246e3(lVar7,CONCAT71((int7)((ulonglong)&local_80 >> 8),local_70) & 0xffffffff);
    if (plVar1 == (longlong *)0x0) {
      FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575df0);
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


