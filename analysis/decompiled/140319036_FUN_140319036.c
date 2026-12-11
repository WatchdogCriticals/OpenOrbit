// FUN_140319036 @ 140319036 size=138

void FUN_140319036(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  char local_30;
  undefined2 local_2f;
  undefined1 local_2d;
  uint local_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  FUN_140312e1b(&local_30);
  if (local_30 == -1) {
    uVar3 = (ulonglong)local_2c;
    lVar2 = FUN_140312e79(param_2);
    if (lVar2 != 0) {
      param_1[1] = 0xffffffffffffffff;
      param_1[2] = lVar2;
      param_1[3] = uVar3;
      uVar1 = 0;
      goto LAB_1403190a3;
    }
    param_1[1] = 0xb;
    param_1[3] = 0;
  }
  else {
    *(undefined1 *)((longlong)param_1 + 0xb) = local_2d;
    *(undefined2 *)((longlong)param_1 + 9) = local_2f;
    param_1[2] = local_28;
    param_1[3] = uStack_20;
    *(char *)(param_1 + 1) = local_30;
    *(uint *)((longlong)param_1 + 0xc) = local_2c;
  }
  uVar1 = 1;
LAB_1403190a3:
  *param_1 = uVar1;
  return;
}


