// FUN_1402b19ca @ 1402b19ca size=92

void FUN_1402b19ca(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1402b1d1c(param_1 + 0x38);
  plVar1 = *(longlong **)(param_1 + 0x60);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1402b1a9f();
  }
  if (*(char *)(param_1 + 0x30) != '\x02') {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0x20))
              (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),
               *(undefined8 *)(param_1 + 0x20));
  }
  plVar1 = *(longlong **)(param_1 + 0x68);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1402b1afa(plVar1,*(undefined8 *)(param_1 + 0x70));
      return;
    }
  }
  return;
}


