// FUN_1400ca7b7 @ 1400ca7b7 size=180

longlong FUN_1400ca7b7(longlong param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar4 = param_4 * 0x80;
    lVar3 = param_4 * 0xe0;
    param_1 = FUN_1400ca7b7(param_1,param_1 + lVar4,param_1 + lVar3,param_4);
    param_2 = FUN_1400ca7b7(param_2,param_2 + lVar4,param_2 + lVar3,param_4);
    param_3 = FUN_1400ca7b7(param_3,lVar4 + param_3,lVar3 + param_3,param_4);
  }
  uVar1 = *(ulonglong *)(param_1 + 0x18);
  uVar2 = *(ulonglong *)(param_2 + 0x18);
  if (uVar2 < *(ulonglong *)(param_3 + 0x18) != uVar1 < uVar2) {
    param_2 = param_3;
  }
  if (uVar1 < *(ulonglong *)(param_3 + 0x18) != uVar1 < uVar2) {
    param_2 = param_1;
  }
  return param_2;
}


