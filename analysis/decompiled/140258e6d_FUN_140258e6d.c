// FUN_140258e6d @ 140258e6d size=113

void FUN_140258e6d(undefined1 *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined1 local_20 [8];
  undefined8 local_18;
  
  switch(param_2) {
  case 0:
    param_1[1] = 0;
    break;
  case 1:
    param_1[1] = 1;
    break;
  case 2:
    param_1[1] = 2;
    break;
  case 3:
    param_1[1] = 3;
    break;
  case 4:
    param_1[1] = 4;
    break;
  case 5:
    param_1[1] = 5;
    break;
  default:
    local_20[0] = 1;
    local_18 = param_2;
    uVar2 = FUN_14047ddfa(local_20,&PTR_s_variant_index_0_<__i_<_6_1404efd38,&DAT_1405669e0);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = 1;
    goto LAB_140258eaf;
  }
  uVar1 = 0;
LAB_140258eaf:
  *param_1 = uVar1;
  return;
}


