// FUN_1403b7c51 @ 1403b7c51 size=162

void FUN_1403b7c51(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (undefined8 *)(param_1 + 8);
    do {
      switch(puVar2[-1]) {
      case 0:
        plVar1 = (longlong *)*puVar2;
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_1403b7d3f(puVar2);
        }
        break;
      case 1:
        plVar1 = (longlong *)*puVar2;
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_1403b7d8b(puVar2);
        }
        break;
      case 2:
        plVar1 = (longlong *)*puVar2;
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_1403b7e09(puVar2);
        }
        break;
      case 3:
        plVar1 = (longlong *)*puVar2;
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_1403b7e55(puVar2);
        }
        break;
      default:
        plVar1 = (longlong *)*puVar2;
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_1403b7cf3(puVar2);
        }
      }
      puVar2 = puVar2 + 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


