// FUN_14004081e @ 14004081e size=85

longlong FUN_14004081e(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x3f8);
  uVar3 = uVar1;
  if (0xfd < uVar1) {
    uVar3 = *(ulonglong *)(param_1 + 8);
  }
  if (uVar3 < param_2) {
    FUN_14046c060(param_2,uVar3,uVar3,param_3);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar1 < 0xfe) {
    param_1 = param_1 + 4;
  }
  else {
    param_1 = *(longlong *)(param_1 + 0x10);
  }
  return param_1 + param_2 * 4;
}


