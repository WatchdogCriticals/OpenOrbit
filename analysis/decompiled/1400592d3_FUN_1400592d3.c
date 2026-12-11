// FUN_1400592d3 @ 1400592d3 size=1078

void FUN_1400592d3(undefined8 *param_1)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  LPVOID lpMem;
  HMENU hMenu;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  ushort uVar7;
  uint uVar8;
  ulonglong uVar9;
  HANDLE pvVar10;
  undefined1 (*pauVar11) [16];
  longlong lVar12;
  longlong lVar13;
  HMENU hMenu_00;
  LPVOID lpMem_00;
  undefined8 *puVar14;
  undefined1 (*pauVar15) [16];
  ulonglong uVar16;
  longlong lVar17;
  undefined1 (*pauVar18) [16];
  
  lpMem = (LPVOID)*param_1;
  pauVar18 = *(undefined1 (**) [16])((longlong)lpMem + 0xb8);
  uVar16 = *(ulonglong *)((longlong)lpMem + 0xc0);
  auVar2 = *pauVar18;
  lVar17 = *(longlong *)((longlong)lpMem + 0xd0);
  *(undefined1 **)((longlong)lpMem + 0xb8) = &DAT_140576b30;
  *(undefined8 *)((longlong)lpMem + 0xc0) = 0;
  *(undefined8 *)((longlong)lpMem + 200) = 0;
  *(undefined8 *)((longlong)lpMem + 0xd0) = 0;
  if (lVar17 != 0) {
    uVar8 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
    pauVar15 = pauVar18 + 1;
    pauVar11 = pauVar18;
    do {
      uVar7 = (ushort)uVar8;
      while (uVar7 == 0) {
        auVar2 = *pauVar15;
        pauVar11 = pauVar11 + -8;
        pauVar15 = pauVar15 + 1;
        uVar7 = ((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar8 = (uint)uVar7;
      }
      iVar4 = 0;
      if (uVar8 != 0) {
        for (; (uVar8 >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
        }
      }
      uVar8 = uVar8 - 1 & uVar8;
      RemoveWindowSubclass
                (*(HWND *)((longlong)pauVar11 + (-8 - (ulonglong)(uint)(iVar4 << 3))),FUN_1400598dc,
                 0xca);
      lVar17 = lVar17 + -1;
    } while (lVar17 != 0);
  }
  if (uVar16 != 0) {
    FUN_14046a0b0(pauVar18,0xff,uVar16 + 0x11);
  }
  uVar9 = (uVar16 + 1 & 0xfffffffffffffff8) - (uVar16 + 1 >> 3);
  if (uVar16 < 8) {
    uVar9 = uVar16;
  }
  *(undefined1 (**) [16])((longlong)lpMem + 0xb8) = pauVar18;
  *(ulonglong *)((longlong)lpMem + 0xc0) = uVar16;
  *(ulonglong *)((longlong)lpMem + 200) = uVar9;
  *(undefined8 *)((longlong)lpMem + 0xd0) = 0;
  if (*(longlong *)((longlong)lpMem + 0x40) == -1) {
    hMenu_00 = *(HMENU *)((longlong)lpMem + 0xe8);
  }
  else {
    lVar17 = *(longlong *)((longlong)lpMem + 0x50);
    hMenu_00 = *(HMENU *)((longlong)lpMem + 0xe8);
    hMenu = *(HMENU *)((longlong)lpMem + 0xf0);
    if (lVar17 != 0) {
      lVar13 = *(longlong *)((longlong)lpMem + 0x48);
      lVar12 = 0;
      do {
        lVar3 = *(longlong *)(lVar13 + lVar12);
        if (0x7ffffffffffffffe < *(ulonglong *)(lVar3 + 0x10)) {
          FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e28b8);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        *(ulonglong *)(lVar3 + 0x10) = *(ulonglong *)(lVar3 + 0x10) + 1;
        uVar16 = *(ulonglong *)(lVar3 + 0xe8);
        if (uVar16 == 0) {
          uVar16 = (ulonglong)*(uint *)(lVar3 + 0xf8);
        }
        RemoveMenu(hMenu_00,(UINT)uVar16,0);
        RemoveMenu(hMenu,(UINT)uVar16,0);
        *(longlong *)(lVar3 + 0x10) = *(longlong *)(lVar3 + 0x10) + -1;
        lVar12 = lVar12 + 8;
      } while (lVar17 * 8 != lVar12);
      FUN_140059e00(hMenu_00,lVar13,lVar17);
      FUN_140059e00(hMenu,lVar13,lVar17);
    }
    DestroyMenu(hMenu_00);
    DestroyMenu(hMenu);
  }
  if (hMenu_00 == (HMENU)0x0) {
    hMenu_00 = (HMENU)(ulonglong)*(uint *)((longlong)lpMem + 0xf8);
  }
  lVar17 = *(longlong *)((longlong)lpMem + 0x98);
  if (lVar17 != 0) {
    pauVar15 = *(undefined1 (**) [16])((longlong)lpMem + 0x80);
    auVar2 = *pauVar15;
    uVar8 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
    pauVar18 = pauVar15 + 1;
    do {
      uVar7 = (ushort)uVar8;
      while (uVar7 == 0) {
        auVar2 = *pauVar18;
        pauVar15 = pauVar15 + -0x18;
        pauVar18 = pauVar18 + 1;
        uVar7 = ((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar8 = (uint)uVar7;
      }
      uVar5 = 0;
      if (uVar8 != 0) {
        for (; (uVar8 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      lVar13 = *(longlong *)((longlong)pauVar15 + (ulonglong)uVar5 * -0x18 + -0x10);
      if (*(longlong *)(lVar13 + 0x10) != 0) {
        FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e28d0);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      uVar8 = uVar8 - 1 & uVar8;
      *(undefined8 *)(lVar13 + 0x10) = 0xffffffffffffffff;
      FUN_140059f1e(lVar13 + 0x18,(ulonglong)hMenu_00 & 0xffffffff);
      *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
      lVar17 = lVar17 + -1;
    } while (lVar17 != 0);
  }
  uVar16 = *(ulonglong *)((longlong)lpMem + 0x58);
  uVar9 = 1;
  if ((longlong)uVar16 < 0) {
    uVar9 = uVar16 ^ 0x8000000000000000;
  }
  if (uVar9 == 0) {
    FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x60),*(undefined8 *)((longlong)lpMem + 0x68),1,
                  1);
  }
  else {
    if (uVar9 == 1) {
      FUN_1400011d8(uVar16,*(undefined8 *)((longlong)lpMem + 0x60),1,1);
      lpMem_00 = *(LPVOID *)((longlong)lpMem + 0x70);
    }
    else {
      lpMem_00 = *(LPVOID *)((longlong)lpMem + 0x60);
    }
    if (lpMem_00 != (LPVOID)0xffffffffffffffff) {
      plVar1 = (longlong *)((longlong)lpMem_00 + 8);
      *plVar1 = *plVar1 + -1;
      if (*plVar1 == 0) {
        pvVar10 = GetProcessHeap();
        HeapFree(pvVar10,0,lpMem_00);
      }
    }
  }
  lVar17 = *(longlong *)((longlong)lpMem + 0x30);
  lVar13 = *(longlong *)((longlong)lpMem + 0x38);
  if (lVar13 != 0) {
    puVar14 = (undefined8 *)(lVar17 + 8);
    do {
      plVar1 = (longlong *)*puVar14;
      if ((plVar1 != (longlong *)0x0) && (*plVar1 = *plVar1 + -1, *plVar1 == 0)) {
        FUN_140059869(*puVar14);
      }
      puVar14 = puVar14 + 2;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    lVar17 = *(longlong *)((longlong)lpMem + 0x30);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x28),lVar17,8,0x10);
  FUN_140059709((longlong)lpMem + 0x80);
  if ((*(longlong *)((longlong)lpMem + 0x18) != 0) &&
     (*(HGDIOBJ *)((longlong)lpMem + 0x20) != (HGDIOBJ)0x0)) {
    DeleteObject(*(HGDIOBJ *)((longlong)lpMem + 0x20));
  }
  FUN_1402d1bd1(*(undefined8 *)((longlong)lpMem + 0xb8),*(undefined8 *)((longlong)lpMem + 0xc0));
  lVar17 = *(longlong *)((longlong)lpMem + 0x40);
  if (lVar17 != -1) {
    puVar14 = *(undefined8 **)((longlong)lpMem + 0x48);
    lVar13 = *(longlong *)((longlong)lpMem + 0x50);
    if (lVar13 != 0) {
      do {
        plVar1 = (longlong *)*puVar14;
        *plVar1 = *plVar1 + -1;
        if (*plVar1 == 0) {
          FUN_1400592d3(puVar14);
        }
        puVar14 = puVar14 + 1;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      lVar17 = *(longlong *)((longlong)lpMem + 0x40);
      puVar14 = *(undefined8 **)((longlong)lpMem + 0x48);
    }
    FUN_1400011d8(lVar17,puVar14,8,8);
  }
  if (lpMem != (LPVOID)0xffffffffffffffff) {
    plVar1 = (longlong *)((longlong)lpMem + 8);
    *plVar1 = *plVar1 + -1;
    if (*plVar1 == 0) {
      pvVar10 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400596e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar10,0,lpMem);
      return;
    }
  }
  return;
}


