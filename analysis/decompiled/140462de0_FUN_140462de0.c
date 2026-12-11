// FUN_140462de0 @ 140462de0 size=51

void FUN_140462de0(ulonglong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  
  param_2 = param_2 - (longlong)param_1;
  lVar1 = 4;
  do {
    *param_1 = *(ulonglong *)((longlong)param_1 + param_2) & -param_3 ^ *param_1 & ~-param_3;
    param_1 = param_1 + 1;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}


