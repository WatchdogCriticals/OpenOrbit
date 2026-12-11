// FUN_14034bf4b @ 14034bf4b size=60

ulonglong * FUN_14034bf4b(ulonglong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  uVar1 = *param_1;
  if (uVar1 == 0xffffffffffffffff) {
    param_1 = (ulonglong *)0x1;
  }
  else if ((longlong)uVar1 < 0) {
    param_1 = (ulonglong *)FUN_14034bf87();
  }
  else {
    lVar2 = 0x3f;
    if (uVar1 != 0) {
      for (; uVar1 >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
  }
  return param_1;
}


