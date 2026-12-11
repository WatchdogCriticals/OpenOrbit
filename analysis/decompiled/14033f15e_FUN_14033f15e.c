// FUN_14033f15e @ 14033f15e size=112

void FUN_14033f15e(char *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  plVar1 = *(longlong **)(param_1 + 0x28);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0x30));
  }
  if ((*param_1 == '\0') && (*(longlong *)(param_1 + 8) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),1,1);
  }
  FUN_14032e119(param_1 + 0x40);
  lVar2 = 0;
  do {
    param_1[lVar2 + 0x128] = '\0';
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x40);
  return;
}


