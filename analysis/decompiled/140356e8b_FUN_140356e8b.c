// FUN_140356e8b @ 140356e8b size=988

undefined8 FUN_140356e8b(undefined8 *param_1,longlong *param_2)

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
  longlong lVar16;
  longlong *plVar17;
  bool bVar18;
  longlong *local_90;
  longlong *local_88;
  longlong local_80;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined2 local_58;
  longlong *local_50;
  undefined1 local_48;
  
  lVar4 = param_1[1];
  local_60 = *param_1;
  local_58 = 0x100;
  local_68 = 1;
  lVar10 = param_1[4];
  LOCK();
  lVar9 = *param_2;
  *param_2 = *param_2 + 1;
  UNLOCK();
  if (*param_2 != 0 && SCARRY8(lVar9,1) == *param_2 < 0) {
    lVar9 = *(longlong *)(lVar10 + 0x18);
    if (lVar9 == *(longlong *)(lVar10 + 8)) {
      FUN_140357267(lVar10 + 8);
    }
    lVar16 = *(longlong *)(lVar10 + 0x10);
    *(longlong **)(lVar16 + lVar9 * 0x18) = param_2;
    *(longlong *)(lVar16 + 8 + lVar9 * 0x18) = lVar4;
    *(undefined8 **)(lVar16 + 0x10 + lVar9 * 0x18) = &local_68;
    *(longlong *)(lVar10 + 0x18) = lVar9 + 1;
    local_80 = lVar10 + 0x50;
    plVar17 = *(longlong **)(lVar10 + 0x58);
    local_78 = *(longlong *)(lVar10 + 0x60);
    *(undefined8 *)(lVar10 + 0x60) = 0;
    lVar9 = local_78 * 3;
    plVar7 = plVar17 + local_78 * 3;
    local_70 = 0;
    local_90 = plVar17;
    local_88 = plVar7;
    if (local_78 != 0) {
      do {
        plVar5 = (longlong *)*plVar17;
        LOCK();
        bVar18 = plVar5[3] == 0;
        if (bVar18) {
          plVar5[3] = plVar17[1];
        }
        UNLOCK();
        if (bVar18) {
          lVar16 = plVar5[2];
          LOCK();
          pcVar1 = (char *)(lVar16 + 0x38);
          cVar2 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(lVar16 + 0x38);
          }
        }
        LOCK();
        *plVar5 = *plVar5 + -1;
        UNLOCK();
        if (*plVar5 == 0) {
          FUN_140022a5e(plVar5);
        }
        plVar17 = plVar17 + 3;
      } while (plVar17 != plVar7);
      local_90 = plVar7;
    }
    FUN_140382791(&local_90);
    uVar13 = CONCAT71((int7)((ulonglong)lVar9 >> 8),*(undefined1 *)(param_1 + 5));
    FUN_1400246e3(lVar10);
    plVar17 = *(longlong **)param_1[2];
    uVar3 = *(uint *)((undefined8 *)param_1[2] + 1);
    while( true ) {
      uVar12 = (uint)uVar13;
      lVar9 = param_2[3];
      uVar15 = (undefined7)((ulonglong)plVar17 >> 8);
      if (lVar9 != 0) break;
      if (uVar3 == 0xffffffff) {
        FUN_14036b3c0(param_2[2]);
      }
      else {
        plVar7 = (longlong *)FUN_1403646e0();
        bVar18 = plVar7 < plVar17;
        if (plVar7 == plVar17) {
          bVar18 = uVar12 < uVar3;
        }
        if (!bVar18) {
          lVar10 = 0;
          LOCK();
          lVar9 = param_2[3];
          if (lVar9 == 0) {
            param_2[3] = 1;
          }
          else {
            lVar10 = lVar9;
          }
          UNLOCK();
          if (lVar9 == 0) goto LAB_1403570f5;
          if (lVar10 == 2) goto LAB_14035702b;
          if (lVar10 == 0) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c68);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          if (lVar10 != 1) goto LAB_1403571b4;
          goto LAB_1403570f5;
        }
        local_88 = (longlong *)CONCAT44(local_88._4_4_,uVar3);
        local_90 = plVar17;
        uVar8 = FUN_140364570(&local_90,plVar7,uVar12);
        uVar14 = (ulonglong)plVar7 & 0xffffffff;
        bVar18 = (int)plVar7 == -1;
        if (bVar18) {
          uVar14 = 0;
        }
        uVar13 = 0;
        if (!bVar18) {
          uVar13 = uVar8;
        }
        FUN_14036b330(param_2[2],uVar13,uVar14);
      }
    }
    if (lVar9 == 1) {
LAB_1403570f5:
      FUN_140193de0(&local_90,param_1[3]);
      plVar17 = local_88;
      if ((int)local_90 != 1) {
        uVar14 = CONCAT71(uVar15,(undefined1)local_80);
        lVar9 = local_88[2];
        lVar10 = local_88[3] * 0x18;
        lVar16 = -1;
        do {
          if (lVar10 == 0) goto LAB_140357255;
          lVar16 = lVar16 + 1;
          lVar10 = lVar10 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar4);
        FUN_140382702(&local_90,local_88 + 1,lVar16,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_90 == (longlong *)0x0) {
LAB_140357255:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c98;
        }
        else {
          LOCK();
          *local_90 = *local_90 + -1;
          UNLOCK();
          if (*local_90 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar17,uVar14 & 0xffffffff);
          bVar18 = (char)local_68 != '\0';
          local_68 = 0;
          if (bVar18) {
            return 0;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cb0;
        }
LAB_1403571f9:
        FUN_14046c1e0(ppuVar11);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      local_48 = (undefined1)local_80;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c80;
    }
    else {
      if (lVar9 != 2) {
LAB_1403571b4:
        FUN_140247e08(&local_68);
        return 2;
      }
LAB_14035702b:
      FUN_140193de0(&local_90,param_1[3]);
      plVar17 = local_88;
      if ((int)local_90 != 1) {
        uVar14 = CONCAT71(uVar15,(undefined1)local_80);
        lVar9 = local_88[2];
        lVar10 = local_88[3] * 0x18;
        lVar16 = -1;
        do {
          if (lVar10 == 0) goto LAB_14035725e;
          lVar16 = lVar16 + 1;
          lVar10 = lVar10 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar4);
        FUN_140382702(&local_90,local_88 + 1,lVar16,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_90 == (longlong *)0x0) {
LAB_14035725e:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ce0;
        }
        else {
          LOCK();
          *local_90 = *local_90 + -1;
          UNLOCK();
          if (*local_90 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar17,uVar14 & 0xffffffff);
          bVar18 = (char)local_68 != '\0';
          local_68 = 0;
          if (bVar18) {
            return 1;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cf8;
        }
        goto LAB_1403571f9;
      }
      local_48 = (undefined1)local_80;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cc8;
    }
    local_50 = local_88;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_140559648,
                  ppuVar11);
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


