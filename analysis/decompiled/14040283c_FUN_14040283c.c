// FUN_14040283c @ 14040283c size=125

void FUN_14040283c(undefined1 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined1 uVar5;
  
  lVar1 = *param_2;
  lVar4 = 0;
  if (lVar1 < -0x7ffffffffffffffe) {
    lVar4 = lVar1 + -0x7fffffffffffffff;
  }
  if (lVar4 == 0) {
    uVar5 = param_2[2] != 0;
  }
  else if (lVar4 == 1) {
    *(int *)(param_1 + 1) = (int)param_2[1];
    uVar5 = 2;
  }
  else {
    uVar2 = *(undefined4 *)((longlong)param_2 + 0xc);
    lVar4 = param_2[2];
    uVar3 = *(undefined4 *)((longlong)param_2 + 0x14);
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)(param_1 + 5) = uVar2;
    *(int *)(param_1 + 9) = (int)lVar4;
    *(undefined4 *)(param_1 + 0xd) = uVar3;
    uVar5 = 3;
  }
  *param_1 = uVar5;
  if ((lVar1 < -0x7ffffffffffffffe) || (lVar1 == -1)) {
    return;
  }
  FUN_1400011d8(lVar1,param_2[1],1,1);
  return;
}


