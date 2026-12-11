// FUN_140407c53 @ 140407c53 size=105

longlong FUN_140407c53(longlong param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    lVar3 = 0;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(param_1 + 0x34);
    uVar5 = (ulonglong)*(uint *)(param_1 + 0x38);
    lVar3 = *(longlong *)(param_1 + 8);
    uVar1 = *(ulonglong *)(param_1 + 0x10);
    if (((*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x34)) || (uVar1 < uVar5)) ||
       ((uVar1 != uVar4 &&
        (((uVar4 != 0 && (*(char *)(lVar3 + uVar4) < -0x40)) ||
         ((uVar1 != uVar5 && (*(char *)(lVar3 + uVar5) < -0x40)))))))) {
      FUN_14046c1c0(lVar3);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar3 = lVar3 + uVar4;
  }
  return lVar3;
}


