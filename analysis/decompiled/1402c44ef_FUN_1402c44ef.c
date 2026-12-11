// FUN_1402c44ef @ 1402c44ef size=741

void FUN_1402c44ef(LPVOID param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  HANDLE pvVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  
  lVar2 = *(longlong *)((longlong)param_1 + 0x30);
  if (lVar2 != 0) {
    lVar9 = *(longlong *)((longlong)param_1 + 0x40);
    if (lVar9 != 0) {
      pauVar11 = *(undefined1 (**) [16])((longlong)param_1 + 0x28);
      auVar1 = *pauVar11;
      pauVar10 = pauVar11 + 1;
      uVar6 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        uVar5 = (ushort)uVar6;
        while (uVar5 == 0) {
          auVar1 = *pauVar10;
          pauVar11 = pauVar11 + -0x30;
          pauVar10 = pauVar10 + 1;
          uVar5 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar6 = (uint)uVar5;
        }
        uVar4 = 0;
        if (uVar6 != 0) {
          for (; (uVar6 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar8 = (ulonglong)uVar4;
        uVar6 = uVar6 - 1 & uVar6;
        FUN_14002a189(CONCAT71((int7)(-uVar8 >> 8),pauVar11[uVar8 * -3 + -3][0]),
                      *(undefined8 *)(pauVar11[uVar8 * -3 + -3] + 8));
        (**(code **)(*(longlong *)pauVar11[uVar8 * -3 + -2] + 0x20))
                  (*(undefined8 *)(pauVar11[uVar8 * -3 + -1] + 8),
                   *(undefined8 *)(pauVar11[uVar8 * -3 + -2] + 8),
                   *(undefined8 *)pauVar11[uVar8 * -3 + -1]);
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    lVar9 = lVar2 * 0x30 + 0x30;
    if (lVar2 + lVar9 != -0x11) {
      lVar2 = *(longlong *)((longlong)param_1 + 0x28);
      pvVar7 = GetProcessHeap();
      HeapFree(pvVar7,0,(LPVOID)(lVar2 - lVar9));
    }
  }
  lVar2 = *(longlong *)((longlong)param_1 + 0x60);
  if (lVar2 != 0) {
    lVar9 = *(longlong *)((longlong)param_1 + 0x70);
    if (lVar9 != 0) {
      pauVar11 = *(undefined1 (**) [16])((longlong)param_1 + 0x58);
      auVar1 = *pauVar11;
      pauVar10 = pauVar11 + 1;
      uVar6 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        uVar5 = (ushort)uVar6;
        while (uVar5 == 0) {
          auVar1 = *pauVar10;
          pauVar11 = pauVar11 + -0x48;
          pauVar10 = pauVar10 + 1;
          uVar5 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar6 = (uint)uVar5;
        }
        uVar4 = 0;
        if (uVar6 != 0) {
          for (; (uVar6 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar6 = uVar6 - 1 & uVar6;
        FUN_1402c49fd((longlong)pauVar11 + (ulonglong)uVar4 * -0x48 + -0x48);
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    uVar8 = lVar2 * 0x48 + 0x57U & 0xfffffffffffffff0;
    if (lVar2 + uVar8 != -0x11) {
      lVar2 = *(longlong *)((longlong)param_1 + 0x58);
      pvVar7 = GetProcessHeap();
      HeapFree(pvVar7,0,(LPVOID)(lVar2 - uVar8));
    }
  }
  lVar2 = *(longlong *)((longlong)param_1 + 0x90);
  if (lVar2 != 0) {
    lVar9 = *(longlong *)((longlong)param_1 + 0xa0);
    if (lVar9 != 0) {
      pauVar11 = *(undefined1 (**) [16])((longlong)param_1 + 0x88);
      auVar1 = *pauVar11;
      pauVar10 = pauVar11 + 1;
      uVar6 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        uVar5 = (ushort)uVar6;
        while (uVar5 == 0) {
          auVar1 = *pauVar10;
          pauVar11 = pauVar11 + -0x50;
          pauVar10 = pauVar10 + 1;
          uVar5 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar6 = (uint)uVar5;
        }
        uVar4 = 0;
        if (uVar6 != 0) {
          for (; (uVar6 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar8 = (ulonglong)uVar4;
        uVar6 = uVar6 - 1 & uVar6;
        FUN_14002a189(CONCAT71((int7)(-uVar8 >> 8),pauVar11[uVar8 * -5 + -5][0]),
                      *(undefined8 *)(pauVar11[uVar8 * -5 + -5] + 8));
        (**(code **)(*(longlong *)pauVar11[uVar8 * -5 + -4] + 0x20))
                  (*(undefined8 *)(pauVar11[uVar8 * -5 + -3] + 8),
                   *(undefined8 *)(pauVar11[uVar8 * -5 + -4] + 8),
                   *(undefined8 *)pauVar11[uVar8 * -5 + -3]);
        FUN_1402c48a3(pauVar11 + uVar8 * -5 + -2);
        FUN_1400011d8(*(undefined8 *)pauVar11[uVar8 * -5 + -2],
                      *(undefined8 *)(pauVar11[uVar8 * -5 + -2] + 8),8,8);
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    lVar9 = lVar2 * 0x50 + 0x50;
    if (lVar2 + lVar9 != -0x11) {
      lVar2 = *(longlong *)((longlong)param_1 + 0x88);
      pvVar7 = GetProcessHeap();
      HeapFree(pvVar7,0,(LPVOID)(lVar2 - lVar9));
    }
  }
  FUN_1402c47d4(*(undefined8 *)((longlong)param_1 + 0xd0));
  plVar3 = *(longlong **)((longlong)param_1 + 0xb8);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_1403f2034(*(undefined8 *)((longlong)param_1 + 0xb8),
                  *(undefined8 *)((longlong)param_1 + 0xc0));
  }
  plVar3 = *(longlong **)((longlong)param_1 + 0x18);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_1403f2034(*(undefined8 *)((longlong)param_1 + 0x18),
                    *(undefined8 *)((longlong)param_1 + 0x20));
    }
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar3 = (longlong *)((longlong)param_1 + 8);
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      pvVar7 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402c47be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar7,0,param_1);
      return;
    }
  }
  return;
}


