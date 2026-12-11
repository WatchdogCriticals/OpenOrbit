// FUN_140409730 @ 140409730 size=169

longlong FUN_140409730(longlong param_1)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined **ppuVar7;
  
  if (*(int *)(param_1 + 0x18) != 1) {
    return 0;
  }
  uVar4 = *(int *)(param_1 + 0x1c) + 1;
  uVar5 = (ulonglong)uVar4;
  if (*(char *)(param_1 + 0x20) == '\0') {
    lVar2 = *(longlong *)(param_1 + 8);
    uVar3 = *(ulonglong *)(param_1 + 0x10);
    if (uVar5 == 0) {
LAB_1404097b5:
      return lVar2 + uVar5;
    }
    if (uVar5 < uVar3) {
      if (-0x41 < *(char *)(lVar2 + uVar5)) goto LAB_1404097b5;
    }
    else if (uVar3 == uVar5) goto LAB_1404097b5;
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140572078;
    uVar6 = uVar3;
  }
  else {
    uVar6 = (ulonglong)*(uint *)(param_1 + 0x24);
    lVar2 = *(longlong *)(param_1 + 8);
    uVar3 = *(ulonglong *)(param_1 + 0x10);
    if (((uVar4 <= *(uint *)(param_1 + 0x24)) && (uVar6 <= uVar3)) &&
       ((uVar3 == uVar5 ||
        (((uVar5 == 0 || (-0x41 < *(char *)(lVar2 + uVar5))) &&
         ((uVar3 == uVar6 || (-0x41 < *(char *)(lVar2 + uVar6))))))))) {
      return lVar2 + uVar5;
    }
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140571da8;
  }
  FUN_14046c1c0(lVar2,uVar3,uVar5,uVar6,ppuVar7);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


