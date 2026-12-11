// FUN_14045e840 @ 14045e840 size=68

void FUN_14045e840(longlong *param_1)

{
  longlong lVar1;
  longlong local_38;
  longlong alStack_30 [6];
  
  local_38 = 0xfffffffffffda - *param_1;
  lVar1 = 0;
  do {
    alStack_30[lVar1] = 0xffffffffffffe - param_1[lVar1 + 1];
    lVar1 = lVar1 + 1;
  } while (lVar1 < 4);
  FUN_14045cbfc(param_1,&local_38);
  return;
}


