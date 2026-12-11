// FUN_14038281c @ 14038281c size=57

void FUN_14038281c(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  if (param_2 != 0) {
    lVar2 = 0;
    do {
      plVar1 = *(longlong **)(param_1 + lVar2);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_140022a5e();
      }
      lVar2 = lVar2 + 0x18;
    } while (param_2 * 0x18 != lVar2);
  }
  return;
}


