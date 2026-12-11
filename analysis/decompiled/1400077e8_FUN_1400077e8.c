// FUN_1400077e8 @ 1400077e8 size=135

undefined8 FUN_1400077e8(byte *param_1,ulonglong param_2)

{
  byte bVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined **ppuVar4;
  
  if (param_2 == 0) {
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404b2478;
    uVar3 = 0;
    param_2 = 0;
    goto LAB_140007847;
  }
  bVar1 = *param_1;
  if (bVar1 < 0xc0) {
    uVar3 = 1;
    if ((byte)(bVar1 + 0x9f) < 0x1a) {
      *param_1 = bVar1 & 0x5f;
    }
  }
  else if (bVar1 < 0xe0) {
    if (param_2 == 1) {
      ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404b24a8;
      uVar3 = 1;
      param_2 = 1;
LAB_140007847:
      FUN_14046c139(uVar3,param_2,ppuVar4);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    param_1[1] = param_1[1] ^ 0x20;
    uVar3 = 2;
  }
  else {
    if (param_2 < 3) {
      ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404b2490;
      uVar3 = 2;
      goto LAB_140007847;
    }
    param_1[2] = param_1[2] ^ 5;
    uVar3 = 3;
  }
  return uVar3;
}


