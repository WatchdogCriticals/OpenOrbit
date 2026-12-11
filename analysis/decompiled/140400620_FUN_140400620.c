// FUN_140400620 @ 140400620 size=403

undefined8
FUN_140400620(longlong *param_1,char param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  
  lVar1 = param_1[2];
  iVar2 = FUN_1404003d9();
  if (param_2 != '\x02') {
    if ((iVar2 == 0x5c) && (param_1[6] != 0)) {
      (**(code **)(param_1[7] + 0x28))(param_1[6],0);
    }
    if ((lVar1 == 0) || (*(char *)(param_1[1] + -1 + lVar1) != '/')) {
      if (*param_1 == lVar1) {
        FUN_14046c962(param_1,lVar1,1,1,1);
      }
      *(undefined1 *)(param_1[1] + lVar1) = 0x2f;
      param_1[2] = lVar1 + 1;
    }
    goto LAB_140400742;
  }
  if (iVar2 < 0x2f) {
    if (iVar2 != -1) {
      if (iVar2 == 0x23) {
        return param_4;
      }
LAB_14040067f:
      if (*param_1 == lVar1) {
        FUN_14046c962(param_1,lVar1,1,1,1);
      }
      *(undefined1 *)(param_1[1] + lVar1) = 0x2f;
      param_1[2] = lVar1 + 1;
    }
  }
  else if (iVar2 != 0x2f) {
    if (iVar2 == 0x3f) {
      return param_4;
    }
    goto LAB_14040067f;
  }
  param_2 = '\x02';
LAB_140400742:
  uVar3 = FUN_1403ff2aa(param_1,param_2,param_3,lVar1,param_4,param_5);
  return uVar3;
}


