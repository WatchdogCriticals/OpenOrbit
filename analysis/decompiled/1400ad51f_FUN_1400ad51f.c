// FUN_1400ad51f @ 1400ad51f size=38

void FUN_1400ad51f(longlong *param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  HANDLE hHeap;
  longlong lVar5;
  longlong lVar6;
  ushort uVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  
  if (*param_1 == 0) {
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    return;
  }
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    lVar5 = param_1[3];
    if (lVar5 != 0) {
      pauVar9 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar9;
      pauVar10 = pauVar9 + 1;
      uVar8 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        uVar7 = (ushort)uVar8;
        while (uVar7 == 0) {
          auVar1 = *pauVar10;
          pauVar9 = pauVar9 + -0x38;
          pauVar10 = pauVar10 + 1;
          uVar7 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar8 = (uint)uVar7;
        }
        uVar3 = 0;
        if (uVar8 != 0) {
          for (; (uVar8 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
          }
        }
        lVar6 = (ulonglong)uVar3 * -0x38;
        FUN_1400011d8(*(undefined8 *)((longlong)pauVar9 + lVar6 + -0x38),
                      *(undefined8 *)((longlong)pauVar9 + lVar6 + -0x30),1,1);
        if (*(char *)((longlong)pauVar9 + lVar6 + -0x20) == '\0') {
          FUN_1400011d8(*(undefined8 *)((longlong)pauVar9 + lVar6 + -0x18),
                        *(undefined8 *)((longlong)pauVar9 + lVar6 + -0x10),1,1);
        }
        else {
          FUN_140001290(*(undefined8 *)((longlong)pauVar9 + lVar6 + -0x10),
                        *(undefined8 *)((longlong)pauVar9 + lVar6 + -8));
          FUN_1400011d8(*(undefined8 *)((longlong)pauVar9 + lVar6 + -0x18),
                        *(undefined8 *)((longlong)pauVar9 + lVar6 + -0x10),8,0x18);
        }
        uVar8 = uVar8 - 1 & uVar8;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    uVar4 = lVar2 * 0x38 + 0x47U & 0xfffffffffffffff0;
    if (lVar2 + uVar4 != -0x11) {
      lVar2 = *param_1;
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b9f4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,(LPVOID)(lVar2 - uVar4));
      return;
    }
  }
  return;
}


