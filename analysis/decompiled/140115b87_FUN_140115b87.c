// FUN_140115b87 @ 140115b87 size=88

void FUN_140115b87(undefined1 *param_1,char *param_2,longlong param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  if (param_3 == 1) {
    if (*param_2 == 'y') {
      param_1[1] = 1;
    }
    else {
      if (*param_2 != 'x') {
        param_3 = 1;
        goto LAB_140115bbc;
      }
      param_1[1] = 0;
    }
    uVar1 = 0;
  }
  else {
LAB_140115bbc:
    uVar2 = FUN_140487f50(param_2,param_3,&PTR_s_x_1404ed510,2);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = 1;
  }
  *param_1 = uVar1;
  return;
}


