// FUN_1400dfd59 @ 1400dfd59 size=254

void FUN_1400dfd59(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  bool bVar9;
  longlong local_60;
  longlong local_58;
  undefined8 *local_50;
  undefined1 local_48;
  undefined2 local_47;
  undefined1 local_45;
  
  param_1 = (undefined8 *)*param_1;
  local_48 = (**(code **)(param_2[1] + 0x18))(*param_2,"{",1);
  local_47 = 0;
  local_45 = 1;
  pauVar8 = (undefined1 (*) [16])*param_1;
  lVar6 = param_1[3];
  auVar1 = *pauVar8;
  pauVar7 = pauVar8 + 1;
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
  local_50 = param_2;
  while (bVar9 = lVar6 != 0, lVar6 = lVar6 + -1, bVar9) {
    uVar3 = (ushort)uVar4;
    while (uVar3 == 0) {
      auVar1 = *pauVar7;
      pauVar8 = pauVar8 + -0x88;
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
      uVar4 = (uint)uVar3;
    }
    uVar2 = 0;
    if (uVar4 != 0) {
      for (; (uVar4 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
      }
    }
    uVar4 = uVar4 - 1 & uVar4;
    lVar5 = (ulonglong)uVar2 * -0x80 - (ulonglong)(uVar2 << 3);
    local_60 = (longlong)pauVar8 + lVar5 + -0x88;
    local_58 = (longlong)pauVar8 + lVar5 + -0x70;
    FUN_140015760(&local_50,&local_60,&LAB_140001240,&local_58,FUN_1400df87d);
  }
  FUN_140015940(&local_50);
  return;
}


