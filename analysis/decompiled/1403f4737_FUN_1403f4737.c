// FUN_1403f4737 @ 1403f4737 size=92

void FUN_1403f4737(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  lVar1 = param_1[1];
  lVar2 = param_1[3];
  if (lVar2 - lVar1 != 0) {
    uVar4 = 0;
    do {
      plVar3 = *(longlong **)(lVar1 + uVar4 * 8);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_1403f216c(*(undefined8 *)(lVar1 + uVar4 * 8));
      }
      uVar4 = uVar4 + 1;
    } while ((ulonglong)(lVar2 - lVar1) >> 3 != uVar4);
  }
  FUN_1400011d8(param_1[2],*param_1,8,8);
  return;
}


