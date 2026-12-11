// FUN_14025850a @ 14025850a size=189

void FUN_14025850a(undefined1 *param_1,undefined8 param_2)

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
  case 6:
    param_1[1] = 6;
    break;
  case 7:
    param_1[1] = 7;
    break;
  case 8:
    param_1[1] = 8;
    break;
  case 9:
    param_1[1] = 9;
    break;
  case 10:
    param_1[1] = 10;
    break;
  case 0xb:
    param_1[1] = 0xb;
    break;
  case 0xc:
    param_1[1] = 0xc;
    break;
  case 0xd:
    param_1[1] = 0xd;
    break;
  case 0xe:
    param_1[1] = 0xe;
    break;
  case 0xf:
    param_1[1] = 0xf;
    break;
  case 0x10:
    param_1[1] = 0x10;
    break;
  case 0x11:
    param_1[1] = 0x11;
    break;
  default:
    local_20[0] = 1;
    local_18 = param_2;
    uVar2 = FUN_14047ddfa(local_20,&PTR_s_variant_index_0_<__i_<_18_1404efd68,&DAT_1405669e0);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = 1;
    goto LAB_140258598;
  }
  uVar1 = 0;
LAB_140258598:
  *param_1 = uVar1;
  return;
}


