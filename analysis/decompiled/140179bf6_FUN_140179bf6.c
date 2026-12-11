// FUN_140179bf6 @ 140179bf6 size=123

void FUN_140179bf6(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x3130) == '\0') {
    lVar2 = param_1 + 0x188;
  }
  else {
    if (*(char *)(param_1 + 0x3130) != '\x03') {
      return;
    }
    lVar2 = param_1 + 0x1958;
  }
  FUN_14017d22c(lVar2);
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


