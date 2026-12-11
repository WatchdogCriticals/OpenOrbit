// FUN_1403b9174 @ 1403b9174 size=496

void FUN_1403b9174(LPVOID param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  ulonglong uVar7;
  HANDLE pvVar8;
  longlong lVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  
  FUN_1403b413e(*(undefined8 *)((longlong)param_1 + 0x48),*(undefined8 *)((longlong)param_1 + 0x50))
  ;
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x40),*(undefined8 *)((longlong)param_1 + 0x48),
                8,0x50);
  lVar2 = *(longlong *)((longlong)param_1 + 0x68);
  if (lVar2 != 0) {
    lVar9 = *(longlong *)((longlong)param_1 + 0x78);
    if (lVar9 != 0) {
      pauVar11 = *(undefined1 (**) [16])((longlong)param_1 + 0x60);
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
        FUN_1403b2bcc((longlong)pauVar11 + (ulonglong)uVar4 * -0x48 + -0x48);
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    uVar7 = lVar2 * 0x48 + 0x57U & 0xfffffffffffffff0;
    if (lVar2 + uVar7 != -0x11) {
      lVar2 = *(longlong *)((longlong)param_1 + 0x60);
      pvVar8 = GetProcessHeap();
      HeapFree(pvVar8,0,(LPVOID)(lVar2 - uVar7));
    }
  }
  lVar2 = *(longlong *)((longlong)param_1 + 0xa0);
  if (lVar2 != 0) {
    lVar9 = *(longlong *)((longlong)param_1 + 0xb0);
    if (lVar9 != 0) {
      pauVar11 = *(undefined1 (**) [16])((longlong)param_1 + 0x98);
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
        FUN_1400011d8(*(undefined8 *)((longlong)pauVar11 + (ulonglong)uVar4 * -0x48 + -0x48),
                      *(undefined8 *)((longlong)pauVar11 + (ulonglong)uVar4 * -0x48 + -0x40),1,1);
        FUN_1403b5bf1((longlong)pauVar11 + (ulonglong)uVar4 * -0x48 + -0x30);
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    uVar7 = lVar2 * 0x48 + 0x57U & 0xfffffffffffffff0;
    if (lVar2 + uVar7 != -0x11) {
      lVar2 = *(longlong *)((longlong)param_1 + 0x98);
      pvVar8 = GetProcessHeap();
      HeapFree(pvVar8,0,(LPVOID)(lVar2 - uVar7));
    }
  }
  plVar3 = *(longlong **)((longlong)param_1 + 0x30);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_1403b9df4(*(undefined8 *)((longlong)param_1 + 0x30));
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar3 = (longlong *)((longlong)param_1 + 8);
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      pvVar8 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b934e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar8,0,param_1);
      return;
    }
  }
  return;
}


