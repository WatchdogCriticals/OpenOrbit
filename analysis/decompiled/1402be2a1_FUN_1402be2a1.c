// FUN_1402be2a1 @ 1402be2a1 size=208

ulonglong FUN_1402be2a1(undefined8 param_1,longlong param_2,undefined8 param_3,longlong param_4,
                       ulonglong param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_5 != 0) {
    uVar4 = 0;
    do {
      if (param_5 < uVar4) {
        FUN_14046c060(uVar4,param_5,param_5,&PTR_s____cargo_14054bc00);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      lVar3 = param_4 + uVar4;
      uVar2 = FUN_14031e926(param_2,lVar3,param_5 - uVar4);
      if ((uVar2 & 1) != 0) {
        return 1;
      }
      uVar4 = uVar4 + lVar3;
      while (*(longlong *)(param_2 + 0xb0) != 0) {
        lVar3 = param_2;
        uVar2 = FUN_1402be0c9(param_1,param_2,param_3);
        if (uVar2 != 0) {
          if (uVar2 != 2) {
            return uVar2;
          }
          goto LAB_1402be321;
        }
        if (lVar3 == 0) {
LAB_1402be321:
          return (ulonglong)((uint)(uVar4 == 0) * 2);
        }
      }
    } while (uVar4 != param_5);
  }
  return 0;
}


