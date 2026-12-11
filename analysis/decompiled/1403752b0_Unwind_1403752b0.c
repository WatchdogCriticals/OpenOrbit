// Unwind@1403752b0 @ 1403752b0 size=60

void Unwind_1403752b0(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  longlong *plVar2;
  
  bVar1 = *(byte *)(param_2 + 0x14d);
  plVar2 = *(longlong **)(param_2 + 0xf0);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140362120();
  }
  *(byte *)(param_2 + 0x14e) = bVar1 & 1;
  return;
}


