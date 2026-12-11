// FUN_1403a865e @ 1403a865e size=1184

void FUN_1403a865e(undefined8 *param_1,longlong *param_2,longlong *param_3)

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
  longlong *local_d0;
  longlong *local_c8;
  longlong local_c0;
  longlong local_b8;
  undefined8 local_b0;
  longlong local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 local_68;
  undefined8 *local_58;
  longlong *local_50;
  undefined1 local_48;
  
  lVar4 = param_2[10];
  local_68 = 0x100;
  local_a8 = *param_2;
  uStack_a0 = (undefined4)param_2[1];
  uStack_9c = *(undefined4 *)((longlong)param_2 + 0xc);
  local_98 = (undefined4)param_2[2];
  uStack_94 = *(undefined4 *)((longlong)param_2 + 0x14);
  uStack_90 = (undefined4)param_2[3];
  uStack_8c = *(undefined4 *)((longlong)param_2 + 0x1c);
  local_88 = (undefined4)param_2[4];
  uStack_84 = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_80 = (undefined4)param_2[5];
  uStack_7c = *(undefined4 *)((longlong)param_2 + 0x2c);
  local_78 = (undefined4)param_2[6];
  uStack_74 = *(undefined4 *)((longlong)param_2 + 0x34);
  uStack_70 = (undefined4)param_2[7];
  uStack_6c = *(undefined4 *)((longlong)param_2 + 0x3c);
  lVar10 = param_2[8];
  LOCK();
  lVar9 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 != 0 && SCARRY8(lVar9,1) == *param_3 < 0) {
    lVar9 = *(longlong *)(lVar10 + 0x18);
    if (lVar9 == *(longlong *)(lVar10 + 8)) {
      FUN_140300f0c(lVar10 + 8);
    }
    lVar17 = *(longlong *)(lVar10 + 0x10);
    *(longlong **)(lVar17 + lVar9 * 0x18) = param_3;
    *(longlong *)(lVar17 + 8 + lVar9 * 0x18) = lVar4;
    *(longlong **)(lVar17 + 0x10 + lVar9 * 0x18) = &local_a8;
    *(longlong *)(lVar10 + 0x18) = lVar9 + 1;
    local_c0 = lVar10 + 0x50;
    plVar16 = *(longlong **)(lVar10 + 0x58);
    local_b8 = *(longlong *)(lVar10 + 0x60);
    *(undefined8 *)(lVar10 + 0x60) = 0;
    lVar9 = local_b8 * 3;
    plVar7 = plVar16 + local_b8 * 3;
    local_b0 = 0;
    local_d0 = plVar16;
    local_c8 = plVar7;
    if (local_b8 != 0) {
      local_58 = param_1;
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
      param_1 = local_58;
      local_d0 = plVar7;
    }
    FUN_140382791(&local_d0);
    uVar13 = CONCAT71((int7)((ulonglong)lVar9 >> 8),(char)param_2[9]);
    FUN_1400246e3(lVar10);
    plVar16 = *(longlong **)param_2[0xb];
    uVar3 = *(uint *)((undefined8 *)param_2[0xb] + 1);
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
          if (lVar9 == 0) goto LAB_1403a891e;
          if (lVar10 == 2) goto LAB_1403a882f;
          if (lVar10 == 0) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c68);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          if (lVar10 != 1) goto LAB_1403a8a14;
          goto LAB_1403a891e;
        }
        local_c8 = (longlong *)CONCAT44(local_c8._4_4_,uVar3);
        local_d0 = plVar16;
        uVar8 = FUN_140364570(&local_d0,plVar7,uVar12);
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
LAB_1403a891e:
      FUN_140193de0(&local_d0,param_2[0xc]);
      plVar16 = local_c8;
      if ((int)local_d0 != 1) {
        uVar14 = CONCAT71(uVar15,(undefined1)local_c0);
        lVar9 = local_c8[2];
        lVar10 = local_c8[3] * 0x18;
        lVar17 = -1;
        do {
          if (lVar10 == 0) goto LAB_1403a8aec;
          lVar17 = lVar17 + 1;
          lVar10 = lVar10 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar4);
        FUN_140382702(&local_d0,local_c8 + 1,lVar17,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_d0 == (longlong *)0x0) {
LAB_1403a8aec:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c98;
        }
        else {
          LOCK();
          *local_d0 = *local_d0 + -1;
          UNLOCK();
          if (*local_d0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar16,uVar14 & 0xffffffff);
          lVar9 = local_a8;
          local_a8 = -3;
          if (lVar9 != -3) {
            param_1[8] = CONCAT44(uStack_6c,uStack_70);
            param_1[6] = CONCAT44(uStack_7c,uStack_80);
            param_1[7] = CONCAT44(uStack_74,local_78);
            param_1[4] = CONCAT44(uStack_8c,uStack_90);
            param_1[5] = CONCAT44(uStack_84,local_88);
            param_1[2] = CONCAT44(uStack_9c,uStack_a0);
            param_1[3] = CONCAT44(uStack_94,local_98);
            *param_1 = 0;
LAB_1403a89f5:
            param_1[1] = lVar9;
            return;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cb0;
        }
LAB_1403a8ae5:
        FUN_14046c1e0(ppuVar11);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      local_48 = (undefined1)local_c0;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c80;
    }
    else {
      if (lVar9 != 2) {
LAB_1403a8a14:
        FUN_1403a8afe(&local_a8);
        *param_1 = 2;
        if (local_a8 < 0) {
          return;
        }
        FUN_1400011d8(local_a8,CONCAT44(uStack_9c,uStack_a0),1,1);
        return;
      }
LAB_1403a882f:
      FUN_140193de0(&local_d0,param_2[0xc]);
      plVar16 = local_c8;
      if ((int)local_d0 != 1) {
        uVar14 = CONCAT71(uVar15,(undefined1)local_c0);
        lVar9 = local_c8[2];
        lVar10 = local_c8[3] * 0x18;
        lVar17 = -1;
        do {
          if (lVar10 == 0) goto LAB_1403a8af5;
          lVar17 = lVar17 + 1;
          lVar10 = lVar10 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar4);
        FUN_140382702(&local_d0,local_c8 + 1,lVar17,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_d0 == (longlong *)0x0) {
LAB_1403a8af5:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ce0;
        }
        else {
          LOCK();
          *local_d0 = *local_d0 + -1;
          UNLOCK();
          if (*local_d0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar16,uVar14 & 0xffffffff);
          lVar9 = local_a8;
          local_a8 = -3;
          if (lVar9 != -3) {
            param_1[8] = CONCAT44(uStack_6c,uStack_70);
            param_1[6] = CONCAT44(uStack_7c,uStack_80);
            param_1[7] = CONCAT44(uStack_74,local_78);
            param_1[4] = CONCAT44(uStack_8c,uStack_90);
            param_1[5] = CONCAT44(uStack_84,local_88);
            param_1[2] = CONCAT44(uStack_9c,uStack_a0);
            param_1[3] = CONCAT44(uStack_94,local_98);
            *param_1 = 1;
            goto LAB_1403a89f5;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cf8;
        }
        goto LAB_1403a8ae5;
      }
      local_48 = (undefined1)local_c0;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cc8;
    }
    local_50 = local_c8;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_1405602a0,
                  ppuVar11);
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


