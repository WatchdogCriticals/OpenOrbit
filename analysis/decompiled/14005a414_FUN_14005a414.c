// FUN_14005a414 @ 14005a414 size=164

longlong * FUN_14005a414(int param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  code *pcVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_3 != 0) {
    lVar5 = 0;
    do {
      plVar1 = *(longlong **)(param_2 + lVar5);
      uVar4 = plVar1[2];
      if (0x7ffffffffffffffe < uVar4) {
        FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e25d8);
LAB_14005a4b6:
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      plVar1[2] = uVar4 + 1;
      if ((int)plVar1[0x1f] == param_1) {
        *plVar1 = *plVar1 + 1;
        plVar3 = plVar1;
        if (*plVar1 != 0) {
LAB_14005a498:
          plVar1[2] = uVar4;
          return plVar3;
        }
        goto LAB_14005a4b6;
      }
      if (plVar1[8] != -1) {
        plVar3 = (longlong *)FUN_14005a414(param_1,plVar1[9],plVar1[10]);
        uVar4 = plVar1[2] - 1;
        if (plVar3 != (longlong *)0x0) goto LAB_14005a498;
      }
      plVar1[2] = uVar4;
      lVar5 = lVar5 + 8;
    } while (param_3 * 8 != lVar5);
  }
  return (longlong *)0x0;
}


