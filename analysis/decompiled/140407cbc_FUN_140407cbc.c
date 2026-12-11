// FUN_140407cbc @ 140407cbc size=175

longlong FUN_140407cbc(longlong param_1)

{
  code *pcVar1;
  uint *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined **ppuVar7;
  
  if (*(int *)(param_1 + 0x18) == 1) {
    puVar2 = (uint *)(param_1 + 0x1c);
  }
  else {
    if (*(char *)(param_1 + 0x20) == '\0') {
      uVar5 = (ulonglong)*(uint *)(param_1 + 0x3c);
      lVar3 = *(longlong *)(param_1 + 8);
      uVar4 = *(ulonglong *)(param_1 + 0x10);
      if (uVar5 == 0) {
LAB_140407d47:
        return lVar3 + uVar5;
      }
      if (uVar5 < uVar4) {
        if (-0x41 < *(char *)(lVar3 + uVar5)) goto LAB_140407d47;
      }
      else if (uVar4 == uVar5) goto LAB_140407d47;
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140572078;
      uVar6 = uVar4;
      goto LAB_140407d64;
    }
    puVar2 = (uint *)(param_1 + 0x24);
  }
  uVar6 = (ulonglong)*puVar2;
  uVar5 = (ulonglong)*(uint *)(param_1 + 0x3c);
  lVar3 = *(longlong *)(param_1 + 8);
  uVar4 = *(ulonglong *)(param_1 + 0x10);
  if (((*(uint *)(param_1 + 0x3c) <= *puVar2) && (uVar6 <= uVar4)) &&
     ((uVar4 == uVar5 ||
      (((uVar5 == 0 || (-0x41 < *(char *)(lVar3 + uVar5))) &&
       ((uVar4 == uVar6 || (-0x41 < *(char *)(lVar3 + uVar6))))))))) {
    return lVar3 + uVar5;
  }
  ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140571da8;
LAB_140407d64:
  FUN_14046c1c0(lVar3,uVar4,uVar5,uVar6,ppuVar7);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


