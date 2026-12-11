// FUN_1402b2594 @ 1402b2594 size=185

ulonglong FUN_1402b2594(undefined8 param_1,longlong param_2,undefined8 param_3,longlong param_4,
                       longlong param_5)

{
  int *piVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = 0;
  do {
    if (param_5 * 0x10 == lVar3) {
      return 0;
    }
    piVar1 = (int *)(param_4 + lVar3);
    lVar3 = lVar3 + 0x10;
  } while (*piVar1 == 0);
  do {
    lVar3 = param_4;
    uVar2 = FUN_14031e973(param_2,param_4,param_5);
    if ((uVar2 & 1) != 0) {
      return 1;
    }
    while (*(longlong *)(param_2 + 0xb0) != 0) {
      lVar4 = param_2;
      uVar2 = FUN_1402b264d(param_1,param_2,param_3);
      if (uVar2 != 0) {
        if (uVar2 != 2) {
          return uVar2;
        }
        goto LAB_1402b261d;
      }
      if (lVar4 == 0) {
LAB_1402b261d:
        return (ulonglong)((uint)(lVar3 == 0) * 2);
      }
    }
    if (lVar3 != 0) {
      return 0;
    }
  } while( true );
}


