// FUN_14027c986 @ 14027c986 size=272

void FUN_14027c986(LPVOID param_1)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  HANDLE pvVar7;
  undefined1 (*pauVar8) [16];
  longlong lVar9;
  undefined1 (*pauVar10) [16];
  
  lVar3 = *(longlong *)((longlong)param_1 + 0x20);
  if (lVar3 != 0) {
    lVar9 = *(longlong *)((longlong)param_1 + 0x30);
    if (lVar9 != 0) {
      pauVar10 = *(undefined1 (**) [16])((longlong)param_1 + 0x18);
      auVar2 = *pauVar10;
      pauVar8 = pauVar10 + 1;
      uVar6 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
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
        uVar5 = (ushort)uVar6;
        while (uVar5 == 0) {
          auVar2 = *pauVar8;
          pauVar10 = pauVar10 + -0x50;
          pauVar8 = pauVar8 + 1;
          uVar5 = ((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1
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
          uVar6 = (uint)uVar5;
        }
        uVar4 = 0;
        if (uVar6 != 0) {
          for (; (uVar6 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar6 = uVar6 - 1 & uVar6;
        FUN_1400011d8(*(undefined8 *)pauVar10[(ulonglong)uVar4 * -5 + -5],
                      *(undefined8 *)(pauVar10[(ulonglong)uVar4 * -5 + -5] + 8),1,1);
        FUN_1403ba8c0(pauVar10[(ulonglong)uVar4 * -5 + -4] + 8);
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    lVar9 = lVar3 * 0x50 + 0x50;
    if (lVar3 + lVar9 != -0x11) {
      lVar3 = *(longlong *)((longlong)param_1 + 0x18);
      pvVar7 = GetProcessHeap();
      HeapFree(pvVar7,0,(LPVOID)(lVar3 - lVar9));
    }
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar7 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014027ca80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar7,0,param_1);
      return;
    }
  }
  return;
}


