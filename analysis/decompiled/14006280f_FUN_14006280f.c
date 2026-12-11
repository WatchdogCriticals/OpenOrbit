// FUN_14006280f @ 14006280f size=148

void FUN_14006280f(longlong param_1,longlong param_2,undefined4 param_3)

{
  longlong *plVar1;
  code *pcVar2;
  undefined **ppuVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
    if (*(int *)(param_1 + 0x60) == 0) {
      plVar1 = *(longlong **)(param_1 + 0x68);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_1403fc6c9();
      }
    }
    *(undefined4 *)(param_1 + 0x60) = 1;
    *(undefined4 *)(param_1 + 100) = param_3;
    local_20 = 0;
    local_28 = 1;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
    local_24 = param_3;
    if (*(longlong *)(param_2 + 0x10) == 0) {
      *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
      FUN_140060d47(param_2 + 0x18,&local_28);
      *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + 1;
      return;
    }
    ppuVar3 = &PTR_s____cargo_registry_src_index_crat_1404e1b88;
  }
  else {
    ppuVar3 = &PTR_s____cargo_registry_src_index_crat_14053f530;
  }
  FUN_14046c200(ppuVar3);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


