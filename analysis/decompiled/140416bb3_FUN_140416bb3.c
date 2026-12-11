// FUN_140416bb3 @ 140416bb3 size=171

void FUN_140416bb3(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),1,1);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),1,1);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x80),1,1);
  lVar1 = *(longlong *)(param_1 + 0x98);
  lVar2 = *(longlong *)(param_1 + 0xa0);
  if (lVar2 != 0) {
    lVar4 = 0;
    do {
      plVar3 = *(longlong **)(lVar1 + lVar4 * 8);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x10))();
      }
      lVar4 = lVar4 + 1;
    } while (lVar2 != lVar4);
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x90),lVar1,8,8);
  return;
}


