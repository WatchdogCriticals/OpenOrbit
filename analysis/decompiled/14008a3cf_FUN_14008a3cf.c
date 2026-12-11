// FUN_14008a3cf @ 14008a3cf size=89

void FUN_14008a3cf(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  FUN_140363ac0(param_1 + 3);
  plVar1 = (longlong *)param_1[3];
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140363c00(param_1 + 3);
    }
  }
  uVar2 = param_1[1];
  FUN_1403f28e1(uVar2,param_1[2]);
  FUN_1400011d8(*param_1,uVar2,8,0x10);
  return;
}


