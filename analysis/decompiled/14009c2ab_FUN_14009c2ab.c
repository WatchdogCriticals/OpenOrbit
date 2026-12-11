// FUN_14009c2ab @ 14009c2ab size=125

void FUN_14009c2ab(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong *local_1d0;
  undefined1 local_1c8 [160];
  undefined8 local_128;
  undefined8 local_120;
  undefined1 local_118 [248];
  
  plVar1 = (longlong *)*param_1;
  local_1d0 = plVar1;
  FUN_140469a10(local_1c8,param_2,0xb0);
  FUN_140469a10(local_118,param_3,0xf8);
  FUN_14009c35d(local_118,plVar1 + 2,local_128,local_120);
  FUN_140084df2(local_1c8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(&local_1d0);
  }
  return;
}


