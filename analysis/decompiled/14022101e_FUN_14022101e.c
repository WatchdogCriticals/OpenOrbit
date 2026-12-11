// FUN_14022101e @ 14022101e size=100

void FUN_14022101e(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  puVar2 = param_1 + 1;
  switch(*param_1) {
  case 0:
    plVar1 = (longlong *)*puVar2;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7d3f();
      return;
    }
    break;
  case 1:
    plVar1 = (longlong *)*puVar2;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7d8b();
      return;
    }
    break;
  case 2:
    plVar1 = (longlong *)*puVar2;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7e09();
      return;
    }
    break;
  case 3:
    plVar1 = (longlong *)*puVar2;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7e55();
      return;
    }
    break;
  default:
    plVar1 = (longlong *)*puVar2;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7cf3();
      return;
    }
  }
  return;
}


