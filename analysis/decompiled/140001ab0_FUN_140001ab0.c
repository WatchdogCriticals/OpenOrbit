// FUN_140001ab0 @ 140001ab0 size=140

void FUN_140001ab0(longlong *param_1,uint param_2)

{
  longlong lVar1;
  
  lVar1 = param_1[2];
  if ((ulonglong)(*param_1 - lVar1) < 4) {
    FUN_14046a690(param_1,lVar1,4);
    lVar1 = param_1[2];
  }
  *(uint *)(param_1[1] + lVar1) =
       (param_2 >> 4 & 0x3f00 | (param_2 & 0xfc0) << 10 | (param_2 & 0x3f) << 0x18) +
       (param_2 >> 0x12) + -0x7f7f7f10;
  param_1[2] = lVar1 + 4;
  return;
}


