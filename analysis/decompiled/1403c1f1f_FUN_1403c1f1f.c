// FUN_1403c1f1f @ 1403c1f1f size=141

void FUN_1403c1f1f(ulonglong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong *local_18;
  ulonglong **local_10;
  undefined1 *local_8;
  
  lVar1 = 2;
  if (0x8000000000000028 < *param_1) {
    lVar1 = *param_1 + 0x7fffffffffffffd7;
  }
  if (lVar1 == 0) {
    local_18 = param_1 + 1;
    local_10 = &local_18;
    local_8 = &LAB_1403eea69;
    FUN_1400131a0(*param_2,param_2[1],&DAT_140574e6c);
    return;
  }
  if (lVar1 == 1) {
    FUN_140013360(param_2,"receiving on a closed channel",0x1d);
    return;
  }
  FUN_1403be485();
  return;
}


