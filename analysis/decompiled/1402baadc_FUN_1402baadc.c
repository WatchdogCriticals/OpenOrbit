// FUN_1402baadc @ 1402baadc size=282

undefined8 FUN_1402baadc(ulonglong param_1,ulonglong param_2)

{
  int *piVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar4 = param_2;
  if (*(byte *)(param_1 + 0x881) < 2) {
    FUN_1403043f4(param_1);
    *(byte *)(param_1 + 0x881) = *(byte *)(param_1 + 0x881) | 2;
  }
  piVar1 = (int *)(param_1 + 0x420);
  while( true ) {
    if (*(longlong *)(param_1 + 0xb0) == 0) {
      if (*piVar1 == 2) {
        uVar3 = FUN_1403f99c6(*(undefined8 *)(param_1 + 0x440));
        param_2 = uVar4;
      }
      else {
        uVar3 = FUN_1402b2c72(piVar1);
      }
      if ((uVar3 & 1) != 0) {
        return 1;
      }
      if (param_2 != 0) {
        uVar5 = (uint)param_2 & 3;
        switch(uVar5) {
        case 0:
          cVar2 = *(char *)(param_2 + 0x10);
          break;
        case 1:
          cVar2 = *(char *)(param_2 + 0x1f);
          break;
        case 2:
          cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 8))(param_2 >> 0x20);
          break;
        case 3:
          cVar2 = (char)(param_2 >> 0x20);
        }
        if (cVar2 != '\a') {
          return 0;
        }
        if (1 < uVar5 - 2) {
          if ((param_2 & 3) == 0) {
            return 0;
          }
          (**(code **)(param_2 + 0x17))(param_2 - 1);
        }
      }
      return 0;
    }
    uVar4 = param_1;
    uVar3 = FUN_1402ba9e0(piVar1,param_1,param_2);
    if (uVar3 == 2) {
      return 1;
    }
    if ((uVar3 & 1) != 0) break;
    if (uVar4 == 0) {
      return 0;
    }
  }
  return 0;
}


