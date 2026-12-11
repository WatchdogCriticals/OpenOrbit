// FUN_140384f7f @ 140384f7f size=156

void FUN_140384f7f(longlong param_1,longlong *param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  ushort uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  undefined1 (*pauVar8) [16];
  
  uVar5 = param_2[4];
  uVar4 = (ulonglong)((uint)uVar5 & 1) + (uVar5 >> 1);
  if (*(longlong *)(param_1 + 0x18) == 0) {
    uVar4 = uVar5;
  }
  if (*(ulonglong *)(param_1 + 0x10) < uVar4) {
    FUN_140481bfa(param_1,uVar4,param_1 + 0x20);
  }
  lVar7 = *param_2;
  pauVar8 = (undefined1 (*) [16])param_2[1];
  uVar6 = (uint)*(ushort *)(param_2 + 3);
  do {
    if ((short)uVar6 == 0) {
      if (uVar5 == 0) {
        return;
      }
      do {
        auVar1 = *pauVar8;
        lVar7 = lVar7 + -0x80;
        pauVar8 = pauVar8 + 1;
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
        uVar6 = (uint)uVar3;
      } while (uVar3 == 0);
    }
    iVar2 = 0;
    if (uVar6 != 0) {
      for (; (uVar6 >> iVar2 & 1) == 0; iVar2 = iVar2 + 1) {
      }
    }
    uVar6 = uVar6 - 1 & uVar6;
    FUN_140382ea9(param_1,*(undefined8 *)((lVar7 - (ulonglong)(uint)(iVar2 << 3)) + -8));
    uVar5 = uVar5 - 1;
  } while( true );
}


