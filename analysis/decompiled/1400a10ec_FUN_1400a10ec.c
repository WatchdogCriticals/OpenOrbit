// FUN_1400a10ec @ 1400a10ec size=60

void FUN_1400a10ec(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_140351662(param_2);
  if (lVar1 == 0) {
    FUN_1403e818c(param_1,param_2);
    return;
  }
  param_1[1] = lVar1;
  *param_1 = 0xffffffffffffffff;
  return;
}


