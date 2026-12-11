// FUN_14025b8e1 @ 14025b8e1 size=204

void FUN_14025b8e1(undefined1 *param_1,longlong *param_2,undefined8 param_3)

{
  undefined1 uVar1;
  
  switch(param_3) {
  case 2:
    if ((short)*param_2 == 0x6469) {
      uVar1 = 0;
      goto LAB_14025b996;
    }
    break;
  case 4:
    if ((int)*param_2 == 0x74786574) {
      uVar1 = 1;
      goto LAB_14025b996;
    }
    if ((int)*param_2 == 0x6d657469) {
      uVar1 = 5;
      goto LAB_14025b996;
    }
    if ((int)*param_2 == 0x6e6f6369) {
      uVar1 = 6;
      goto LAB_14025b996;
    }
    break;
  case 5:
    if (*(char *)((longlong)param_2 + 4) == 's' && (int)*param_2 == 0x6d657469) {
      uVar1 = 7;
      goto LAB_14025b996;
    }
    break;
  case 7:
    if (*(int *)((longlong)param_2 + 3) == 0x64656c62 && (int)*param_2 == 0x62616e65) {
      uVar1 = 2;
      goto LAB_14025b996;
    }
    if (*(int *)((longlong)param_2 + 3) == 0x64656b63 && (int)*param_2 == 0x63656863) {
      uVar1 = 3;
      goto LAB_14025b996;
    }
    break;
  case 0xb:
    if (*(longlong *)((longlong)param_2 + 3) == 0x726f746172656c65 && *param_2 == 0x6172656c65636361
       ) {
      uVar1 = 4;
      goto LAB_14025b996;
    }
  }
  uVar1 = 8;
LAB_14025b996:
  param_1[1] = uVar1;
  *param_1 = 0;
  return;
}


