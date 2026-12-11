// FUN_1402454b1 @ 1402454b1 size=144

void FUN_1402454b1(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  undefined **ppuVar4;
  longlong *local_20;
  
  plVar1 = (longlong *)param_1[2];
  local_20 = plVar1;
  if (*(longlong *)(plVar1[0x16] + 0x10) == 0) {
    lVar2 = plVar1[0x17];
    *(undefined1 *)(plVar1[0x16] + 0x69) = *(undefined1 *)(param_1 + 3);
    if (*(longlong *)(lVar2 + 0x10) == 0) {
      *(undefined8 *)(lVar2 + 0x10) = 0xffffffffffffffff;
      FUN_14005c038(lVar2 + 0x18);
      *(longlong *)(lVar2 + 0x10) = *(longlong *)(lVar2 + 0x10) + 1;
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_1403b7e55(&local_20);
      }
      FUN_1400cb90f(*param_1,param_1[1]);
      FUN_140225895(*param_1,param_1[1]);
      return;
    }
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404e1978;
  }
  else {
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_14053f530;
  }
  FUN_14046c200(ppuVar4);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


