// FUN_1403f0e70 @ 1403f0e70 size=139

void FUN_1403f0e70(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  FUN_1403f1a29(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[2];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f19ab();
  }
  FUN_140363ac0(param_1 + 7);
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140363c00(param_1 + 7);
    }
  }
  uVar2 = param_1[5];
  FUN_1403f28e1(uVar2,param_1[6]);
  FUN_1400011d8(param_1[4],uVar2,8,0x10);
  plVar1 = (longlong *)param_1[8];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


