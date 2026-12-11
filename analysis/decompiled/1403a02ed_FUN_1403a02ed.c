// FUN_1403a02ed @ 1403a02ed size=401

void FUN_1403a02ed(longlong param_1)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  HWND hWnd;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  longlong lVar7;
  undefined1 (*pauVar8) [16];
  ushort uVar9;
  uint uVar10;
  bool bVar11;
  undefined1 (*local_c8) [16];
  undefined1 (*local_c0) [16];
  undefined1 *local_b8;
  ushort local_b0;
  undefined8 local_a8;
  undefined1 (*local_a0) [16];
  longlong local_98;
  undefined8 local_88;
  undefined1 (*local_70) [16];
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  puVar1 = (undefined8 *)(param_1 + 0x30);
  FUN_14038a91b(&local_70,puVar1);
  lVar7 = CONCAT44(uStack_54,uStack_58);
  auVar2 = *local_70;
  pauVar6 = local_70 + 1;
  uVar10 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
  pauVar8 = local_70;
  while (bVar11 = lVar7 != 0, lVar7 = lVar7 + -1, bVar11) {
    uVar9 = (ushort)uVar10;
    while (uVar9 == 0) {
      auVar2 = *pauVar6;
      pauVar8 = pauVar8 + -8;
      pauVar6 = pauVar6 + 1;
      uVar9 = ((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) ^ 0xffff;
      uVar10 = (uint)uVar9;
    }
    iVar5 = 0;
    if (uVar10 != 0) {
      for (; (uVar10 >> iVar5 & 1) == 0; iVar5 = iVar5 + 1) {
      }
    }
    hWnd = *(HWND *)((longlong)pauVar8 + (-8 - (ulonglong)(uint)(iVar5 << 3)));
    if (DAT_1405c94f8 != 0) {
      local_c8 = (undefined1 (*) [16])&PTR_LAB_1405c94f0;
      local_a0 = (undefined1 (*) [16])&local_c8;
      FUN_14047eb60(&DAT_1405c94f8,1,&local_a0,&DAT_14055f480,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    uVar10 = uVar10 - 1 & uVar10;
    SendMessageW(hWnd,(UINT)PTR_LAB_1405c94f0,0,0);
  }
  FUN_14038a91b(&local_a0,puVar1);
  pauVar6 = local_a0;
  local_b8 = *local_a0 + local_98 + 1;
  auVar2 = *local_a0;
  local_b0 = ~((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
  local_c0 = local_a0 + 1;
  local_c8 = local_a0;
  local_a8 = local_88;
  FUN_140384f7f(&local_70);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x50) = local_50;
  *(undefined4 *)(param_1 + 0x54) = uStack_4c;
  *(undefined4 *)(param_1 + 0x58) = uStack_48;
  *(undefined4 *)(param_1 + 0x5c) = uStack_44;
  *(undefined4 *)(param_1 + 0x40) = local_60;
  *(undefined4 *)(param_1 + 0x44) = uStack_5c;
  *(undefined4 *)(param_1 + 0x48) = uStack_58;
  *(undefined4 *)(param_1 + 0x4c) = uStack_54;
  *puVar1 = local_70;
  *(undefined8 *)(param_1 + 0x38) = uStack_68;
  FUN_1402d1bd1(uVar3,uVar4);
  FUN_1402d1bd1(pauVar6,local_98);
  return;
}


