// FUN_1403b9051 @ 1403b9051 size=291

void FUN_1403b9051(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  LPVOID lpMem;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  uint uVar5;
  HANDLE pvVar6;
  undefined1 (*pauVar7) [16];
  ushort uVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 (*pauVar11) [16];
  
  lpMem = (LPVOID)*param_1;
  lVar2 = *(longlong *)((longlong)lpMem + 0x20);
  if (lVar2 != 0) {
    lVar10 = *(longlong *)((longlong)lpMem + 0x30);
    if (lVar10 != 0) {
      pauVar11 = *(undefined1 (**) [16])((longlong)lpMem + 0x18);
      auVar1 = *pauVar11;
      pauVar7 = pauVar11 + 1;
      uVar9 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        uVar8 = (ushort)uVar9;
        while (uVar8 == 0) {
          auVar1 = *pauVar7;
          pauVar11 = pauVar11 + -0x20;
          pauVar7 = pauVar7 + 1;
          uVar8 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar9 = (uint)uVar8;
        }
        iVar4 = 0;
        if (uVar9 != 0) {
          for (; (uVar9 >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
          }
        }
        uVar5 = iVar4 << 5;
        FUN_1400011d8(*(undefined8 *)((longlong)pauVar11 + (-0x20 - (ulonglong)uVar5)),
                      *(undefined8 *)((longlong)pauVar11 + (-0x18 - (ulonglong)uVar5)),1,1);
        plVar3 = *(longlong **)((longlong)pauVar11 + (-8 - (ulonglong)uVar5));
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
          FUN_1403b7b0d((longlong)pauVar11 + (-8 - (ulonglong)uVar5));
        }
        uVar9 = uVar9 - 1 & uVar9;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    lVar10 = lVar2 * 0x20 + 0x20;
    if (lVar2 + lVar10 != -0x11) {
      lVar2 = *(longlong *)((longlong)lpMem + 0x18);
      pvVar6 = GetProcessHeap();
      HeapFree(pvVar6,0,(LPVOID)(lVar2 - lVar10));
    }
  }
  if (lpMem != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar3 = (longlong *)((longlong)lpMem + 8);
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      pvVar6 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b915d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar6,0,lpMem);
      return;
    }
  }
  return;
}


