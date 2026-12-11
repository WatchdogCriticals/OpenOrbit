// FUN_14032b9e5 @ 14032b9e5 size=490

void FUN_14032b9e5(longlong param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  HANDLE hHeap;
  ulonglong uVar8;
  longlong lVar9;
  ushort uVar10;
  uint uVar11;
  undefined1 (*pauVar12) [16];
  ulonglong uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined1 (*pauVar16) [16];
  ulonglong uVar17;
  bool bVar18;
  
  lVar9 = *(longlong *)(param_1 + 0x30);
  if (lVar9 != 0) {
    lVar15 = *(longlong *)(param_1 + 0x40);
    if (lVar15 != 0) {
      pauVar16 = *(undefined1 (**) [16])(param_1 + 0x28);
      auVar1 = *pauVar16;
      pauVar12 = pauVar16 + 1;
      uVar11 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
      do {
        uVar10 = (ushort)uVar11;
        while (uVar10 == 0) {
          auVar1 = *pauVar12;
          pauVar16 = pauVar16 + -0xd8;
          pauVar12 = pauVar12 + 1;
          uVar10 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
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
          uVar11 = (uint)uVar10;
        }
        uVar5 = 0;
        if (uVar11 != 0) {
          for (; (uVar11 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        lVar6 = (ulonglong)uVar5 * -0xd8;
        if ((*(char *)((longlong)pauVar16 + lVar6 + -0xd8) == '\0') &&
           (lVar2 = *(longlong *)((longlong)pauVar16 + lVar6 + -0xd0), lVar2 != -1)) {
          FUN_1400011d8(lVar2,*(undefined8 *)((longlong)pauVar16 + lVar6 + -200),1,1);
        }
        uVar11 = uVar11 - 1 & uVar11;
        lVar15 = lVar15 + -1;
        FUN_14030a782((longlong)pauVar16 + lVar6 + -0xb8);
      } while (lVar15 != 0);
    }
    uVar7 = lVar9 * 0xd8 + 0xe7U & 0xfffffffffffffff0;
    if (lVar9 + uVar7 != -0x11) {
      lVar9 = *(longlong *)(param_1 + 0x28);
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,(LPVOID)(lVar9 - uVar7));
    }
  }
  uVar7 = *(ulonglong *)(param_1 + 8);
  uVar3 = *(ulonglong *)(param_1 + 0x20);
  if (uVar3 == 0) {
    lVar9 = *(longlong *)(param_1 + 0x10);
  }
  else {
    lVar9 = *(longlong *)(param_1 + 0x10);
    uVar4 = *(ulonglong *)(param_1 + 0x18);
    uVar8 = uVar7;
    if (uVar4 < uVar7) {
      uVar8 = 0;
    }
    lVar6 = uVar4 - uVar8;
    uVar17 = uVar7 - lVar6;
    lVar15 = uVar3 - uVar17;
    bVar18 = lVar15 != 0;
    if (uVar3 < uVar17) {
      lVar15 = 0;
    }
    uVar13 = lVar6 + uVar3;
    if (uVar3 >= uVar17 && bVar18) {
      uVar13 = uVar7;
    }
    lVar6 = uVar13 - lVar6;
    if (lVar6 != 0) {
      puVar14 = (undefined8 *)(lVar9 + uVar4 * 0x20 + uVar8 * -0x20 + 0x10);
      do {
        if ((*(char *)(puVar14 + -2) == '\0') && (puVar14[-1] != -1)) {
          FUN_1400011d8(puVar14[-1],*puVar14,1,1);
        }
        puVar14 = puVar14 + 4;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    if (uVar17 < uVar3) {
      puVar14 = (undefined8 *)(lVar9 + 0x10);
      do {
        if ((*(char *)(puVar14 + -2) == '\0') && (puVar14[-1] != -1)) {
          FUN_1400011d8(puVar14[-1],*puVar14,1,1);
        }
        puVar14 = puVar14 + 4;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
  }
  FUN_1400011d8(uVar7,lVar9,8,0x20);
  return;
}


