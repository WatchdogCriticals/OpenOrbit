// FUN_14002980d @ 14002980d size=203

longlong * FUN_14002980d(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined **ppuVar7;
  
  if (*param_1 == 2) {
    uVar3 = param_1[3] + 1;
    if (*(ulonglong *)(param_1[2] + 0x28) <= uVar3) {
      return (longlong *)0x0;
    }
    param_1[3] = uVar3;
    plVar4 = (longlong *)(uVar3 * 0x68 + *(longlong *)(param_1[2] + 0x20));
  }
  else {
    lVar1 = param_1[2];
    uVar3 = param_1[3];
    uVar5 = *(ulonglong *)(lVar1 + 0x28);
    if (uVar5 <= uVar3) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404c08c8;
LAB_1400298d1:
      FUN_14046c139(uVar3,uVar5,ppuVar7);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    plVar4 = (longlong *)(uVar3 * 0x68 + *(longlong *)(lVar1 + 0x20));
    if (*param_1 != 0) {
      uVar3 = param_1[1];
      uVar5 = *(ulonglong *)(lVar1 + 0x40);
      if (uVar5 <= uVar3) {
        ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404c08e0;
        goto LAB_1400298d1;
      }
      lVar1 = *(longlong *)(lVar1 + 0x38) + uVar3 * 0x48;
      lVar6 = 2;
      if (*(char *)(lVar1 + 0x10) != '\0') {
        param_1[1] = *(longlong *)(lVar1 + 0x18);
        lVar6 = 1;
      }
      *param_1 = lVar6;
      goto LAB_1400298ae;
    }
  }
  lVar1 = plVar4[1];
  *param_1 = 2 - *plVar4;
  param_1[1] = lVar1;
LAB_1400298ae:
  return plVar4 + 8;
}


