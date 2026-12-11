// FUN_1402eaec5 @ 1402eaec5 size=100

longlong * FUN_1402eaec5(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  longlong local_228;
  undefined1 local_220 [528];
  
  lVar1 = -2;
  if (param_3 == 0x10) {
    FUN_1402ecbcd(&local_228,0,param_2);
    if (local_228 == -1) {
      lVar1 = -2;
    }
    else {
      FUN_140469a10(param_1 + 1,local_220,0x208);
      lVar1 = local_228;
    }
  }
  *param_1 = lVar1;
  return param_1;
}


