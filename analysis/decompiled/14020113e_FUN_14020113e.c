// FUN_14020113e @ 14020113e size=156

undefined8 FUN_14020113e(undefined8 *param_1,float param_2,float param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  int in_EDX;
  int iVar4;
  
  if (param_3 <= param_2) {
    iVar4 = *(int *)(param_1 + 1);
    if (iVar4 == -1) {
      iVar4 = in_EDX;
      uVar3 = FUN_1403646e0();
      *param_1 = uVar3;
      *(int *)(param_1 + 1) = iVar4;
    }
    else {
      uVar3 = *param_1;
    }
    if (*(int *)(param_1 + 3) == -1) {
      uVar1 = FUN_140364840(uVar3);
      if (uVar1 < 0x1e) goto LAB_140201156;
    }
    else {
      uVar1 = FUN_140364840(param_1[2]);
      uVar2 = FUN_140364840(uVar3);
      if (uVar2 < 0x1e) {
        return 0;
      }
      if (uVar1 < 600) {
        return 0;
      }
    }
    uVar3 = FUN_1403646e0();
    param_1[2] = uVar3;
    *(int *)(param_1 + 3) = iVar4;
    *(undefined4 *)(param_1 + 1) = 0xffffffff;
    uVar3 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0xffffffff;
LAB_140201156:
    uVar3 = 0;
  }
  return uVar3;
}


