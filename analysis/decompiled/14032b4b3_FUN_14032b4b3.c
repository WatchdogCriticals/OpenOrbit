// FUN_14032b4b3 @ 14032b4b3 size=74

void FUN_14032b4b3(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1402db98e();
  plVar1 = *(longlong **)(param_1 + 0x30);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0x38));
  }
  if (*(longlong *)(param_1 + 0x18) == -1) {
    return;
  }
  FUN_1400011d8(*(longlong *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),1,1);
  return;
}


