// FUN_14034fbca @ 14034fbca size=59

void FUN_14034fbca(undefined1 *param_1,longlong *param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  
  uVar2 = param_2[2];
  if (uVar2 < (ulonglong)param_2[1]) {
    uVar1 = *(undefined1 *)(*param_2 + uVar2);
    param_2[2] = uVar2 + 1;
    param_1[1] = uVar1;
    *param_1 = 0;
  }
  else {
    FUN_14047d372();
  }
  return;
}


