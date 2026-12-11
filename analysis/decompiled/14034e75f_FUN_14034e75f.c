// FUN_14034e75f @ 14034e75f size=147

void FUN_14034e75f(undefined1 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  if (*param_2 == 0) {
    lVar1 = param_2[1];
    if (((uint)((ulonglong)lVar1 >> 0x34) & 0x7ff) < 0x7ff) {
      FUN_14034e7f2();
      uVar2 = 2;
      uVar4 = 2;
    }
    else {
      uVar2 = 0;
      uVar4 = 0xffffffffffffffff;
    }
    *param_1 = uVar2;
    *(undefined8 *)(param_1 + 8) = uVar4;
    *(longlong *)(param_1 + 0x10) = lVar1;
  }
  else {
    if ((int)*param_2 == 1) {
      uVar3 = param_2[1];
      *param_1 = 2;
      *(undefined8 *)(param_1 + 8) = 0;
    }
    else {
      uVar3 = param_2[1];
      *param_1 = 2;
      *(ulonglong *)(param_1 + 8) = uVar3 >> 0x3f;
    }
    *(ulonglong *)(param_1 + 0x10) = uVar3;
  }
  return;
}


