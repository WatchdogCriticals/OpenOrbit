// FUN_140268006 @ 140268006 size=106

void FUN_140268006(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong local_50;
  undefined8 local_48;
  
  FUN_1403c1426(&local_50,param_3);
  if (local_50 == -1) {
    plVar1 = *(longlong **)(param_2 + 0x80);
    if (plVar1 != (longlong *)0x0) {
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_1403fc6c9();
      }
    }
    *(undefined8 *)(param_2 + 0x80) = local_48;
  }
  else {
    FUN_1400827b6(&local_50);
  }
  FUN_140469a10(param_1,param_2,0xd0);
  return;
}


