// FUN_140010df1 @ 140010df1 size=88

longlong * FUN_140010df1(longlong *param_1,ulonglong param_2,longlong param_3,longlong param_4)

{
  if ((param_2 & 1) == 0) {
    FUN_140010c43(param_1,param_2,param_3,param_4);
  }
  else {
    param_2 = param_2 & 0xfffffffffffffffe;
    FUN_140469a10(param_2,param_3,param_4);
    *param_1 = (param_4 + param_3) - param_2;
    param_1[1] = param_2;
    param_1[2] = param_4;
  }
  return param_1;
}


