// FUN_140381661 @ 140381661 size=370

void FUN_140381661(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  ushort uVar4;
  uint uVar5;
  BOOL BVar6;
  HANDLE hHeap;
  longlong lVar7;
  longlong lVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  
  pauVar2 = (undefined1 (*) [16])*param_1;
  if (pauVar2 != (undefined1 (*) [16])0x0) {
    lVar7 = param_1[3];
    if (lVar7 != 0) {
      auVar1 = *pauVar2;
      uVar5 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
      pauVar10 = pauVar2 + 1;
      lVar8 = lVar7;
      pauVar9 = pauVar2;
      do {
        uVar4 = (ushort)uVar5;
        while (uVar4 == 0) {
          auVar1 = *pauVar10;
          pauVar9 = pauVar9 + -0x20;
          pauVar10 = pauVar10 + 1;
          uVar4 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar5 = (uint)uVar4;
        }
        iVar3 = 0;
        if (uVar5 != 0) {
          for (; (uVar5 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
          }
        }
        uVar5 = uVar5 - 1 & uVar5;
        PdhRemoveCounter(*(undefined8 *)((longlong)pauVar9 + (-8 - (ulonglong)(uint)(iVar3 << 5))));
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    if (((longlong)param_1[7] - 1U < 0xfffffffffffffffe) &&
       (BVar6 = CloseHandle((HANDLE)param_1[7]), BVar6 == 0)) {
      GetLastError();
    }
    if (param_1[6] != 0) {
      PdhCloseQuery();
    }
    lVar8 = param_1[1];
    if (lVar8 != 0) {
      if (lVar7 != 0) {
        auVar1 = *pauVar2;
        pauVar10 = pauVar2 + 1;
        uVar5 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        pauVar9 = pauVar2;
        do {
          uVar4 = (ushort)uVar5;
          while (uVar4 == 0) {
            auVar1 = *pauVar10;
            pauVar9 = pauVar9 + -0x20;
            pauVar10 = pauVar10 + 1;
            uVar4 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            uVar5 = (uint)uVar4;
          }
          iVar3 = 0;
          if (uVar5 != 0) {
            for (; (uVar5 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
            }
          }
          uVar5 = uVar5 - 1 & uVar5;
          FUN_1400011d8(*(undefined8 *)((longlong)pauVar9 + (-0x20 - (ulonglong)(uint)(iVar3 << 5)))
                        ,*(undefined8 *)
                          ((longlong)pauVar9 + (-0x18 - (ulonglong)(uint)(iVar3 << 5))),1,1);
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
      lVar7 = lVar8 * 0x20 + 0x20;
      if (lVar8 + lVar7 != -0x11) {
        hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403817bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        HeapFree(hHeap,0,(LPVOID)((longlong)pauVar2 - lVar7));
        return;
      }
    }
  }
  return;
}


