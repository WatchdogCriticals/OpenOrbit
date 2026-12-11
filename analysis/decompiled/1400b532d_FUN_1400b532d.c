// FUN_1400b532d @ 1400b532d size=470

void FUN_1400b532d(LPVOID param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  HANDLE pvVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined1 (*pauVar9) [16];
  ushort uVar10;
  uint uVar11;
  longlong lVar12;
  undefined1 (*pauVar13) [16];
  
  FUN_1403c17d7((longlong)param_1 + 0x38);
  FUN_1403c17d7((longlong)param_1 + 0x70);
  lVar7 = *(longlong *)((longlong)param_1 + 0xb0);
  if (lVar7 != 0) {
    lVar12 = *(longlong *)((longlong)param_1 + 0xc0);
    if (lVar12 != 0) {
      pauVar13 = *(undefined1 (**) [16])((longlong)param_1 + 0xa8);
      auVar1 = *pauVar13;
      pauVar9 = pauVar13 + 1;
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
          auVar1 = *pauVar9;
          pauVar13 = pauVar13 + -0x18;
          pauVar9 = pauVar9 + 1;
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
        uVar4 = 0;
        if (uVar11 != 0) {
          for (; (uVar11 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar2 = *(undefined8 *)((longlong)pauVar13 + (ulonglong)uVar4 * -0x18 + -0x10);
        puVar3 = *(undefined8 **)((longlong)pauVar13 + (ulonglong)uVar4 * -0x18 + -8);
        if ((code *)*puVar3 != (code *)0x0) {
          (*(code *)*puVar3)(uVar2);
        }
        if (puVar3[1] != 0) {
          FUN_140006e1f(uVar2,puVar3[2]);
        }
        uVar11 = uVar11 - 1 & uVar11;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    uVar5 = lVar7 * 0x18 + 0x27U & 0xfffffffffffffff0;
    if (lVar7 + uVar5 != -0x11) {
      lVar7 = *(longlong *)((longlong)param_1 + 0xa8);
      pvVar6 = GetProcessHeap();
      HeapFree(pvVar6,0,(LPVOID)(lVar7 - uVar5));
    }
  }
  lVar7 = *(longlong *)((longlong)param_1 + 0x20);
  lVar12 = *(longlong *)((longlong)param_1 + 0x28);
  if (lVar12 != 0) {
    plVar8 = (longlong *)(lVar7 + 0x10);
    do {
      lVar7 = plVar8[-2] - 2;
      if ((ulonglong)plVar8[-2] < 2) {
        lVar7 = 2;
      }
      if (lVar7 != 0) {
        if (lVar7 == 1) {
          lVar7 = plVar8[-1];
          puVar3 = (undefined8 *)*plVar8;
          if ((code *)*puVar3 != (code *)0x0) {
            (*(code *)*puVar3)(lVar7);
          }
          if (puVar3[1] != 0) {
            FUN_140006e1f(lVar7,puVar3[2]);
          }
        }
        else {
          FUN_1400011d8(plVar8[-1],*plVar8,1,1);
        }
      }
      plVar8 = plVar8 + 5;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    lVar7 = *(longlong *)((longlong)param_1 + 0x20);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x18),lVar7,8,0x28);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar8 = (longlong *)((longlong)param_1 + 8);
    *plVar8 = *plVar8 + -1;
    UNLOCK();
    if (*plVar8 == 0) {
      pvVar6 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400b54eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar6,0,param_1);
      return;
    }
  }
  return;
}


