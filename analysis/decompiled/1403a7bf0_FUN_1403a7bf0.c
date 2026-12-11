// FUN_1403a7bf0 @ 1403a7bf0 size=1056

void FUN_1403a7bf0(undefined8 *param_1,int *param_2,longlong *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  code *pcVar6;
  int iVar7;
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
  longlong *local_a0;
  longlong *local_98;
  longlong local_90;
  longlong local_88;
  undefined8 local_80;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined2 local_60;
  undefined8 *local_58;
  longlong *local_50;
  undefined1 local_48;
  
  lVar4 = *(longlong *)(param_2 + 10);
  local_60 = 0x100;
  local_78 = *param_2;
  iStack_74 = param_2[1];
  iStack_70 = param_2[2];
  iStack_6c = param_2[3];
  local_68 = (undefined4)*(undefined8 *)(param_2 + 4);
  uStack_64 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20);
  lVar11 = *(longlong *)(param_2 + 6);
  LOCK();
  lVar10 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 != 0 && SCARRY8(lVar10,1) == *param_3 < 0) {
    lVar10 = *(longlong *)(lVar11 + 0x18);
    if (lVar10 == *(longlong *)(lVar11 + 8)) {
      FUN_140300f0c(lVar11 + 8);
    }
    lVar18 = *(longlong *)(lVar11 + 0x10);
    *(longlong **)(lVar18 + lVar10 * 0x18) = param_3;
    *(longlong *)(lVar18 + 8 + lVar10 * 0x18) = lVar4;
    *(int **)(lVar18 + 0x10 + lVar10 * 0x18) = &local_78;
    *(longlong *)(lVar11 + 0x18) = lVar10 + 1;
    local_90 = lVar11 + 0x50;
    plVar17 = *(longlong **)(lVar11 + 0x58);
    local_88 = *(longlong *)(lVar11 + 0x60);
    *(undefined8 *)(lVar11 + 0x60) = 0;
    lVar10 = local_88 * 3;
    plVar8 = plVar17 + local_88 * 3;
    local_80 = 0;
    local_a0 = plVar17;
    local_98 = plVar8;
    if (local_88 != 0) {
      local_58 = param_1;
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
      param_1 = local_58;
      local_a0 = plVar8;
    }
    FUN_140382791(&local_a0);
    uVar14 = CONCAT71((int7)((ulonglong)lVar10 >> 8),(char)param_2[8]);
    FUN_1400246e3(lVar11);
    plVar17 = (longlong *)**(undefined8 **)(param_2 + 0xc);
    uVar3 = *(uint *)(*(undefined8 **)(param_2 + 0xc) + 1);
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
          if (lVar10 == 0) goto LAB_1403a7e77;
          if (lVar11 == 2) goto LAB_1403a7da3;
          if (lVar11 == 0) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c68);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          if (lVar11 != 1) goto LAB_1403a7f4e;
          goto LAB_1403a7e77;
        }
        local_98 = (longlong *)CONCAT44(local_98._4_4_,uVar3);
        local_a0 = plVar17;
        uVar9 = FUN_140364570(&local_a0,plVar8,uVar13);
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
LAB_1403a7e77:
      FUN_140193de0(&local_a0,*(undefined8 *)(param_2 + 0xe));
      plVar17 = local_98;
      if ((int)local_a0 != 1) {
        uVar15 = CONCAT71(uVar16,(undefined1)local_90);
        lVar10 = local_98[2];
        lVar11 = local_98[3] * 0x18;
        lVar18 = -1;
        do {
          if (lVar11 == 0) goto LAB_1403a7ffe;
          lVar18 = lVar18 + 1;
          lVar11 = lVar11 + -0x18;
          plVar8 = (longlong *)(lVar10 + 8);
          lVar10 = lVar10 + 0x18;
        } while (*plVar8 != lVar4);
        FUN_140382702(&local_a0,local_98 + 1,lVar18,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_a0 == (longlong *)0x0) {
LAB_1403a7ffe:
          ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c98;
        }
        else {
          LOCK();
          *local_a0 = *local_a0 + -1;
          UNLOCK();
          if (*local_a0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar17,uVar15 & 0xffffffff);
          iVar7 = local_78;
          local_78 = -2;
          if (iVar7 != -2) {
            *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_64;
            *(ulonglong *)((longlong)param_1 + 0xc) = CONCAT44(iStack_70,iStack_74);
            *(ulonglong *)((longlong)param_1 + 0x14) = CONCAT44(local_68,iStack_6c);
            *param_1 = 0;
LAB_1403a7f2f:
            *(int *)(param_1 + 1) = iVar7;
            return;
          }
          ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cb0;
        }
LAB_1403a7ff7:
        FUN_14046c1e0(ppuVar12);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      local_48 = (undefined1)local_90;
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c80;
    }
    else {
      if (lVar10 != 2) {
LAB_1403a7f4e:
        FUN_1403a2a39(&local_78);
        *param_1 = 2;
        return;
      }
LAB_1403a7da3:
      FUN_140193de0(&local_a0,*(undefined8 *)(param_2 + 0xe));
      plVar17 = local_98;
      if ((int)local_a0 != 1) {
        uVar15 = CONCAT71(uVar16,(undefined1)local_90);
        lVar10 = local_98[2];
        lVar11 = local_98[3] * 0x18;
        lVar18 = -1;
        do {
          if (lVar11 == 0) goto LAB_1403a8007;
          lVar18 = lVar18 + 1;
          lVar11 = lVar11 + -0x18;
          plVar8 = (longlong *)(lVar10 + 8);
          lVar10 = lVar10 + 0x18;
        } while (*plVar8 != lVar4);
        FUN_140382702(&local_a0,local_98 + 1,lVar18,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_a0 == (longlong *)0x0) {
LAB_1403a8007:
          ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ce0;
        }
        else {
          LOCK();
          *local_a0 = *local_a0 + -1;
          UNLOCK();
          if (*local_a0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar17,uVar15 & 0xffffffff);
          iVar7 = local_78;
          local_78 = -2;
          if (iVar7 != -2) {
            *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_64;
            *(ulonglong *)((longlong)param_1 + 0xc) = CONCAT44(iStack_70,iStack_74);
            *(ulonglong *)((longlong)param_1 + 0x14) = CONCAT44(local_68,iStack_6c);
            *param_1 = 1;
            goto LAB_1403a7f2f;
          }
          ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cf8;
        }
        goto LAB_1403a7ff7;
      }
      local_48 = (undefined1)local_90;
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cc8;
    }
    local_50 = local_98;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_1405602a0,
                  ppuVar12);
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


