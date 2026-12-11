// FUN_1400611a2 @ 1400611a2 size=1453

void FUN_1400611a2(LPVOID param_1)

{
  undefined1 auVar1 [16];
  longlong *plVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  ushort uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  HANDLE hHeap;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (**ppauVar14) [16];
  HMENU hMenu;
  undefined8 *puVar15;
  HMENU hMenu_00;
  longlong lVar16;
  undefined1 (*pauVar17) [16];
  ulonglong uVar18;
  longlong lVar19;
  undefined1 (*pauVar20) [16];
  ulonglong local_130;
  undefined8 *local_128;
  ulonglong local_120;
  longlong local_118;
  longlong local_110;
  undefined1 (*local_108 [3]) [16];
  ushort local_f0;
  longlong local_e8;
  undefined8 local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  undefined8 uStack_c8;
  undefined8 *local_c0;
  undefined8 local_b8 [4];
  longlong local_98;
  undefined8 local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  
  lVar19 = *(longlong *)((longlong)param_1 + 0x30);
  if (*(longlong *)(lVar19 + 0x10) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e2888);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  *(undefined8 *)(lVar19 + 0x10) = 0xffffffffffffffff;
  local_c0 = (undefined8 *)(lVar19 + 0x18);
  local_108[0] = *(undefined1 (**) [16])(lVar19 + 0x18);
  local_108[2] = (undefined1 (*) [16])(*local_108[0] + *(longlong *)(lVar19 + 0x20) + 1);
  auVar1 = *local_108[0];
  local_f0 = ~((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
  local_e8 = *(longlong *)(lVar19 + 0x30);
  local_e0 = *(undefined8 *)(lVar19 + 0x18);
  uStack_d8 = *(ulonglong *)(lVar19 + 0x20);
  local_d0 = *(ulonglong *)(lVar19 + 0x28);
  uStack_c8 = *(undefined8 *)(lVar19 + 0x30);
  *(undefined1 **)(lVar19 + 0x18) = &DAT_140576b30;
  *(undefined8 *)(lVar19 + 0x20) = 0;
  *(undefined8 *)(lVar19 + 0x28) = 0;
  *(undefined8 *)(lVar19 + 0x30) = 0;
  pauVar13 = local_108[0] + 1;
  local_108[1] = pauVar13;
  uVar8 = FUN_14006017a();
  uVar11 = uStack_d8;
  if (pauVar13 != (undefined1 (*) [16])0xffffffffffffffff) {
    uVar11 = 0xffffffffffffffff;
    if (local_e8 + 1U != 0) {
      uVar11 = local_e8 + 1U;
    }
    uVar10 = 4;
    if (4 < uVar11) {
      uVar10 = uVar11;
    }
    uVar18 = uVar10 * 0x10;
    if (uVar18 < 0x7ffffffffffffff9 && uVar11 >> 0x3c == 0) {
      uVar11 = uVar18;
      puVar9 = (undefined8 *)FUN_140361f10(0);
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = uVar8;
        puVar9[1] = pauVar13;
        local_120 = 1;
        ppauVar14 = local_108;
        puVar15 = local_b8;
        for (lVar12 = 10; lVar12 != 0; lVar12 = lVar12 + -1) {
          *puVar15 = *ppauVar14;
          ppauVar14 = ppauVar14 + 1;
          puVar15 = puVar15 + 1;
        }
        lVar12 = 0x10;
        local_130 = uVar10;
        local_128 = puVar9;
        while (uVar10 = local_120, uVar8 = FUN_14006017a(local_b8), uVar18 = uStack_88,
              uVar11 != 0xffffffffffffffff) {
          uVar18 = uVar11;
          if (uVar10 == local_130) {
            lVar16 = local_98 + 1;
            if (lVar16 == 0) {
              lVar16 = -1;
            }
            uVar18 = uVar10;
            FUN_14047ca14(&local_130,uVar10,lVar16,8,0x10);
            puVar9 = local_128;
          }
          *(undefined8 *)((longlong)puVar9 + lVar12) = uVar8;
          *(ulonglong *)((longlong)puVar9 + lVar12 + 8) = uVar11;
          local_120 = uVar10 + 1;
          lVar12 = lVar12 + 0x10;
          uVar11 = uVar18;
        }
        if (uStack_88 != 0) {
          FUN_14046a0b0(local_90,0xffffffffffffffff,uStack_88 + 0x11);
        }
        puVar9 = local_128;
        uVar11 = local_130;
        uStack_78 = 0;
        local_80 = (uVar18 + 1 & 0xfffffffffffffff8) - (uVar18 + 1 >> 3);
        if (uVar18 < 8) {
          local_80 = uVar18;
        }
        local_70[2] = local_80;
        local_70[3] = 0;
        *local_70 = local_90;
        local_70[1] = uStack_88;
        *(longlong *)(lVar19 + 0x10) = *(longlong *)(lVar19 + 0x10) + 1;
        puVar15 = local_128;
        do {
          uVar8 = *puVar15;
          puVar15 = puVar15 + 2;
          FUN_14006174f((longlong)param_1 + 0x18,uVar8);
          lVar12 = lVar12 + -0x10;
        } while (lVar12 != 0);
        goto LAB_14006148a;
      }
      uVar8 = 8;
    }
    else {
      uVar8 = 0;
    }
    FUN_14046a627(uVar8,uVar18);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if (uStack_d8 != 0) {
    FUN_14046a0b0(local_e0,0xffffffffffffffff,uStack_d8 + 0x11);
  }
  uStack_c8 = 0;
  local_d0 = (uVar11 + 1 & 0xfffffffffffffff8) - (uVar11 + 1 >> 3);
  if (uVar11 < 8) {
    local_d0 = uVar11;
  }
  *local_c0 = local_e0;
  local_c0[1] = uStack_d8;
  local_c0[2] = local_d0;
  local_c0[3] = 0;
  *(longlong *)(lVar19 + 0x10) = *(longlong *)(lVar19 + 0x10) + 1;
  puVar9 = (undefined8 *)&DAT_00000008;
  uVar11 = 0;
LAB_14006148a:
  FUN_1400011d8(uVar11,puVar9,8,0x10);
  pauVar13 = *(undefined1 (**) [16])((longlong)param_1 + 0x58);
  uVar11 = *(ulonglong *)((longlong)param_1 + 0x60);
  auVar1 = *pauVar13;
  lVar19 = *(longlong *)((longlong)param_1 + 0x70);
  *(undefined1 **)((longlong)param_1 + 0x58) = &DAT_140576b30;
  *(undefined8 *)((longlong)param_1 + 0x60) = 0;
  *(undefined8 *)((longlong)param_1 + 0x68) = 0;
  *(undefined8 *)((longlong)param_1 + 0x70) = 0;
  if (lVar19 != 0) {
    uVar7 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
    pauVar20 = pauVar13 + 1;
    pauVar17 = pauVar13;
    do {
      uVar6 = (ushort)uVar7;
      while (uVar6 == 0) {
        auVar1 = *pauVar20;
        pauVar17 = pauVar17 + -8;
        pauVar20 = pauVar20 + 1;
        uVar6 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar7 = (uint)uVar6;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        for (; (uVar7 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
        }
      }
      uVar7 = uVar7 - 1 & uVar7;
      RemoveWindowSubclass
                (*(HWND *)((longlong)pauVar17 + (-8 - (ulonglong)(uint)(iVar3 << 3))),FUN_1400598dc,
                 200);
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
  }
  if (uVar11 != 0) {
    FUN_14046a0b0(pauVar13,0xff,uVar11 + 0x11);
  }
  uVar10 = (uVar11 + 1 & 0xfffffffffffffff8) - (uVar11 + 1 >> 3);
  if (uVar11 < 8) {
    uVar10 = uVar11;
  }
  *(undefined1 (**) [16])((longlong)param_1 + 0x58) = pauVar13;
  *(ulonglong *)((longlong)param_1 + 0x60) = uVar11;
  *(ulonglong *)((longlong)param_1 + 0x68) = uVar10;
  *(undefined8 *)((longlong)param_1 + 0x70) = 0;
  lVar19 = *(longlong *)((longlong)param_1 + 0x20);
  lVar12 = *(longlong *)((longlong)param_1 + 0x28);
  FUN_140061776(*(undefined4 *)((longlong)param_1 + 0x88),lVar19,lVar12);
  if (lVar12 == 0) {
    hMenu_00 = *(HMENU *)((longlong)param_1 + 0x40);
    hMenu = *(HMENU *)((longlong)param_1 + 0x48);
  }
  else {
    local_110 = lVar12 * 8;
    hMenu_00 = *(HMENU *)((longlong)param_1 + 0x40);
    hMenu = *(HMENU *)((longlong)param_1 + 0x48);
    lVar16 = 0;
    local_118 = lVar12;
    do {
      lVar12 = *(longlong *)(lVar19 + lVar16);
      if (0x7ffffffffffffffe < *(ulonglong *)(lVar12 + 0x10)) {
        FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e28a0);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      *(ulonglong *)(lVar12 + 0x10) = *(ulonglong *)(lVar12 + 0x10) + 1;
      uVar11 = *(ulonglong *)(lVar12 + 0xe8);
      if (uVar11 == 0) {
        uVar11 = (ulonglong)*(uint *)(lVar12 + 0xf8);
      }
      RemoveMenu(hMenu,(UINT)uVar11,0);
      RemoveMenu(hMenu_00,(UINT)uVar11,0);
      lVar5 = local_118;
      *(longlong *)(lVar12 + 0x10) = *(longlong *)(lVar12 + 0x10) + -1;
      lVar16 = lVar16 + 8;
    } while (local_110 != lVar16);
    FUN_140059e00(hMenu_00,lVar19,local_118);
    FUN_140059e00(hMenu,lVar19,lVar5);
  }
  DestroyMenu(hMenu_00);
  DestroyMenu(hMenu);
  plVar2 = *(longlong **)((longlong)param_1 + 0x30);
  *plVar2 = *plVar2 + -1;
  if (*plVar2 == 0) {
    FUN_140059869(*(undefined8 *)((longlong)param_1 + 0x30));
  }
  FUN_1402d1bd1(*(undefined8 *)((longlong)param_1 + 0x58),*(undefined8 *)((longlong)param_1 + 0x60))
  ;
  plVar2 = *(longlong **)((longlong)param_1 + 0x38);
  *plVar2 = *plVar2 + -1;
  if (*plVar2 == 0) {
    FUN_1400597e6(*(undefined8 *)((longlong)param_1 + 0x38));
  }
  puVar9 = *(undefined8 **)((longlong)param_1 + 0x20);
  lVar19 = *(longlong *)((longlong)param_1 + 0x28);
  if (lVar19 != 0) {
    do {
      plVar2 = (longlong *)*puVar9;
      *plVar2 = *plVar2 + -1;
      if (*plVar2 == 0) {
        FUN_1400592d3(puVar9);
      }
      puVar9 = puVar9 + 1;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
    puVar9 = *(undefined8 **)((longlong)param_1 + 0x20);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x18),puVar9,8,8);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    plVar2 = (longlong *)((longlong)param_1 + 8);
    *plVar2 = *plVar2 + -1;
    if (*plVar2 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140061722. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


