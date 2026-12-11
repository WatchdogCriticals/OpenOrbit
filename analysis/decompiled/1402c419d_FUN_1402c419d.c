// FUN_1402c419d @ 1402c419d size=184

void FUN_1402c419d(longlong *param_1,longlong *param_2,undefined8 param_3)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  undefined **ppuVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  if (param_2 == (longlong *)0x0) {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_14054b0b0;
LAB_1402c424e:
    FUN_14046c1e0(ppuVar5);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  plVar7 = param_2 + 7;
  if ((int)param_2[7] != -2) {
    FUN_1402c3f74(plVar7);
  }
  FUN_140469a10(plVar7,param_3,0x88);
  cVar3 = FUN_1402c3fb4(param_2 + 2);
  if (cVar3 == '\0') {
    lVar1 = *plVar7;
    *plVar7 = -2;
    if (lVar1 == -2) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_14054b0c8;
      goto LAB_1402c424e;
    }
    plVar6 = param_2 + 8;
    plVar7 = param_1;
    for (lVar4 = 0x10; plVar7 = plVar7 + 1, lVar4 != 0; lVar4 = lVar4 + -1) {
      *plVar7 = *plVar6;
      plVar6 = plVar6 + 1;
    }
    *param_1 = lVar1;
  }
  else {
    *param_1 = -2;
  }
  LOCK();
  *param_2 = *param_2 + -1;
  UNLOCK();
  if (*param_2 == 0) {
    FUN_1402c3f07(param_2);
    return;
  }
  return;
}


