// FUN_140363d60 @ 140363d60 size=71

void FUN_140363d60(char *param_1)

{
  longlong *plVar1;
  
  if (*param_1 != '\0') {
    FUN_140363ac0();
    plVar1 = *(longlong **)(param_1 + 8);
    if (plVar1 != (longlong *)0x0) {
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_140363c00();
        return;
      }
    }
  }
  return;
}


