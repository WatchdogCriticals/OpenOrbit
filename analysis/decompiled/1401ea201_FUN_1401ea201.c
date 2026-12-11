// FUN_1401ea201 @ 1401ea201 size=72

undefined8 FUN_1401ea201(ulonglong *param_1,ulonglong *param_2)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined4 extraout_var;
  
  uVar2 = *param_1 & *param_2;
  uVar3 = CONCAT71((int7)(uVar2 >> 8),uVar2 == 0xffffffffffffffff);
  if ((*param_1 != 0xffffffffffffffff) && (*param_2 != 0xffffffffffffffff)) {
    if (param_1[2] == param_2[2]) {
      iVar1 = memcmp((void *)param_1[1],(void *)param_2[1],param_1[2]);
      uVar3 = CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0);
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


