// FUN_14028d794 @ 14028d794 size=127

void FUN_14028d794(undefined1 *param_1,longlong *param_2,longlong param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  if (param_3 == 9) {
    if ((char)param_2[1] == 'n' && *param_2 == 0x776f64746e756f63) {
      param_1[1] = 0;
    }
    else {
      if ((char)param_2[1] != 'h' || *param_2 != 0x63746177706f7473) {
        param_3 = 9;
        goto LAB_14028d7f0;
      }
      param_1[1] = 1;
    }
    uVar1 = 0;
  }
  else {
LAB_14028d7f0:
    uVar2 = FUN_140487f00(param_2,param_3,&PTR_s_countdown_1404eda20,2);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = 1;
  }
  *param_1 = uVar1;
  return;
}


