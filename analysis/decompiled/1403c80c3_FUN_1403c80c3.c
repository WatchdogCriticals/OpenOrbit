// FUN_1403c80c3 @ 1403c80c3 size=64

void FUN_1403c80c3(undefined2 *param_1,longlong *param_2,ulonglong param_3,int param_4)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = param_2[1];
  uVar3 = uVar2;
  if (param_3 < uVar2) {
    uVar3 = param_3;
  }
  if (uVar2 - uVar3 < 4) {
    param_2[2] = uVar2;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  else {
    iVar1 = *(int *)(*param_2 + uVar3);
    param_2[2] = param_3 + 4;
    *(bool *)(param_1 + 1) = iVar1 == param_4;
  }
  *param_1 = 0xffff;
  return;
}


