// FUN_14006e04a @ 14006e04a size=285

void FUN_14006e04a(longlong *param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  HANDLE hHeap;
  undefined1 (*pauVar7) [16];
  ushort uVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 (*pauVar11) [16];
  
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    lVar10 = param_1[3];
    if (lVar10 != 0) {
      pauVar11 = (undefined1 (*) [16])*param_1;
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
          pauVar11 = pauVar11 + -0x28;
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
        uVar5 = 0;
        if (uVar9 != 0) {
          for (; (uVar9 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        uVar6 = (ulonglong)uVar5;
        FUN_1400011d8(*(undefined8 *)((longlong)pauVar11 + uVar6 * -0x28 + -0x28),
                      *(undefined8 *)((longlong)pauVar11 + uVar6 * -0x28 + -0x20),1,1);
        uVar3 = *(undefined8 *)((longlong)pauVar11 + uVar6 * -0x28 + -0x10);
        puVar4 = *(undefined8 **)((longlong)pauVar11 + uVar6 * -0x28 + -8);
        if ((code *)*puVar4 != (code *)0x0) {
          (*(code *)*puVar4)(uVar3);
        }
        if (puVar4[1] != 0) {
          FUN_140006e1f(uVar3,puVar4[2]);
        }
        uVar9 = uVar9 - 1 & uVar9;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    uVar6 = lVar2 * 0x28 + 0x37U & 0xfffffffffffffff0;
    if (lVar2 + uVar6 != -0x11) {
      lVar2 = *param_1;
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014006e14f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,(LPVOID)(lVar2 - uVar6));
      return;
    }
  }
  return;
}


