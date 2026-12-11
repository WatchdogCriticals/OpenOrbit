// FUN_14010f988 @ 14010f988 size=117

void FUN_14010f988(int *param_1)

{
  longlong *plVar1;
  
  if (*param_1 != 2) {
    FUN_1400011d8(*(undefined8 *)(param_1 + 4),*(undefined8 *)(param_1 + 6),1,1);
  }
  FUN_1400849c3(param_1 + 0xc);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x92),*(undefined8 *)(param_1 + 0x94),1,1);
  plVar1 = *(longlong **)(param_1 + 0x98);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 0x98);
    return;
  }
  return;
}


