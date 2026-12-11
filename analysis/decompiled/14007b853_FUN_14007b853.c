// FUN_14007b853 @ 14007b853 size=100

void FUN_14007b853(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (param_2 == 0) {
    param_1[1] = 0xffffffffffffffff;
  }
  else {
    plVar2 = *(longlong **)(param_2 + 0x40);
    if (plVar2 != (longlong *)0x0) {
      LOCK();
      lVar1 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
      if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
    }
    FUN_140392be8(&local_30,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
    param_1[2] = local_28;
    param_1[3] = uStack_20;
    *param_1 = plVar2;
    param_1[1] = local_30;
  }
  return;
}


