// FUN_140116331 @ 140116331 size=114

void FUN_140116331(undefined1 *param_1,int *param_2,longlong param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  if (param_3 == 5) {
    if ((char)param_2[1] != 'h' || *param_2 != 0x74646977) {
LAB_140116380:
      uVar2 = FUN_140487f50(param_2,param_3,&PTR_s_width_1404ed530,2);
      *(undefined8 *)(param_1 + 8) = uVar2;
      uVar1 = 1;
      goto LAB_140116378;
    }
    param_1[1] = 0;
  }
  else {
    if ((param_3 != 6) || ((short)param_2[1] != 0x7468 || *param_2 != 0x67696568))
    goto LAB_140116380;
    param_1[1] = 1;
  }
  uVar1 = 0;
LAB_140116378:
  *param_1 = uVar1;
  return;
}


