// FUN_14018cf76 @ 14018cf76 size=134

void FUN_14018cf76(undefined1 *param_1,int *param_2,longlong param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  if (param_3 == 4) {
    if (*param_2 != 0x7466656c) goto LAB_14018cfd9;
    param_1[1] = 0;
  }
  else if (param_3 == 6) {
    if ((short)param_2[1] != 0x7265 || *param_2 != 0x746e6563) {
LAB_14018cfd9:
      uVar2 = FUN_140487f00(param_2,param_3,&PTR_s_left_1404eddf8,3);
      *(undefined8 *)(param_1 + 8) = uVar2;
      uVar1 = 1;
      goto LAB_14018cfd1;
    }
    param_1[1] = 1;
  }
  else {
    if ((param_3 != 5) || ((char)param_2[1] != 't' || *param_2 != 0x68676972)) goto LAB_14018cfd9;
    param_1[1] = 2;
  }
  uVar1 = 0;
LAB_14018cfd1:
  *param_1 = uVar1;
  return;
}


