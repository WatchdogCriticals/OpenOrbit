// FUN_140073b02 @ 140073b02 size=247

void FUN_140073b02(undefined8 *param_1,longlong *param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  ushort uVar3;
  longlong *plVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 (*pauVar7) [16];
  longlong lVar8;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong *plStack_60;
  undefined1 local_50 [24];
  
  plVar4 = param_2;
  local_68 = FUN_1400490af();
  local_78 = 0;
  uStack_70 = 0;
  local_88 = &DAT_140576b30;
  uStack_80 = 0;
  lVar6 = param_2[4];
  plStack_60 = plVar4;
  if (lVar6 != 0) {
    FUN_140488572(&local_88,lVar6,&local_68);
  }
  lVar8 = *param_2;
  pauVar7 = (undefined1 (*) [16])param_2[1];
  uVar5 = (uint)*(ushort *)(param_2 + 3);
  do {
    if ((short)uVar5 == 0) {
      if (lVar6 == 0) {
        param_1[4] = local_68;
        param_1[5] = plStack_60;
        param_1[2] = local_78;
        param_1[3] = uStack_70;
        *param_1 = local_88;
        param_1[1] = uStack_80;
        return;
      }
      do {
        auVar1 = *pauVar7;
        lVar8 = lVar8 + -0x280;
        pauVar7 = pauVar7 + 1;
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
        uVar5 = (uint)uVar3;
      } while (uVar3 == 0);
    }
    uVar2 = 0;
    if (uVar5 != 0) {
      for (; (uVar5 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
      }
    }
    uVar5 = uVar5 - 1 & uVar5;
    FUN_140004610(local_50,*(undefined8 *)(lVar8 + -0x20 + (ulonglong)uVar2 * -0x28),
                  *(undefined8 *)(lVar8 + -0x18 + (ulonglong)uVar2 * -0x28));
    FUN_1403e5721(&local_88,local_50);
    lVar6 = lVar6 + -1;
  } while( true );
}


