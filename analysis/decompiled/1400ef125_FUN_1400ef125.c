// FUN_1400ef125 @ 1400ef125 size=123

void FUN_1400ef125(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0xfd0) == '\0') {
    lVar2 = param_1 + 0x188;
  }
  else {
    if (*(char *)(param_1 + 0xfd0) != '\x03') {
      return;
    }
    lVar2 = param_1 + 0x8a8;
  }
  FUN_1400f10ec(lVar2);
  FUN_140084d02(param_1);
  plVar1 = *(longlong **)(param_1 + 0x180);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403bd3cf(*(undefined8 *)(param_1 + 0x180));
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x168),*(undefined8 *)(param_1 + 0x170),1,1);
  return;
}


