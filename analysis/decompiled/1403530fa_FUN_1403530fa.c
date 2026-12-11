// FUN_1403530fa @ 1403530fa size=200

ulonglong FUN_1403530fa(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  ulonglong uVar2;
  
  if (param_3 == 0) {
LAB_1403531ad:
    uVar2 = 0;
  }
  else {
LAB_14035312d:
    do {
      cVar1 = (**(code **)(param_1[1] + 0x18))(*param_1,param_2,param_3);
      if (cVar1 == '\0') goto LAB_1403531ad;
      uVar2 = FUN_140362d80(0x2a,&DAT_140558e68,9);
      switch((uint)uVar2 & 3) {
      case 0:
        if (*(char *)(uVar2 + 0x10) != '#') {
          return uVar2;
        }
        goto LAB_14035312d;
      case 1:
        if (*(char *)(uVar2 + 0x1f) != '#') {
          return uVar2;
        }
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
        goto LAB_14035312d;
      case 2:
        cVar1 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))(uVar2 >> 0x20);
        if (cVar1 == '\0') {
          return uVar2;
        }
        goto LAB_14035312d;
      }
      cVar1 = (char)(uVar2 >> 0x20);
      if (10 < (uint)(uVar2 >> 0x22)) {
        cVar1 = -1;
      }
    } while (cVar1 == '#');
  }
  return uVar2;
}


