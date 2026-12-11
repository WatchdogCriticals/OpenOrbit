// FUN_1402ae95e @ 1402ae95e size=525

void FUN_1402ae95e(LPVOID param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulonglong uVar7;
  HANDLE pvVar8;
  longlong *plVar9;
  undefined1 (*pauVar10) [16];
  longlong lVar11;
  longlong lVar12;
  undefined1 (*pauVar13) [16];
  undefined8 *puVar14;
  ushort uVar15;
  uint uVar16;
  longlong lVar17;
  
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x10),*(undefined8 *)((longlong)param_1 + 0x18),
                4,8);
  lVar2 = *(longlong *)((longlong)param_1 + 0x30);
  lVar3 = *(longlong *)((longlong)param_1 + 0x38);
  if (lVar3 != 0) {
    lVar17 = 0;
    do {
      lVar12 = *(longlong *)(lVar2 + 8 + lVar17 * 0x30);
      if (lVar12 != 0) {
        plVar9 = (longlong *)(lVar17 * 0x30 + lVar2);
        lVar11 = plVar9[3];
        if (lVar11 != 0) {
          pauVar13 = (undefined1 (*) [16])*plVar9;
          auVar1 = *pauVar13;
          pauVar10 = pauVar13 + 1;
          uVar16 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            uVar15 = (ushort)uVar16;
            while (uVar15 == 0) {
              auVar1 = *pauVar10;
              pauVar13 = pauVar13 + -0x18;
              pauVar10 = pauVar10 + 1;
              uVar15 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
                       (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
              uVar16 = (uint)uVar15;
            }
            uVar6 = 0;
            if (uVar16 != 0) {
              for (; (uVar16 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
              }
            }
            uVar7 = (ulonglong)uVar6;
            plVar4 = *(longlong **)((longlong)pauVar13 + uVar7 * -0x18 + -0x18);
            LOCK();
            *plVar4 = *plVar4 + -1;
            UNLOCK();
            if (*plVar4 == 0) {
              FUN_1402b1afa(*(undefined8 *)((longlong)pauVar13 + uVar7 * -0x18 + -0x18),
                            *(undefined8 *)((longlong)pauVar13 + uVar7 * -0x18 + -0x10));
            }
            uVar16 = uVar16 - 1 & uVar16;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
        }
        uVar7 = lVar12 * 0x18 + 0x27U & 0xfffffffffffffff0;
        if (lVar12 + uVar7 != -0x11) {
          lVar12 = *plVar9;
          pvVar8 = GetProcessHeap();
          HeapFree(pvVar8,0,(LPVOID)(lVar12 - uVar7));
        }
      }
      lVar17 = lVar17 + 1;
    } while (lVar17 != lVar3);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x28),lVar2,8,0x30);
  lVar2 = *(longlong *)((longlong)param_1 + 0x48);
  lVar3 = *(longlong *)((longlong)param_1 + 0x50);
  if (lVar3 != 0) {
    lVar17 = 0;
    do {
      puVar5 = *(undefined8 **)(lVar2 + 8 + lVar17 * 0x18);
      lVar12 = *(longlong *)(lVar2 + 0x10 + lVar17 * 0x18);
      if (lVar12 != 0) {
        puVar14 = puVar5;
        do {
          plVar9 = (longlong *)*puVar14;
          if (plVar9 != (longlong *)0x0) {
            LOCK();
            *plVar9 = *plVar9 + -1;
            UNLOCK();
            if (*plVar9 == 0) {
              FUN_1402b1afa(*puVar14,puVar14[1]);
            }
          }
          puVar14 = puVar14 + 2;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      lVar12 = lVar17 * 0x18;
      lVar17 = lVar17 + 1;
      FUN_1400011d8(*(undefined8 *)(lVar2 + lVar12),puVar5,8,0x10);
    } while (lVar17 != lVar3);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x40),lVar2,8,0x18);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar9 = (longlong *)((longlong)param_1 + 8);
    *plVar9 = *plVar9 + -1;
    UNLOCK();
    if (*plVar9 == 0) {
      pvVar8 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402aeb53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar8,0,param_1);
      return;
    }
  }
  return;
}


