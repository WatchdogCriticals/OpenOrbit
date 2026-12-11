// FUN_14027c7d8 @ 14027c7d8 size=211

void FUN_14027c7d8(longlong *param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  HANDLE hHeap;
  longlong lVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    lVar6 = param_1[3];
    if (lVar6 != 0) {
      pauVar7 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar7;
      pauVar8 = pauVar7 + 1;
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
      do {
        uVar4 = (ushort)uVar5;
        while (uVar4 == 0) {
          auVar1 = *pauVar8;
          pauVar7 = pauVar7 + -0x20;
          pauVar8 = pauVar8 + 1;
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
        FUN_1400011d8(*(undefined8 *)((longlong)pauVar7 + (-0x20 - (ulonglong)(uint)(iVar3 << 5))),
                      *(undefined8 *)((longlong)pauVar7 + (-0x18 - (ulonglong)(uint)(iVar3 << 5))),1
                      ,1);
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    lVar6 = lVar2 * 0x20 + 0x20;
    if (lVar2 + lVar6 != -0x11) {
      lVar2 = *param_1;
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014027c897. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,(LPVOID)(lVar2 - lVar6));
      return;
    }
  }
  return;
}


