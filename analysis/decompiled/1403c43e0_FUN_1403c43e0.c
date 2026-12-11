// FUN_1403c43e0 @ 1403c43e0 size=80

ulonglong FUN_1403c43e0(ulonglong *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 extraout_var;
  undefined8 uVar3;
  bool bVar4;
  
  uVar2 = 2;
  if ((longlong)*param_1 < 0) {
    uVar2 = *param_1 ^ 0x8000000000000000;
  }
  if (uVar2 == 0) {
    bVar4 = param_2 == (void *)0x0;
    uVar3 = 0;
  }
  else {
    if (uVar2 == 1) {
      return (ulonglong)(byte)param_1[1];
    }
    if (param_2 == (void *)0x0) {
      return 0;
    }
    if (param_1[2] != param_3) {
      return 0;
    }
    iVar1 = memcmp((void *)param_1[1],param_2,param_3);
    uVar3 = CONCAT44(extraout_var,iVar1);
    bVar4 = iVar1 == 0;
  }
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),bVar4);
}


