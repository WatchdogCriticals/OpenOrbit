// FUN_140060bb7 @ 140060bb7 size=400

void FUN_140060bb7(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 (*pauVar6) [16];
  ushort uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined1 (*pauVar10) [16];
  ulonglong uVar11;
  longlong lVar12;
  longlong local_60;
  uint local_58;
  uint uStack_54;
  longlong local_50;
  longlong lStack_48;
  
  uVar9 = *(ulonglong *)(param_2 + 0xd0);
  if (uVar9 == 0) {
    uVar9 = (ulonglong)*(uint *)(param_2 + 0xe0);
  }
  if ((param_5 == 0) || (FUN_14005e40e(&local_60,param_5,uVar9 & 0xffffffff), local_60 == -2)) {
    uVar11 = 0;
  }
  else {
    if (local_60 != -1) {
      param_1[2] = local_50;
      param_1[3] = lStack_48;
      *param_1 = local_60;
      param_1[1] = CONCAT44(uStack_54,local_58);
      return;
    }
    uVar11 = ((ulonglong)uStack_54 << 0x30) + (ulonglong)local_58 * 0x10000 + 1;
  }
  FUN_140056915(param_2,param_3,param_4,param_5);
  *(ulonglong *)(param_2 + 0x60) = uVar11;
  lVar12 = *(longlong *)(param_2 + 0x80);
  if (lVar12 != 0) {
    pauVar10 = *(undefined1 (**) [16])(param_2 + 0x68);
    auVar2 = *pauVar10;
    uVar8 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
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
    pauVar6 = pauVar10 + 1;
    do {
      uVar7 = (ushort)uVar8;
      while (uVar7 == 0) {
        auVar2 = *pauVar6;
        pauVar10 = pauVar10 + -0x18;
        pauVar6 = pauVar6 + 1;
        uVar7 = ((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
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
        uVar8 = (uint)uVar7;
      }
      uVar4 = 0;
      if (uVar8 != 0) {
        for (; (uVar8 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      lVar3 = *(longlong *)((longlong)pauVar10 + (ulonglong)uVar4 * -0x18 + -0x10);
      if (*(longlong *)(lVar3 + 0x10) != 0) {
        FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e1dd8);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      *(undefined8 *)(lVar3 + 0x10) = 0xffffffffffffffff;
      lVar1 = lVar3 + 0x18;
      if ((uVar11 & 1) == 0) {
        FUN_140059f1e(lVar1,uVar9 & 0xffffffff);
      }
      else {
        FUN_14005f6b3(lVar1,uVar9 & 0xffffffff,uVar11 >> 0x10);
        FUN_14005a04f(lVar1);
      }
      *(longlong *)(lVar3 + 0x10) = *(longlong *)(lVar3 + 0x10) + 1;
      uVar8 = uVar8 - 1 & uVar8;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  *param_1 = -1;
  return;
}


