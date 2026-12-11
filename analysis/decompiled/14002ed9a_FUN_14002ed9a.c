// FUN_14002ed9a @ 14002ed9a size=249

void FUN_14002ed9a(longlong *param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  HANDLE hHeap;
  undefined1 (*pauVar6) [16];
  ushort uVar7;
  uint uVar8;
  longlong lVar9;
  undefined1 (*pauVar10) [16];
  
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    lVar9 = param_1[3];
    if (lVar9 != 0) {
      pauVar10 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar10;
      pauVar6 = pauVar10 + 1;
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
          auVar1 = *pauVar6;
          pauVar10 = pauVar10 + -0x20;
          pauVar6 = pauVar6 + 1;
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
        iVar5 = 0;
        if (uVar8 != 0) {
          for (; (uVar8 >> iVar5 & 1) == 0; iVar5 = iVar5 + 1) {
          }
        }
        uVar3 = *(undefined8 *)((longlong)pauVar10 + (-0x10 - (ulonglong)(uint)(iVar5 << 5)));
        puVar4 = *(undefined8 **)((longlong)pauVar10 + (-8 - (ulonglong)(uint)(iVar5 << 5)));
        if ((code *)*puVar4 != (code *)0x0) {
          (*(code *)*puVar4)(uVar3);
        }
        if (puVar4[1] != 0) {
          FUN_140006e1f(uVar3,puVar4[2]);
        }
        uVar8 = uVar8 - 1 & uVar8;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    lVar9 = lVar2 * 0x20 + 0x20;
    if (lVar2 + lVar9 != -0x11) {
      lVar2 = *param_1;
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014002ee7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,(LPVOID)(lVar2 - lVar9));
      return;
    }
  }
  return;
}


