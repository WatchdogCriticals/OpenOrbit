// FUN_1402f0c75 @ 1402f0c75 size=270

longlong FUN_1402f0c75(byte param_1,undefined8 param_2,undefined1 *param_3,longlong param_4)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined **ppuVar6;
  ulonglong uVar7;
  char local_58 [56];
  
  local_58[0x20] = '\0';
  local_58[0x21] = '\0';
  local_58[0x22] = '\0';
  local_58[0x23] = '\0';
  local_58[0x24] = '\0';
  local_58[0x25] = '\0';
  local_58[0x26] = '\0';
  local_58[0x27] = '\0';
  local_58[0x28] = '\0';
  local_58[0x29] = '\0';
  local_58[0x2a] = '\0';
  local_58[0x2b] = '\0';
  local_58[0x2c] = '\0';
  local_58[0x2d] = '\0';
  local_58[0x2e] = '\0';
  local_58[0x2f] = '\0';
  local_58[0x10] = '\0';
  local_58[0x11] = '\0';
  local_58[0x12] = '\0';
  local_58[0x13] = '\0';
  local_58[0x14] = '\0';
  local_58[0x15] = '\0';
  local_58[0x16] = '\0';
  local_58[0x17] = '\0';
  local_58[0x18] = '\0';
  local_58[0x19] = '\0';
  local_58[0x1a] = '\0';
  local_58[0x1b] = '\0';
  local_58[0x1c] = '\0';
  local_58[0x1d] = '\0';
  local_58[0x1e] = '\0';
  local_58[0x1f] = '\0';
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_58[8] = '\0';
  local_58[9] = '\0';
  local_58[10] = '\0';
  local_58[0xb] = '\0';
  local_58[0xc] = '\0';
  local_58[0xd] = '\0';
  local_58[0xe] = '\0';
  local_58[0xf] = '\0';
  local_58[0x30] = 0;
  uVar5 = (ulonglong)param_1 * 0x10 | 0x21;
  FUN_1402ee5f3(param_2,(ulonglong)param_1 * 2 + 4,local_58 + 1,(ulonglong)param_1 * 0x10 + 0x20);
  uVar2 = 0;
  while (local_58[uVar2] == '\0') {
    uVar2 = uVar2 + 1;
    if (uVar5 == uVar2) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14054f068);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  uVar2 = (longlong)(local_58[uVar2] >> 7) + uVar2;
  uVar7 = uVar5 - uVar2;
  if (uVar5 < uVar2) {
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14054f080;
    uVar7 = uVar5;
LAB_1402f0d57:
    FUN_14046c060(uVar2,uVar5,uVar7,ppuVar6);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_4 == 0) {
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14054f098;
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    *param_3 = 2;
    if (param_4 != 1) {
      param_3[1] = (char)uVar7;
      if (uVar7 <= param_4 - 2U) {
        FUN_140469a10(param_3 + 2,local_58 + uVar2,uVar7);
        return uVar7 + 2;
      }
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14054f0c8;
      uVar2 = 0;
      uVar5 = uVar7;
      uVar7 = param_4 - 2U;
      goto LAB_1402f0d57;
    }
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14054f0b0;
    uVar3 = 1;
    uVar4 = 1;
  }
  FUN_14046c139(uVar3,uVar4,ppuVar6);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


