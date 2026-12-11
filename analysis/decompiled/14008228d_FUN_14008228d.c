// FUN_14008228d @ 14008228d size=121

void FUN_14008228d(undefined1 (*param_1) [16],longlong param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  
  if (param_2 != 0) {
    auVar1 = *param_1;
    pauVar5 = param_1 + 1;
    uVar4 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
      uVar3 = (ushort)uVar4;
      while (uVar3 == 0) {
        auVar1 = *pauVar5;
        param_1 = param_1 + -0x20;
        pauVar5 = pauVar5 + 1;
        uVar3 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
        uVar4 = (uint)uVar3;
      }
      iVar2 = 0;
      if (uVar4 != 0) {
        for (; (uVar4 >> iVar2 & 1) == 0; iVar2 = iVar2 + 1) {
        }
      }
      uVar4 = uVar4 - 1 & uVar4;
      FUN_1400011d8(*(undefined8 *)((longlong)param_1 + (-0x18 - (ulonglong)(uint)(iVar2 << 5))),
                    *(undefined8 *)((longlong)param_1 + (-0x10 - (ulonglong)(uint)(iVar2 << 5))),1,1
                   );
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


