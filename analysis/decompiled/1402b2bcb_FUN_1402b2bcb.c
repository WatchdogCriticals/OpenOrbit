// FUN_1402b2bcb @ 1402b2bcb size=167

void FUN_1402b2bcb(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  
  if (*param_1 == 2) {
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    FUN_1400011d8(param_1[4],param_1[5],8,0x10);
    return;
  }
  iVar2 = (int)*param_1;
  if (iVar2 == 3) {
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    FUN_1400011d8(param_1[4],param_1[5],1,1);
    return;
  }
  if (iVar2 == 7) {
    plVar1 = (longlong *)param_1[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,param_1[2]);
      return;
    }
  }
  return;
}


