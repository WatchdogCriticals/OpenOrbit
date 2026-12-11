// FUN_140097a94 @ 140097a94 size=124

void FUN_140097a94(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14007a4bd(param_1 + 0x4e8);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x4d0),*(undefined8 *)(param_1 + 0x4d8),1,1);
  FUN_140097b7a(param_1);
  if (*(int *)(param_1 + 0x208) != -1) {
    FUN_14006dd6e(param_1 + 0x208);
  }
  if (*(char *)(param_1 + 0x580) != -1) {
    plVar1 = *(longlong **)(param_1 + 0x578);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7b0d((undefined8 *)(param_1 + 0x578));
      return;
    }
  }
  return;
}


