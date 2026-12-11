// FUN_1400e6b3c @ 1400e6b3c size=132

void FUN_1400e6b3c(undefined8 *param_1)

{
  longlong *plVar1;
  byte bVar2;
  longlong local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  plVar1 = (longlong *)*param_1;
  bVar2 = 2;
  if (*(byte *)(param_1 + 2) != 2) {
    bVar2 = *(byte *)(param_1 + 2) ^ 1;
  }
  FUN_140061e72(&local_38,plVar1[0x17],param_1[1],bVar2);
  if ((local_38 != -1) && ((uint)local_38 < 3)) {
    FUN_1400011d8(local_30,local_28,1,1);
  }
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7b0d(param_1);
    return;
  }
  return;
}


