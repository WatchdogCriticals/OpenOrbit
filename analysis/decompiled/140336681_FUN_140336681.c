// FUN_140336681 @ 140336681 size=1292

ulonglong FUN_140336681(longlong param_1,longlong param_2,longlong *param_3,short *param_4,
                       longlong param_5)

{
  ushort *puVar1;
  code *pcVar2;
  short *psVar3;
  short sVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined **ppuVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  short *psVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong *plVar15;
  ulonglong uVar16;
  bool bVar17;
  bool bVar18;
  undefined8 local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  longlong local_50;
  short *local_48;
  
  uVar8 = 0x44;
  uStack_78 = (undefined2 *)FUN_140361f10(0);
  if (uStack_78 == (undefined2 *)0x0) {
    FUN_14046a627(2,0x44);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_80 = 0x11;
  bVar18 = *(char *)((longlong)param_3 + 0xc3) != '\x02';
  if (bVar18) {
    *uStack_78 = 0xb;
  }
  local_70 = (ulonglong)bVar18;
  if (*(char *)((longlong)param_3 + 0xbe) == '\x01') {
    uStack_78[(ulonglong)bVar18 * 2] = 0;
    local_70 = (ulonglong)bVar18 + 1;
  }
  if (*(char *)((longlong)param_3 + 0xbf) == '\x01') {
    uStack_78[local_70 * 2] = 0x17;
    local_70 = local_70 + 1;
  }
  if (*param_3 != -1) {
    uStack_78[local_70 * 2] = 0x27;
    local_70 = local_70 + 1;
  }
  uVar11 = local_70;
  if (param_3[3] != -1) {
    if (local_70 == 0x11) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 0x10;
    local_70 = uVar11 + 1;
  }
  uVar11 = local_70;
  if (param_3[6] != -1) {
    if (local_70 == local_80) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 0x22;
    local_70 = uVar11 + 1;
  }
  uVar11 = local_70;
  if ((short)param_3[0x16] == 1) {
    if (local_70 == local_80) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 0x18;
    local_70 = uVar11 + 1;
  }
  uVar11 = local_70;
  if (*(char *)((longlong)param_3 + 0xba) != -1) {
    if (local_70 == local_80) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 0x12;
    local_70 = uVar11 + 1;
  }
  uVar11 = local_70;
  if (*(char *)((longlong)param_3 + 0xbc) != -1) {
    if (local_70 == local_80) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 0x13;
    local_70 = uVar11 + 1;
  }
  uVar11 = local_70;
  if ((char)param_3[0x18] == '\x01') {
    if (local_70 == local_80) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 0x15;
    local_70 = uVar11 + 1;
  }
  uVar11 = local_70;
  if (*(char *)((longlong)param_3 + 0xc1) == '\x01') {
    if (local_70 == local_80) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 5;
    local_70 = uVar11 + 1;
  }
  uVar11 = local_70;
  if (*(short *)((longlong)param_3 + 0xb4) != -1) {
    if (local_70 == local_80) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 0x1a;
    local_70 = uVar11 + 1;
  }
  uVar11 = local_70;
  if (param_3[0xd] != -2) {
    if (local_70 == local_80) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 0x23;
    local_70 = uVar11 + 1;
  }
  uVar11 = local_70;
  if (param_3[0x10] != -2) {
    if (local_70 == local_80) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 0x28;
    local_70 = uVar11 + 1;
  }
  uVar11 = local_70;
  if (*(char *)((longlong)param_3 + 0xc2) == '\x01') {
    if (local_70 == local_80) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 0x19;
    local_70 = uVar11 + 1;
  }
  uVar11 = local_70;
  if ((char)param_3[0x17] == '\x01') {
    if (local_70 == local_80) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 0x24;
    local_70 = uVar11 + 1;
  }
  uVar11 = local_70;
  if (param_3[10] != -1) {
    if (local_70 == local_80) {
      FUN_14031d808(&local_80);
    }
    uStack_78[uVar11 * 2] = 0x29;
    local_70 = uVar11 + 1;
  }
  local_58 = local_70;
  local_68 = (undefined4)local_80;
  uStack_64 = local_80._4_4_;
  uStack_60 = (undefined4)uStack_78;
  uStack_5c = uStack_78._4_4_;
  plVar15 = (longlong *)param_3[0x13];
  bVar18 = plVar15 != (longlong *)0x0;
  uVar11 = 0;
  if (bVar18) {
    uVar11 = param_3[0x15];
  }
  uVar9 = param_3[0x14];
  local_50 = param_2;
  local_48 = param_4;
  if (local_80 - local_70 < uVar11) {
    uVar8 = local_70;
    FUN_14046c962(&local_68,local_70,uVar11,2,4);
  }
  psVar3 = (short *)CONCAT44(uStack_5c,uStack_60);
  plVar14 = (longlong *)0x0;
  uVar16 = local_58;
  while (bVar17 = uVar11 != 0, uVar11 = uVar11 - 1, bVar17) {
    if (!bVar18) {
      ppuVar7 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140562870;
LAB_140336b6c:
      FUN_14046c1e0(ppuVar7);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar10 = uVar9;
    plVar5 = plVar14;
    if (plVar14 == (longlong *)0x0) {
      for (; plVar5 = plVar15, uVar9 != 0; uVar9 = uVar9 - 1) {
        plVar15 = (longlong *)plVar5[5];
      }
      uVar10 = 0;
      plVar15 = (longlong *)0x0;
    }
    plVar14 = plVar5;
    if (*(ushort *)((longlong)plVar5 + 10) <= uVar10) {
      do {
        plVar5 = (longlong *)*plVar14;
        if (plVar5 == (longlong *)0x0) {
          ppuVar7 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140560080;
          goto LAB_140336b6c;
        }
        plVar15 = (longlong *)((longlong)plVar15 + 1);
        puVar1 = (ushort *)(plVar14 + 1);
        uVar10 = (ulonglong)*puVar1;
        plVar14 = plVar5;
      } while (*(ushort *)((longlong)plVar5 + 10) <= *puVar1);
    }
    if (plVar15 == (longlong *)0x0) {
      uVar9 = uVar10 + 1;
      plVar14 = plVar5;
    }
    else {
      plVar6 = plVar5 + uVar10 + 6;
      do {
        plVar14 = (longlong *)*plVar6;
        plVar6 = plVar14 + 5;
        plVar15 = (longlong *)((longlong)plVar15 + -1);
      } while (plVar15 != (longlong *)0x0);
      uVar9 = 0;
    }
    sVar4 = FUN_14030a9d1(*(undefined2 *)((longlong)plVar5 + uVar10 * 2 + 0xc));
    psVar3[uVar16 * 2] = sVar4;
    psVar3[uVar16 * 2 + 1] = (short)uVar8;
    uVar16 = uVar16 + 1;
    bVar18 = true;
    plVar15 = (longlong *)0x0;
  }
  if (uVar16 != 0) {
    psVar12 = psVar3;
    do {
      sVar4 = *psVar12;
      if (local_50 != 0) {
        lVar13 = 0;
        do {
          if ((*(short *)(param_1 + lVar13) == sVar4) &&
             ((sVar4 != 0x2b || (*(short *)(param_1 + 2 + lVar13) == psVar12[1]))))
          goto LAB_140336b08;
          lVar13 = lVar13 + 4;
        } while (local_50 * 4 != lVar13);
      }
      uVar9 = CONCAT71((int7)(uVar9 >> 8),1);
      if (((param_5 == 0) || (*local_48 != sVar4)) ||
         ((sVar4 == 0x2b && (local_48[1] != psVar12[1])))) goto LAB_140336b13;
LAB_140336b08:
      psVar12 = psVar12 + 2;
    } while (psVar12 != psVar3 + uVar16 * 2);
  }
  uVar9 = 0;
LAB_140336b13:
  FUN_1400011d8(CONCAT44(uStack_64,local_68),psVar3,2,4);
  return uVar9 & 0xffffffff;
}


