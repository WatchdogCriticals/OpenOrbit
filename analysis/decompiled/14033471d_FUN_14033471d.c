// FUN_14033471d @ 14033471d size=82

void FUN_14033471d(undefined8 param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  
  uVar1 = 1;
  if ((*param_2 ^ 0x8000000000000000) < 5) {
    uVar1 = *param_2 ^ 0x8000000000000000;
  }
  if (uVar1 == 2) {
    lVar2 = 0x10;
    lVar3 = 0x18;
  }
  else {
    if (uVar1 != 1) {
      return;
    }
    lVar2 = 8;
    lVar3 = 0x10;
  }
  FUN_140348900(param_1,*(longlong *)((longlong)param_2 + lVar2),
                *(longlong *)((longlong)param_2 + lVar3) + *(longlong *)((longlong)param_2 + lVar2))
  ;
  return;
}


