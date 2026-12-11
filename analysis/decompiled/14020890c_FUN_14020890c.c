// FUN_14020890c @ 14020890c size=170

void FUN_14020890c(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  
  lVar1 = *(longlong *)(param_1 + 200);
  lVar2 = *(longlong *)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 0xd0) = 0;
  if (lVar2 != 0) {
    lVar5 = 0;
    do {
      plVar3 = *(longlong **)(lVar1 + lVar5);
      plVar4 = (longlong *)FUN_14041df53(plVar3);
      if (((int)param_2 != 0) && (plVar4 != (longlong *)0x0)) {
        param_2 = *plVar4;
        (**(code **)(param_2 + 0x10))(plVar4);
      }
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar5 = lVar5 + 8;
    } while (lVar2 * 8 != lVar5);
  }
  FUN_14020989c();
  *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
  return;
}


