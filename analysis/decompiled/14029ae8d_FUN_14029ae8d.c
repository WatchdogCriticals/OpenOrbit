// FUN_14029ae8d @ 14029ae8d size=164

void FUN_14029ae8d(undefined1 *param_1,longlong *param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  switch(param_3) {
  case 4:
    if ((int)*param_2 == 0x656c6469) {
      param_1[1] = 0;
LAB_14029af04:
      uVar1 = 0;
      goto LAB_14029af06;
    }
    break;
  case 6:
    if (*(short *)((longlong)param_2 + 4) == 0x6465 && (int)*param_2 == 0x73756170) {
      param_1[1] = 2;
      goto LAB_14029af04;
    }
    break;
  case 7:
    if (*(int *)((longlong)param_2 + 3) == 0x676e696e && (int)*param_2 == 0x6e6e7572) {
      param_1[1] = 1;
      goto LAB_14029af04;
    }
    break;
  case 8:
    if (*param_2 == 0x64656873696e6966) {
      param_1[1] = 3;
      goto LAB_14029af04;
    }
  }
  uVar2 = FUN_140487f00(param_2,param_3,&PTR_s_idlerunning_1404ed9a0,4);
  *(undefined8 *)(param_1 + 8) = uVar2;
  uVar1 = 1;
LAB_14029af06:
  *param_1 = uVar1;
  return;
}


