// FUN_14006017a @ 14006017a size=109

undefined8 FUN_14006017a(longlong *param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  longlong lVar3;
  ushort uVar4;
  undefined1 (*pauVar5) [16];
  
  if (param_1[4] == 0) {
    return 0;
  }
  uVar4 = *(ushort *)(param_1 + 3);
  lVar3 = *param_1;
  if (uVar4 == 0) {
    pauVar5 = (undefined1 (*) [16])param_1[1];
    do {
      auVar1 = *pauVar5;
      lVar3 = lVar3 + -0x100;
      pauVar5 = pauVar5 + 1;
      uVar4 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
    } while (uVar4 == 0);
    param_1[1] = (longlong)pauVar5;
    *param_1 = lVar3;
  }
  iVar2 = 0;
  if (uVar4 != 0) {
    for (; (uVar4 >> iVar2 & 1) == 0; iVar2 = iVar2 + 1) {
    }
  }
  *(ushort *)(param_1 + 3) = uVar4 - 1 & uVar4;
  param_1[4] = param_1[4] + -1;
  return *(undefined8 *)((lVar3 - (ulonglong)(uint)(iVar2 << 4)) + -0x10);
}


