// FUN_140409893 @ 140409893 size=228

longlong FUN_140409893(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  
  uVar5 = (ulonglong)*(uint *)(param_1 + 0x2c);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar3 = *(ulonglong *)(param_1 + 0x10);
  if (uVar5 != 0) {
    if (uVar5 < uVar3) {
      if (*(char *)(lVar2 + uVar5) < -0x40) {
LAB_1404098b4:
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_140572078;
        uVar7 = uVar3;
        goto LAB_1404098c6;
      }
    }
    else if (uVar3 != uVar5) goto LAB_1404098b4;
  }
  if ((2 < uVar3 - uVar5) &&
     (*(char *)(lVar2 + 2 + uVar5) == '/' && *(short *)(lVar2 + uVar5) == 0x2f3a)) {
    uVar1 = *(uint *)(param_1 + 0x30);
    uVar5 = (ulonglong)uVar1;
    if (uVar1 != (uint)uVar3) {
      if (uVar3 <= uVar5) {
        FUN_14046c139(uVar5,uVar3,&PTR_s____cargo_registry_src_index_crat_140571a78);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      if (*(char *)(lVar2 + uVar5) == ':') {
        uVar5 = (ulonglong)(uVar1 + 1);
        uVar6 = *(int *)(param_1 + 0x34) - 1;
        uVar7 = (ulonglong)uVar6;
        if (((uVar1 + 1 <= uVar6) && (uVar7 <= uVar3)) &&
           ((uVar3 == uVar5 ||
            (((uVar5 == 0 || (-0x41 < *(char *)(lVar2 + uVar5))) &&
             ((uVar3 == uVar7 || (-0x41 < *(char *)(lVar2 + uVar7))))))))) {
          return lVar2 + uVar5;
        }
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_140571da8;
LAB_1404098c6:
        FUN_14046c1c0(lVar2,uVar3,uVar5,uVar7,ppuVar8);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
    }
  }
  return 0;
}


