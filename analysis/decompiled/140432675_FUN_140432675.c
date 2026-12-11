// FUN_140432675 @ 140432675 size=169

void FUN_140432675(undefined1 *param_1,longlong param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined **ppuVar5;
  ulonglong uVar6;
  
  uVar4 = (ulonglong)param_3;
  if (param_3 < 4) {
    uVar6 = (ulonglong)param_4;
    if (param_4 < 4) {
      uVar1 = *(undefined1 *)(param_2 + uVar4);
      uVar4 = uVar6;
      if (param_4 < param_3) {
        uVar4 = (ulonglong)param_3;
      }
      uVar2 = *(undefined1 *)(param_2 + uVar6);
      param_1[0x60] = uVar1;
      param_1[0x61] = uVar1;
      param_1[0x62] = uVar1;
      param_1[99] = uVar1;
      param_1[100] = uVar1;
      param_1[0x65] = uVar1;
      param_1[0x66] = uVar1;
      param_1[0x67] = uVar1;
      param_1[0x68] = uVar1;
      param_1[0x69] = uVar1;
      param_1[0x6a] = uVar1;
      param_1[0x6b] = uVar1;
      param_1[0x6c] = uVar1;
      param_1[0x6d] = uVar1;
      param_1[0x6e] = uVar1;
      param_1[0x6f] = uVar1;
      param_1[0x70] = uVar2;
      param_1[0x71] = uVar2;
      param_1[0x72] = uVar2;
      param_1[0x73] = uVar2;
      param_1[0x74] = uVar2;
      param_1[0x75] = uVar2;
      param_1[0x76] = uVar2;
      param_1[0x77] = uVar2;
      param_1[0x78] = uVar2;
      param_1[0x79] = uVar2;
      param_1[0x7a] = uVar2;
      param_1[0x7b] = uVar2;
      param_1[0x7c] = uVar2;
      param_1[0x7d] = uVar2;
      param_1[0x7e] = uVar2;
      param_1[0x7f] = uVar2;
      *(ulonglong *)(param_1 + 0x80) = uVar4 + 0x10;
      param_1[0x88] = param_3;
      param_1[0x89] = param_4;
      *param_1 = uVar1;
      param_1[1] = uVar1;
      param_1[2] = uVar1;
      param_1[3] = uVar1;
      param_1[4] = uVar1;
      param_1[5] = uVar1;
      param_1[6] = uVar1;
      param_1[7] = uVar1;
      param_1[8] = uVar1;
      param_1[9] = uVar1;
      param_1[10] = uVar1;
      param_1[0xb] = uVar1;
      param_1[0xc] = uVar1;
      param_1[0xd] = uVar1;
      param_1[0xe] = uVar1;
      param_1[0xf] = uVar1;
      param_1[0x10] = uVar1;
      param_1[0x11] = uVar1;
      param_1[0x12] = uVar1;
      param_1[0x13] = uVar1;
      param_1[0x14] = uVar1;
      param_1[0x15] = uVar1;
      param_1[0x16] = uVar1;
      param_1[0x17] = uVar1;
      param_1[0x18] = uVar1;
      param_1[0x19] = uVar1;
      param_1[0x1a] = uVar1;
      param_1[0x1b] = uVar1;
      param_1[0x1c] = uVar1;
      param_1[0x1d] = uVar1;
      param_1[0x1e] = uVar1;
      param_1[0x1f] = uVar1;
      param_1[0x20] = uVar2;
      param_1[0x21] = uVar2;
      param_1[0x22] = uVar2;
      param_1[0x23] = uVar2;
      param_1[0x24] = uVar2;
      param_1[0x25] = uVar2;
      param_1[0x26] = uVar2;
      param_1[0x27] = uVar2;
      param_1[0x28] = uVar2;
      param_1[0x29] = uVar2;
      param_1[0x2a] = uVar2;
      param_1[0x2b] = uVar2;
      param_1[0x2c] = uVar2;
      param_1[0x2d] = uVar2;
      param_1[0x2e] = uVar2;
      param_1[0x2f] = uVar2;
      param_1[0x30] = uVar2;
      param_1[0x31] = uVar2;
      param_1[0x32] = uVar2;
      param_1[0x33] = uVar2;
      param_1[0x34] = uVar2;
      param_1[0x35] = uVar2;
      param_1[0x36] = uVar2;
      param_1[0x37] = uVar2;
      param_1[0x38] = uVar2;
      param_1[0x39] = uVar2;
      param_1[0x3a] = uVar2;
      param_1[0x3b] = uVar2;
      param_1[0x3c] = uVar2;
      param_1[0x3d] = uVar2;
      param_1[0x3e] = uVar2;
      param_1[0x3f] = uVar2;
      *(ulonglong *)(param_1 + 0x40) = uVar4 | 0x20;
      param_1[0x48] = param_3;
      param_1[0x49] = param_4;
      return;
    }
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_140577008;
    uVar4 = uVar6;
  }
  else {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_140576ff0;
  }
  FUN_14046c139(uVar4,4,ppuVar5);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


