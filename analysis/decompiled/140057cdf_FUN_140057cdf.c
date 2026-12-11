// FUN_140057cdf @ 140057cdf size=235

void FUN_140057cdf(longlong param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  int iVar3;
  code *pcVar4;
  ushort uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 (*pauVar8) [16];
  longlong lVar9;
  longlong lVar10;
  undefined1 (*pauVar11) [16];
  
  if (param_2 != 0) {
    lVar9 = param_2 * 0x10 + param_1;
    do {
      lVar2 = *(longlong *)(param_1 + 8);
      if (lVar2 != 0) {
        uVar7 = *(ulonglong *)(lVar2 + 0x10);
        if (0x7ffffffffffffffe < uVar7) {
          FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e1df0);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        *(ulonglong *)(lVar2 + 0x10) = uVar7 + 1;
        lVar10 = *(longlong *)(lVar2 + 0x30);
        if (lVar10 != 0) {
          pauVar11 = *(undefined1 (**) [16])(lVar2 + 0x18);
          auVar1 = *pauVar11;
          uVar6 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          pauVar8 = pauVar11 + 1;
          do {
            uVar5 = (ushort)uVar6;
            while (uVar5 == 0) {
              auVar1 = *pauVar8;
              pauVar11 = pauVar11 + -0x10;
              pauVar8 = pauVar8 + 1;
              uVar5 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
                      (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
              uVar6 = (uint)uVar5;
            }
            iVar3 = 0;
            if (uVar6 != 0) {
              for (; (uVar6 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
              }
            }
            uVar6 = uVar6 - 1 & uVar6;
            DrawMenuBar(*(HWND *)((longlong)pauVar11 + (-0x10 - (ulonglong)(uint)(iVar3 << 4))));
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
          uVar7 = *(longlong *)(lVar2 + 0x10) - 1;
        }
        *(ulonglong *)(lVar2 + 0x10) = uVar7;
      }
      param_1 = param_1 + 0x10;
    } while (param_1 != lVar9);
  }
  return;
}


