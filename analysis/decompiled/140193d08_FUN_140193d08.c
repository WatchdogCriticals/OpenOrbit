// FUN_140193d08 @ 140193d08 size=121

void FUN_140193d08(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (*(char *)(param_1 + 0x171) == '\x03') {
    if (*(char *)(param_1 + 0x168) == '\x03') {
      plVar2 = *(longlong **)(param_1 + 0x160);
      LOCK();
      lVar1 = *plVar2;
      if (lVar1 == 0xcc) {
        *plVar2 = 0x84;
      }
      UNLOCK();
      if (lVar1 != 0xcc) {
        (**(code **)(plVar2[2] + 0x20))();
      }
    }
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),1,1);
    param_1 = param_1 + 0x98;
  }
  else if (*(char *)(param_1 + 0x171) != '\0') {
    return;
  }
  FUN_14007ea27(param_1);
  return;
}


