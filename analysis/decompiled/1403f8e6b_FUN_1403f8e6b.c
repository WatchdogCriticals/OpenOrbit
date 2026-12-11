// FUN_1403f8e6b @ 1403f8e6b size=70

longlong * FUN_1403f8e6b(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  undefined **ppuVar4;
  
  plVar3 = (longlong *)*param_1;
  if (plVar3 == (longlong *)0x0) {
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_14056a758;
LAB_1403f8eaa:
    FUN_14046c1e0(ppuVar4);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (plVar3 == param_1) {
    plVar3 = (longlong *)0x0;
  }
  else {
    lVar1 = *plVar3;
    if (lVar1 == 0) {
      ppuVar4 = &PTR_s____cargo_registry_src_index_crat_14056a770;
      goto LAB_1403f8eaa;
    }
    *param_1 = lVar1;
    *(longlong **)(lVar1 + 8) = param_1;
    *plVar3 = 0;
    plVar3[1] = 0;
  }
  return plVar3;
}


