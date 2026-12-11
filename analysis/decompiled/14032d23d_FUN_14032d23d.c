// FUN_14032d23d @ 14032d23d size=93

undefined8 FUN_14032d23d(undefined8 param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  
  uVar1 = 1;
  if ((*param_2 ^ 0x8000000000000000) < 5) {
    uVar1 = *param_2 ^ 0x8000000000000000;
  }
  if (uVar1 == 1) {
    lVar2 = 8;
    lVar3 = 0x10;
  }
  else {
    if (uVar1 != 2) {
      return param_1;
    }
    lVar2 = 0x10;
    lVar3 = 0x18;
  }
  FUN_14032d99a(param_1,*(undefined8 *)((longlong)param_2 + lVar2),
                *(undefined8 *)((longlong)param_2 + lVar3));
  return param_1;
}


