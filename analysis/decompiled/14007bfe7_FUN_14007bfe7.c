// FUN_14007bfe7 @ 14007bfe7 size=186

void FUN_14007bfe7(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (*param_1 != -1) {
    FUN_1400011d8(*param_1,param_1[1],1,1);
    plVar1 = (longlong *)param_1[8];
    if (plVar1 != (longlong *)0x0) {
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_1403df19c();
      }
    }
    lVar2 = param_1[4];
    lVar4 = param_1[5];
    if (lVar4 != 0) {
      lVar3 = lVar2;
      do {
        FUN_14007af86(lVar3);
        lVar3 = lVar3 + 0x60;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    FUN_1400011d8(param_1[3],lVar2,8,0x60);
    plVar1 = (longlong *)param_1[6];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_14039ce48();
    }
    if (param_1[9] != 0) {
      FUN_14006e1ce();
    }
    plVar1 = (longlong *)param_1[7];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_14039cde0();
      return;
    }
  }
  return;
}


