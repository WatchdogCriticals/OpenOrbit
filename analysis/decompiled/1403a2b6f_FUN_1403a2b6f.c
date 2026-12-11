// FUN_1403a2b6f @ 1403a2b6f size=1192

void FUN_1403a2b6f(undefined8 *param_1,int *param_2,longlong *param_3)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  code *pcVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined **ppuVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined7 uVar15;
  ulonglong uVar14;
  uint uVar16;
  longlong *plVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  bool bVar21;
  longlong *local_c0;
  longlong *local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined8 local_a0;
  int local_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined2 local_68;
  undefined8 *local_58;
  longlong *local_50;
  undefined1 local_48;
  
  lVar3 = *(longlong *)(param_2 + 0x10);
  local_68 = 0x100;
  local_98 = *param_2;
  iStack_94 = param_2[1];
  iStack_90 = param_2[2];
  iStack_8c = param_2[3];
  local_88 = param_2[4];
  iStack_84 = param_2[5];
  iStack_80 = param_2[6];
  iStack_7c = param_2[7];
  local_78 = param_2[8];
  iStack_74 = param_2[9];
  iStack_70 = param_2[10];
  iStack_6c = param_2[0xb];
  lVar10 = *(longlong *)(param_2 + 0xc);
  LOCK();
  lVar9 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 != 0 && SCARRY8(lVar9,1) == *param_3 < 0) {
    lVar9 = *(longlong *)(lVar10 + 0x18);
    if (lVar9 == *(longlong *)(lVar10 + 8)) {
      FUN_140300f0c(lVar10 + 8);
    }
    lVar20 = *(longlong *)(lVar10 + 0x10);
    *(longlong **)(lVar20 + lVar9 * 0x18) = param_3;
    *(longlong *)(lVar20 + 8 + lVar9 * 0x18) = lVar3;
    *(int **)(lVar20 + 0x10 + lVar9 * 0x18) = &local_98;
    *(longlong *)(lVar10 + 0x18) = lVar9 + 1;
    local_b0 = lVar10 + 0x50;
    plVar17 = *(longlong **)(lVar10 + 0x58);
    local_a8 = *(longlong *)(lVar10 + 0x60);
    *(undefined8 *)(lVar10 + 0x60) = 0;
    lVar9 = local_a8 * 3;
    plVar7 = plVar17 + local_a8 * 3;
    local_a0 = 0;
    local_c0 = plVar17;
    local_b8 = plVar7;
    if (local_a8 != 0) {
      local_58 = param_1;
      do {
        plVar4 = (longlong *)*plVar17;
        LOCK();
        bVar21 = plVar4[3] == 0;
        if (bVar21) {
          plVar4[3] = plVar17[1];
        }
        UNLOCK();
        if (bVar21) {
          lVar20 = plVar4[2];
          LOCK();
          pcVar1 = (char *)(lVar20 + 0x38);
          cVar2 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(lVar20 + 0x38);
          }
        }
        LOCK();
        *plVar4 = *plVar4 + -1;
        UNLOCK();
        if (*plVar4 == 0) {
          FUN_140022a5e(plVar4);
        }
        plVar17 = plVar17 + 3;
      } while (plVar17 != plVar7);
      param_1 = local_58;
      local_c0 = plVar7;
    }
    FUN_140382791(&local_c0);
    uVar13 = CONCAT71((int7)((ulonglong)lVar9 >> 8),(char)param_2[0xe]);
    FUN_1400246e3(lVar10);
    plVar17 = (longlong *)**(undefined8 **)(param_2 + 0x12);
    uVar16 = *(uint *)(*(undefined8 **)(param_2 + 0x12) + 1);
    while( true ) {
      uVar12 = (uint)uVar13;
      lVar9 = param_3[3];
      uVar15 = (undefined7)((ulonglong)param_3 >> 8);
      if (lVar9 != 0) break;
      if (uVar16 == 0xffffffff) {
        FUN_14036b3c0(param_3[2]);
      }
      else {
        plVar7 = (longlong *)FUN_1403646e0();
        bVar21 = plVar7 < plVar17;
        if (plVar7 == plVar17) {
          bVar21 = uVar12 < uVar16;
        }
        if (!bVar21) {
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
          if (lVar9 == 0) goto LAB_1403a2e14;
          if (lVar10 == 2) goto LAB_1403a2d34;
          if (lVar10 == 0) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c68);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          if (lVar10 != 1) goto LAB_1403a2f11;
          goto LAB_1403a2e14;
        }
        local_b8 = (longlong *)CONCAT44(local_b8._4_4_,uVar16);
        local_c0 = plVar17;
        uVar8 = FUN_140364570(&local_c0,plVar7,uVar12);
        uVar14 = (ulonglong)plVar7 & 0xffffffff;
        bVar21 = (int)plVar7 == -1;
        if (bVar21) {
          uVar14 = 0;
        }
        uVar13 = 0;
        if (!bVar21) {
          uVar13 = uVar8;
        }
        FUN_14036b330(param_3[2],uVar13,uVar14);
      }
    }
    if (lVar9 == 1) {
LAB_1403a2e14:
      FUN_140193de0(&local_c0,*(undefined8 *)(param_2 + 0x14));
      plVar17 = local_b8;
      if ((int)local_c0 != 1) {
        uVar14 = CONCAT71(uVar15,(undefined1)local_b0);
        lVar9 = local_b8[2];
        lVar10 = local_b8[3] * 0x18;
        lVar20 = -1;
        do {
          if (lVar10 == 0) goto LAB_1403a3005;
          lVar20 = lVar20 + 1;
          lVar10 = lVar10 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar3);
        FUN_140382702(&local_c0,local_b8 + 1,lVar20,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_c0 == (longlong *)0x0) {
LAB_1403a3005:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c98;
        }
        else {
          LOCK();
          *local_c0 = *local_c0 + -1;
          UNLOCK();
          if (*local_c0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar17,uVar14 & 0xffffffff);
          iVar18 = local_98;
          local_98 = -1;
          if (iVar18 != -1) {
            param_1[5] = CONCAT44(iStack_74,local_78);
            param_1[6] = CONCAT44(iStack_6c,iStack_70);
            *(ulonglong *)((longlong)param_1 + 0x1c) = CONCAT44(iStack_80,iStack_84);
            *(ulonglong *)((longlong)param_1 + 0x24) = CONCAT44(local_78,iStack_7c);
            *(ulonglong *)((longlong)param_1 + 0xc) = CONCAT44(iStack_90,iStack_94);
            *(ulonglong *)((longlong)param_1 + 0x14) = CONCAT44(local_88,iStack_8c);
            *param_1 = 0;
LAB_1403a2edc:
            *(int *)(param_1 + 1) = iVar18;
            return;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cb0;
        }
LAB_1403a2ffe:
        FUN_14046c1e0(ppuVar11);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      local_48 = (undefined1)local_b0;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c80;
    }
    else {
      if (lVar9 != 2) {
LAB_1403a2f11:
        if ((char)local_68 == '\0') {
          iVar18 = 1;
          iVar19 = 0;
          uVar16 = 0;
          do {
            if (uVar16 < 7) {
              if (uVar16 != 0) {
                iVar6 = iVar19;
                do {
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            uVar16 = uVar16 + 1;
            iVar19 = iVar19 + iVar18;
            iVar18 = iVar18 + 2;
          } while ((char)local_68 == '\0');
        }
        *param_1 = 2;
        if (local_98 == 2) {
          FUN_14006893d(&iStack_90);
          return;
        }
        return;
      }
LAB_1403a2d34:
      FUN_140193de0(&local_c0,*(undefined8 *)(param_2 + 0x14));
      plVar17 = local_b8;
      if ((int)local_c0 != 1) {
        uVar14 = CONCAT71(uVar15,(undefined1)local_b0);
        lVar9 = local_b8[2];
        lVar10 = local_b8[3] * 0x18;
        lVar20 = -1;
        do {
          if (lVar10 == 0) goto LAB_1403a300e;
          lVar20 = lVar20 + 1;
          lVar10 = lVar10 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar3);
        FUN_140382702(&local_c0,local_b8 + 1,lVar20,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_c0 == (longlong *)0x0) {
LAB_1403a300e:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ce0;
        }
        else {
          LOCK();
          *local_c0 = *local_c0 + -1;
          UNLOCK();
          if (*local_c0 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar17,uVar14 & 0xffffffff);
          iVar18 = local_98;
          local_98 = -1;
          if (iVar18 != -1) {
            param_1[5] = CONCAT44(iStack_74,local_78);
            param_1[6] = CONCAT44(iStack_6c,iStack_70);
            *(ulonglong *)((longlong)param_1 + 0x1c) = CONCAT44(iStack_80,iStack_84);
            *(ulonglong *)((longlong)param_1 + 0x24) = CONCAT44(local_78,iStack_7c);
            *(ulonglong *)((longlong)param_1 + 0xc) = CONCAT44(iStack_90,iStack_94);
            *(ulonglong *)((longlong)param_1 + 0x14) = CONCAT44(local_88,iStack_8c);
            *param_1 = 1;
            goto LAB_1403a2edc;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cf8;
        }
        goto LAB_1403a2ffe;
      }
      local_48 = (undefined1)local_b0;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cc8;
    }
    local_50 = local_b8;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_1405602a0,
                  ppuVar11);
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


