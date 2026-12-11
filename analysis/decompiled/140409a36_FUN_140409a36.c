// FUN_140409a36 @ 140409a36 size=170

longlong FUN_140409a36(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  ushort uVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)*(uint *)(param_1 + 0x38);
  uVar1 = uVar6 + *(ushort *)(param_1 + 0x28);
  if ((ulonglong)*(ushort *)(param_1 + 0x28) == 1) {
    uVar2 = *(ushort *)(param_1 + 0x2a);
    lVar5 = 1;
    if ((9 < uVar2) && (lVar5 = 2, 99 < uVar2)) {
      lVar5 = 3;
      if (999 < uVar2) {
        lVar5 = 5 - (ulonglong)(uVar2 < 10000);
      }
    }
    uVar6 = uVar6 + 1 + lVar5;
  }
  lVar5 = *(longlong *)(param_1 + 8);
  uVar3 = *(ulonglong *)(param_1 + 0x10);
  if (((uVar6 < uVar1) || (uVar3 < uVar6)) ||
     ((uVar1 != uVar3 &&
      (((uVar1 != 0 && (*(char *)(lVar5 + uVar1) < -0x40)) ||
       ((uVar6 != uVar3 && (*(char *)(lVar5 + uVar6) < -0x40)))))))) {
    FUN_14046c1c0(lVar5,uVar3,uVar1,uVar6,param_2);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  return lVar5 + uVar1;
}


