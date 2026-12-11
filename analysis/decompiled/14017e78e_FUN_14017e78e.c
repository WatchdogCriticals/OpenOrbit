// FUN_14017e78e @ 14017e78e size=123

void FUN_14017e78e(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x3a10) == '\0') {
    lVar2 = param_1;
  }
  else {
    if (*(char *)(param_1 + 0x3a10) != '\x03') {
      return;
    }
    lVar2 = param_1 + 0x1c40;
  }
  FUN_14018056e(lVar2);
  FUN_140084d02(param_1 + 0x38a0);
  plVar1 = *(longlong **)(param_1 + 0x3880);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403bd3cf(*(undefined8 *)(param_1 + 0x3880));
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x3888),*(undefined8 *)(param_1 + 0x3890),1,1);
  return;
}


