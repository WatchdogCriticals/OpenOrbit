// FUN_140061776 @ 140061776 size=143

void FUN_140061776(undefined4 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong lVar4;
  
  if (param_3 != 0) {
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_2 + lVar4);
      if (*(longlong *)(lVar1 + 0x10) != 0) {
        FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e2870);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *(undefined8 *)(lVar1 + 0x10) = 0xffffffffffffffff;
      plVar3 = (longlong *)FUN_140058ff3(lVar1 + 0x80,param_1);
      if ((plVar3 != (longlong *)0x0) && (*plVar3 = *plVar3 + -1, *plVar3 == 0)) {
        FUN_1400597e6(plVar3);
      }
      if (*(longlong *)(lVar1 + 0x40) != -1) {
        FUN_140061776(param_1,*(undefined8 *)(lVar1 + 0x48),*(undefined8 *)(lVar1 + 0x50));
      }
      *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + 1;
      lVar4 = lVar4 + 8;
    } while (param_3 * 8 != lVar4);
  }
  return;
}


