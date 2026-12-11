// FUN_1400a7ffc @ 1400a7ffc size=191

void FUN_1400a7ffc(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (*(char *)(param_1 + 0x218) == '\0') {
    plVar1 = *(longlong **)(param_1 + 0xf8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1400abbe5(*(undefined8 *)(param_1 + 0xf8));
    }
    FUN_140076be5(param_1);
    FUN_1400011d8(*(undefined8 *)(param_1 + 0xe0),*(undefined8 *)(param_1 + 0xe8),1,1);
  }
  else {
    if (*(char *)(param_1 + 0x218) != '\x03') {
      return;
    }
    FUN_1400abba5(param_1 + 0x110);
    plVar1 = *(longlong **)(param_1 + 0xf8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1400abbe5(*(undefined8 *)(param_1 + 0xf8));
    }
  }
  uVar2 = *(undefined8 *)(param_1 + 0x100);
  puVar3 = *(undefined8 **)(param_1 + 0x108);
  if ((code *)*puVar3 != (code *)0x0) {
    (*(code *)*puVar3)(uVar2);
  }
  if (puVar3[1] == 0) {
    return;
  }
  FUN_140006e1f(uVar2,puVar3[2]);
  return;
}


