// FUN_140409977 @ 140409977 size=191

longlong FUN_140409977(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  
  uVar5 = (ulonglong)*(uint *)(param_1 + 0x2c);
  lVar1 = *(longlong *)(param_1 + 8);
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  if (uVar5 != 0) {
    if (uVar5 < uVar2) {
      if (*(char *)(lVar1 + uVar5) < -0x40) {
LAB_14040999b:
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_140572078;
        uVar7 = uVar2;
        goto LAB_140409a2f;
      }
    }
    else if (uVar2 != uVar5) goto LAB_14040999b;
  }
  lVar4 = 1;
  if ((2 < uVar2 - uVar5) &&
     (*(char *)(lVar1 + 2 + uVar5) == '/' && *(short *)(lVar1 + uVar5) == 0x2f3a)) {
    uVar7 = (ulonglong)*(uint *)(param_1 + 0x30);
    uVar6 = *(uint *)(param_1 + 0x2c) + 3;
    if (uVar6 < *(uint *)(param_1 + 0x30)) {
      uVar5 = (ulonglong)uVar6;
      if (((uVar2 < uVar7) || ((uVar6 != 0 && (*(char *)(lVar1 + uVar5) < -0x40)))) ||
         ((uVar2 != uVar7 && (*(char *)(lVar1 + uVar7) < -0x40)))) {
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_140571da8;
LAB_140409a2f:
        FUN_14046c1c0(lVar1,uVar2,uVar5,uVar7,ppuVar8);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      lVar4 = lVar1 + uVar5;
    }
  }
  return lVar4;
}


