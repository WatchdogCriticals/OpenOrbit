// FUN_1402e131d @ 1402e131d size=109

void FUN_1402e131d(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  plVar1 = (longlong *)param_1[3];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1402e13c7();
  }
  lVar2 = param_1[1];
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    puVar4 = (undefined8 *)(lVar2 + 8);
    do {
      FUN_1400011d8(puVar4[-1],*puVar4,1,1);
      puVar4 = puVar4 + 0xb;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  FUN_1400011d8(*param_1,lVar2,8,0x58);
  return;
}


