// FUN_1403a779b @ 1403a779b size=961

undefined8 FUN_1403a779b(longlong *param_1,longlong *param_2)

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
  undefined2 local_7b;
  char local_79;
  longlong *local_78;
  longlong *local_70;
  longlong local_68;
  longlong local_60;
  undefined8 local_58;
  longlong *local_50;
  undefined1 local_48;
  
  lVar4 = *param_1;
  local_79 = (char)param_1[5];
  local_7b = 1;
  lVar10 = param_1[3];
  LOCK();
  lVar9 = *param_2;
  *param_2 = *param_2 + 1;
  UNLOCK();
  if (*param_2 != 0 && SCARRY8(lVar9,1) == *param_2 < 0) {
    lVar9 = *(longlong *)(lVar10 + 0x18);
    if (lVar9 == *(longlong *)(lVar10 + 8)) {
      FUN_140300f0c(lVar10 + 8);
    }
    lVar16 = *(longlong *)(lVar10 + 0x10);
    *(longlong **)(lVar16 + lVar9 * 0x18) = param_2;
    *(longlong *)(lVar16 + 8 + lVar9 * 0x18) = lVar4;
    *(undefined2 **)(lVar16 + 0x10 + lVar9 * 0x18) = &local_7b;
    *(longlong *)(lVar10 + 0x18) = lVar9 + 1;
    local_68 = lVar10 + 0x50;
    plVar17 = *(longlong **)(lVar10 + 0x58);
    local_60 = *(longlong *)(lVar10 + 0x60);
    *(undefined8 *)(lVar10 + 0x60) = 0;
    lVar9 = local_60 * 3;
    plVar7 = plVar17 + local_60 * 3;
    local_58 = 0;
    local_78 = plVar17;
    local_70 = plVar7;
    if (local_60 != 0) {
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
      local_78 = plVar7;
    }
    FUN_140382791(&local_78);
    uVar13 = CONCAT71((int7)((ulonglong)lVar9 >> 8),(char)param_1[4]);
    FUN_1400246e3(lVar10);
    plVar17 = *(longlong **)param_1[1];
    uVar3 = *(uint *)((undefined8 *)param_1[1] + 1);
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
          if (lVar9 == 0) goto LAB_1403a79f4;
          if (lVar10 == 2) goto LAB_1403a7934;
          if (lVar10 == 0) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c68);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          if (lVar10 != 1) goto LAB_1403a7aac;
          goto LAB_1403a79f4;
        }
        local_70 = (longlong *)CONCAT44(local_70._4_4_,uVar3);
        local_78 = plVar17;
        uVar8 = FUN_140364570(&local_78,plVar7,uVar12);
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
LAB_1403a79f4:
      FUN_140193de0(&local_78,param_1[2]);
      plVar17 = local_70;
      if ((int)local_78 != 1) {
        uVar14 = CONCAT71(uVar15,(undefined1)local_68);
        lVar9 = local_70[2];
        lVar10 = local_70[3] * 0x18;
        lVar16 = -1;
        do {
          if (lVar10 == 0) goto LAB_1403a7b4a;
          lVar16 = lVar16 + 1;
          lVar10 = lVar10 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar4);
        FUN_140382702(&local_78,local_70 + 1,lVar16,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_78 == (longlong *)0x0) {
LAB_1403a7b4a:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c98;
        }
        else {
          LOCK();
          *local_78 = *local_78 + -1;
          UNLOCK();
          if (*local_78 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar17,uVar14 & 0xffffffff);
          cVar2 = local_79;
          local_79 = '\x02';
          if (cVar2 != '\x02') {
            return 0;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cb0;
        }
LAB_1403a7aee:
        FUN_14046c1e0(ppuVar11);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      local_48 = (undefined1)local_68;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575c80;
    }
    else {
      if (lVar9 != 2) {
LAB_1403a7aac:
        FUN_1403bb7d0(&local_7b);
        return 2;
      }
LAB_1403a7934:
      FUN_140193de0(&local_78,param_1[2]);
      plVar17 = local_70;
      if ((int)local_78 != 1) {
        uVar14 = CONCAT71(uVar15,(undefined1)local_68);
        lVar9 = local_70[2];
        lVar10 = local_70[3] * 0x18;
        lVar16 = -1;
        do {
          if (lVar10 == 0) goto LAB_1403a7b53;
          lVar16 = lVar16 + 1;
          lVar10 = lVar10 + -0x18;
          plVar7 = (longlong *)(lVar9 + 8);
          lVar9 = lVar9 + 0x18;
        } while (*plVar7 != lVar4);
        FUN_140382702(&local_78,local_70 + 1,lVar16,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fa0);
        if (local_78 == (longlong *)0x0) {
LAB_1403a7b53:
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ce0;
        }
        else {
          LOCK();
          *local_78 = *local_78 + -1;
          UNLOCK();
          if (*local_78 == 0) {
            FUN_140022a5e();
          }
          FUN_1400246e3(plVar17,uVar14 & 0xffffffff);
          cVar2 = local_79;
          local_79 = '\x02';
          if (cVar2 != '\x02') {
            return 1;
          }
          ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cf8;
        }
        goto LAB_1403a7aee;
      }
      local_48 = (undefined1)local_68;
      ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575cc8;
    }
    local_50 = local_70;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_1405602a0,
                  ppuVar11);
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


