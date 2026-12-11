// FUN_1402c40e2 @ 1402c40e2 size=187

void FUN_1402c40e2(longlong *param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  undefined **ppuVar5;
  
  if (param_2 == (longlong *)0x0) {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_14054b0b0;
LAB_1402c4196:
    FUN_14046c1e0(ppuVar5);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  plVar1 = param_2 + 7;
  if ((int)param_2[7] != -3) {
    FUN_1402c4067(plVar1);
  }
  FUN_140469a10(plVar1,param_3,0x108);
  cVar4 = FUN_1402c3fb4(param_2 + 2);
  if (cVar4 == '\0') {
    lVar2 = *plVar1;
    *plVar1 = -3;
    if (lVar2 == -3) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_14054b0c8;
      goto LAB_1402c4196;
    }
    FUN_140469a10(param_1 + 1,param_2 + 8,0x100);
    *param_1 = lVar2;
  }
  else {
    *param_1 = -3;
  }
  LOCK();
  *param_2 = *param_2 + -1;
  UNLOCK();
  if (*param_2 == 0) {
    FUN_1402c3ffa(param_2);
    return;
  }
  return;
}


