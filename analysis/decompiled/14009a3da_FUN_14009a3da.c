// FUN_14009a3da @ 14009a3da size=105

void FUN_14009a3da(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  plVar1 = (longlong *)param_1[3];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 3);
  }
  FUN_1400011d8(*param_1,param_1[1],1,1);
  uVar2 = param_1[4];
  puVar3 = (undefined8 *)param_1[5];
  if ((code *)*puVar3 != (code *)0x0) {
    (*(code *)*puVar3)(uVar2);
  }
  if (puVar3[1] == 0) {
    return;
  }
  FUN_140006e1f(uVar2,puVar3[2]);
  return;
}


