// FUN_1403a3ac5 @ 1403a3ac5 size=369

void FUN_1403a3ac5(LPVOID param_1)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  HANDLE pvVar6;
  undefined1 (*pauVar7) [16];
  ushort uVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 (*pauVar11) [16];
  
  lVar3 = *(longlong *)((longlong)param_1 + 0x20);
  if (lVar3 != 0) {
    lVar10 = *(longlong *)((longlong)param_1 + 0x30);
    if (lVar10 != 0) {
      pauVar11 = *(undefined1 (**) [16])((longlong)param_1 + 0x18);
      auVar2 = *pauVar11;
      pauVar7 = pauVar11 + 1;
      uVar9 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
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
      do {
        uVar8 = (ushort)uVar9;
        while (uVar8 == 0) {
          auVar2 = *pauVar7;
          pauVar11 = pauVar11 + -0xd0;
          pauVar7 = pauVar7 + 1;
          uVar8 = ((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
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
          uVar9 = (uint)uVar8;
        }
        uVar4 = 0;
        if (uVar9 != 0) {
          for (; (uVar9 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar5 = (ulonglong)uVar4;
        if (*(longlong *)pauVar11[uVar5 * -0xd + -0xd] != -1) {
          FUN_1400011d8(*(longlong *)pauVar11[uVar5 * -0xd + -0xd],
                        *(undefined8 *)(pauVar11[uVar5 * -0xd + -0xd] + 8),1,1);
        }
        if (*(longlong *)pauVar11[uVar5 * -0xd + -0xb] != -1) {
          FUN_1400011d8(*(longlong *)pauVar11[uVar5 * -0xd + -0xb],
                        *(undefined8 *)(pauVar11[uVar5 * -0xd + -0xb] + 8),1,1);
        }
        uVar9 = uVar9 - 1 & uVar9;
        lVar10 = lVar10 + -1;
        FUN_1403ef411(pauVar11 + uVar5 * -0xd + -9);
        FUN_1403ef411(pauVar11 + uVar5 * -0xd + -6);
        FUN_1403ef411(pauVar11 + uVar5 * -0xd + -3);
      } while (lVar10 != 0);
    }
    lVar10 = lVar3 * 0xd0 + 0xd0;
    if (lVar3 + lVar10 != -0x11) {
      lVar3 = *(longlong *)((longlong)param_1 + 0x18);
      pvVar6 = GetProcessHeap();
      HeapFree(pvVar6,0,(LPVOID)(lVar3 - lVar10));
    }
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar6 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403a3c1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar6,0,param_1);
      return;
    }
  }
  return;
}


