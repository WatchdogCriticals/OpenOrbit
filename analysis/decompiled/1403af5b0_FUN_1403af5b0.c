// FUN_1403af5b0 @ 1403af5b0 size=447

undefined8 FUN_1403af5b0(byte param_1,HWND param_2,longlong param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  HWND hWnd;
  undefined8 uVar3;
  int iVar4;
  BOOL BVar5;
  undefined8 in_RAX;
  undefined7 uVar7;
  undefined8 uVar6;
  undefined1 (*pauVar8) [16];
  ushort uVar9;
  uint uVar10;
  longlong lVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*local_f8) [16];
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 (*local_c8) [16];
  undefined1 (*local_c0) [16];
  undefined1 *local_b8;
  ushort local_b0;
  undefined8 local_a8;
  tagMSG local_a0;
  undefined1 (*local_70) [16];
  longlong local_68;
  undefined8 local_58;
  
  cVar2 = *(char *)(param_3 + 0xa4);
  uVar7 = (undefined7)((ulonglong)in_RAX >> 8);
  if (cVar2 != '\x03') {
    FUN_1403af76f(param_3,3);
    local_a0.hwnd = (HWND)0x0;
    local_a0.message = 0;
    local_a0.wParam = 0;
    local_a0.lParam._0_4_ = 0;
    local_a0.lParam._4_4_ = 0;
    local_a0.time = 0;
    local_a0.pt.x = 0;
    local_a0.pt.y = 0;
    FUN_14038a91b(&local_f8);
    lVar11 = CONCAT44(uStack_dc,uStack_e0);
    auVar1 = *local_f8;
    pauVar8 = local_f8 + 1;
    uVar10 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
    pauVar12 = local_f8;
    while (lVar11 != 0) {
      uVar9 = (ushort)uVar10;
      while (uVar9 == 0) {
        auVar1 = *pauVar8;
        pauVar12 = pauVar12 + -8;
        pauVar8 = pauVar8 + 1;
        uVar9 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
        uVar10 = (uint)uVar9;
      }
      iVar4 = 0;
      if (uVar10 != 0) {
        for (; (uVar10 >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
        }
      }
      uVar10 = uVar10 - 1 & uVar10;
      lVar11 = lVar11 + -1;
      hWnd = *(HWND *)((longlong)pauVar12 + (-8 - (ulonglong)(uint)(iVar4 << 3)));
      if (((param_1 & param_2 == hWnd) == 0) &&
         (BVar5 = PeekMessageW(&local_a0,hWnd,0xf,0xf,0x200001), BVar5 != 0)) {
        TranslateMessage(&local_a0);
        DispatchMessageW(&local_a0);
      }
    }
    FUN_14038a91b(&local_70,(undefined8 *)(param_3 + 0x30));
    local_b8 = *local_70 + local_68 + 1;
    auVar1 = *local_70;
    local_b0 = ~((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
    local_c0 = local_70 + 1;
    local_c8 = local_70;
    local_a8 = local_58;
    FUN_140384f7f(&local_f8);
    uVar6 = *(undefined8 *)(param_3 + 0x30);
    uVar3 = *(undefined8 *)(param_3 + 0x38);
    *(undefined4 *)(param_3 + 0x50) = local_d8;
    *(undefined4 *)(param_3 + 0x54) = uStack_d4;
    *(undefined4 *)(param_3 + 0x58) = uStack_d0;
    *(undefined4 *)(param_3 + 0x5c) = uStack_cc;
    *(undefined4 *)(param_3 + 0x40) = local_e8;
    *(undefined4 *)(param_3 + 0x44) = uStack_e4;
    *(undefined4 *)(param_3 + 0x48) = uStack_e0;
    *(undefined4 *)(param_3 + 0x4c) = uStack_dc;
    *(undefined8 *)(param_3 + 0x30) = local_f8;
    *(undefined8 *)(param_3 + 0x38) = uStack_f0;
    FUN_1402d1bd1(uVar6,uVar3);
    uVar6 = FUN_1402d1bd1(local_70,local_68);
    uVar7 = (undefined7)((ulonglong)uVar6 >> 8);
  }
  return CONCAT71(uVar7,cVar2 != '\x03');
}


