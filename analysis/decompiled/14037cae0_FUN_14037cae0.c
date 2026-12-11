// FUN_14037cae0 @ 14037cae0 size=78

longlong FUN_14037cae0(ulonglong param_1,int param_2,ulonglong param_3,int param_4,
                      undefined8 param_5)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = param_1 + param_3;
  if (CARRY8(param_1,param_3)) {
LAB_14037cb17:
    FUN_14046c280(&DAT_14055c260,0x28,param_5);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (999999999 < (uint)(param_4 + param_2)) {
    if (lVar2 == -1) goto LAB_14037cb17;
    lVar2 = lVar2 + 1;
  }
  return lVar2;
}


