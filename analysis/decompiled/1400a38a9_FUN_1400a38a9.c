// FUN_1400a38a9 @ 1400a38a9 size=165

void FUN_1400a38a9(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  longlong *plVar1;
  longlong *local_158;
  undefined1 local_150 [248];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  plVar1 = (longlong *)*param_1;
  local_158 = plVar1;
  local_58 = param_2;
  local_50 = param_3;
  FUN_140469a10(local_150,param_4,0xf8);
  local_48 = param_5;
  local_40 = param_6;
  FUN_1400a394e(&local_158,param_2,param_3,local_150,param_5,param_6);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(&local_158);
  }
  return;
}


