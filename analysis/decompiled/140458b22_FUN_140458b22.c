// FUN_140458b22 @ 140458b22 size=147

ulonglong FUN_140458b22(longlong *param_1,ulonglong param_2)

{
  void *_Memory;
  undefined2 *puVar1;
  __uint64 _Var2;
  undefined8 unaff_RSI;
  ulonglong uVar3;
  
  uVar3 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if ((ulonglong)param_1[1] < param_2) {
    if (param_2 == 0xffffffffffffffff) {
      uVar3 = 0;
    }
    else {
      _Var2 = 0xffffffffffffffff;
      if (-1 < (longlong)(param_2 + 1)) {
        _Var2 = param_2 * 2 + 2;
      }
      puVar1 = operator_new(_Var2);
      if (*param_1 == 0) {
        *puVar1 = 0;
      }
      else {
        FUN_140469a10(puVar1,param_1[2],*param_1 * 2 + 2);
      }
      if ((param_1[2] != 0) && (_Memory = (void *)param_1[2], _Memory != (void *)0x0)) {
        free(_Memory);
      }
      param_1[2] = (longlong)puVar1;
      param_1[1] = param_2;
    }
  }
  return uVar3 & 0xffffffff;
}


