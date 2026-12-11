// FUN_14027c64c @ 14027c64c size=336

void FUN_14027c64c(longlong param_1)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  HANDLE hHeap;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 (*pauVar10) [16];
  longlong lVar11;
  undefined1 (*pauVar12) [16];
  
  lVar7 = *(longlong *)(param_1 + 0x10);
  if (lVar7 != 0) {
    lVar11 = *(longlong *)(param_1 + 0x20);
    if (lVar11 != 0) {
      pauVar12 = *(undefined1 (**) [16])(param_1 + 8);
      auVar1 = *pauVar12;
      pauVar10 = pauVar12 + 1;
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
          pauVar12 = pauVar12 + -0x50;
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
        FUN_1400011d8(*(undefined8 *)pauVar12[(ulonglong)uVar4 * -5 + -5],
                      *(undefined8 *)(pauVar12[(ulonglong)uVar4 * -5 + -5] + 8),1,1);
        FUN_1400c6a7a();
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    lVar11 = lVar7 * 0x50 + 0x50;
    if (lVar7 + lVar11 != -0x11) {
      lVar7 = *(longlong *)(param_1 + 8);
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,(LPVOID)(lVar7 - lVar11));
    }
  }
  uVar2 = *(ulonglong *)(param_1 + 0x38);
  uVar9 = *(ulonglong *)(param_1 + 0x50);
  if (uVar9 == 0) {
    lVar7 = 0;
    uVar9 = 0;
  }
  else {
    uVar8 = 0;
    if (uVar2 <= *(ulonglong *)(param_1 + 0x48)) {
      uVar8 = uVar2;
    }
    lVar7 = *(ulonglong *)(param_1 + 0x48) - uVar8;
    lVar11 = uVar9 - (uVar2 - lVar7);
    if (uVar2 - lVar7 <= uVar9 && lVar11 != 0) {
      uVar9 = uVar2;
      goto LAB_14027c758;
    }
    uVar9 = uVar9 + lVar7;
  }
  lVar11 = 0;
LAB_14027c758:
  lVar3 = *(longlong *)(param_1 + 0x40);
  FUN_14030c7ac(lVar3 + lVar7 * 0x18,uVar9 - lVar7);
  FUN_14030c7ac(lVar3,lVar11);
  FUN_1400011d8(uVar2,lVar3,8,0x18);
  return;
}


