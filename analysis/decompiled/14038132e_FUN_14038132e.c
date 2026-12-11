// FUN_14038132e @ 14038132e size=181

void FUN_14038132e(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_1;
  lVar1 = param_1[2];
  if (lVar1 == lVar2) {
    FUN_14046a7b0(param_1);
    lVar2 = *param_1;
  }
  lVar3 = param_1[1];
  *(char *)(lVar3 + lVar1) = (char)param_2;
  param_1[2] = lVar1 + 1;
  if (lVar1 + 1 == lVar2) {
    FUN_14046a7b0(param_1);
    lVar2 = *param_1;
    lVar3 = param_1[1];
  }
  *(char *)(lVar3 + 1 + lVar1) = (char)((ulonglong)param_2 >> 8);
  param_1[2] = lVar1 + 2;
  if (lVar1 + 2 == lVar2) {
    FUN_14046a7b0(param_1);
    lVar3 = param_1[1];
  }
  *(char *)(lVar3 + 2 + lVar1) = (char)((ulonglong)param_2 >> 0x10);
  param_1[2] = lVar1 + 3;
  if (lVar1 + 3 == *param_1) {
    FUN_14046a7b0(param_1);
  }
  *(char *)(param_1[1] + 3 + lVar1) = (char)((ulonglong)param_2 >> 0x18);
  param_1[2] = lVar1 + 4;
  return;
}


