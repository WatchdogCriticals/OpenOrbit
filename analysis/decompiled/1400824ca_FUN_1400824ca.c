// FUN_1400824ca @ 1400824ca size=104

void FUN_1400824ca(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined1 param_5)

{
  longlong *plVar1;
  longlong local_78 [7];
  undefined1 local_40 [24];
  undefined4 local_28;
  undefined1 local_24;
  
  plVar1 = (longlong *)*param_1;
  FUN_1400262c1(local_40,param_3);
  local_24 = param_5;
  local_28 = param_4;
  FUN_14008258c(local_78,plVar1,local_40);
  if (local_78[0] != -1) {
    FUN_1400827b6(local_78);
  }
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b834f(plVar1);
  }
  return;
}


