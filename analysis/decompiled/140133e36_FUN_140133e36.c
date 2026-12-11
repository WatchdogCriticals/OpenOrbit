// FUN_140133e36 @ 140133e36 size=115

void FUN_140133e36(undefined1 *param_1,longlong *param_2,longlong param_3)

{
  undefined1 uVar1;
  
  if (param_3 == 9) {
    if ((char)param_2[1] == 't' && *param_2 == 0x68676965486e696d) {
      uVar1 = 1;
      goto LAB_140133e96;
    }
    if ((char)param_2[1] == 't' && *param_2 == 0x686769654878616d) {
      uVar1 = 3;
      goto LAB_140133e96;
    }
  }
  else if (param_3 == 8) {
    if (*param_2 == 0x68746469576e696d) {
      uVar1 = 0;
      goto LAB_140133e96;
    }
    if (*param_2 == 0x687464695778616d) {
      uVar1 = 2;
      goto LAB_140133e96;
    }
  }
  uVar1 = 4;
LAB_140133e96:
  param_1[1] = uVar1;
  *param_1 = 0;
  return;
}


