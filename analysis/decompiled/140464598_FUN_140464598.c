// FUN_140464598 @ 140464598 size=60

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_140464598(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_1405b8e70; puVar1 < &DAT_1405b8e70; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}


