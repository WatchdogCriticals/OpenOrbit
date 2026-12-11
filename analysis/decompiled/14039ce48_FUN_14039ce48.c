// FUN_14039ce48 @ 14039ce48 size=285

void FUN_14039ce48(LPVOID param_1)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulonglong uVar7;
  HANDLE pvVar8;
  undefined1 (*pauVar9) [16];
  ushort uVar10;
  uint uVar11;
  longlong lVar12;
  undefined1 (*pauVar13) [16];
  
  lVar3 = *(longlong *)((longlong)param_1 + 0x20);
  if (lVar3 != 0) {
    lVar12 = *(longlong *)((longlong)param_1 + 0x30);
    if (lVar12 != 0) {
      pauVar13 = *(undefined1 (**) [16])((longlong)param_1 + 0x18);
      auVar2 = *pauVar13;
      pauVar9 = pauVar13 + 1;
      uVar11 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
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
        uVar10 = (ushort)uVar11;
        while (uVar10 == 0) {
          auVar2 = *pauVar9;
          pauVar13 = pauVar13 + -0x18;
          pauVar9 = pauVar9 + 1;
          uVar10 = ((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1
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
          uVar11 = (uint)uVar10;
        }
        uVar6 = 0;
        if (uVar11 != 0) {
          for (; (uVar11 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        uVar4 = *(undefined8 *)((longlong)pauVar13 + (ulonglong)uVar6 * -0x18 + -0x10);
        puVar5 = *(undefined8 **)((longlong)pauVar13 + (ulonglong)uVar6 * -0x18 + -8);
        if ((code *)*puVar5 != (code *)0x0) {
          (*(code *)*puVar5)(uVar4);
        }
        if (puVar5[1] != 0) {
          FUN_140006e1f(uVar4,puVar5[2]);
        }
        uVar11 = uVar11 - 1 & uVar11;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    uVar7 = lVar3 * 0x18 + 0x27U & 0xfffffffffffffff0;
    if (lVar3 + uVar7 != -0x11) {
      lVar3 = *(longlong *)((longlong)param_1 + 0x18);
      pvVar8 = GetProcessHeap();
      HeapFree(pvVar8,0,(LPVOID)(lVar3 - uVar7));
    }
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar8 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014039cf4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar8,0,param_1);
      return;
    }
  }
  return;
}


