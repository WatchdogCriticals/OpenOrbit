// FUN_1402f9c79 @ 1402f9c79 size=191

void FUN_1402f9c79(longlong *param_1,longlong *param_2)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar2 = param_2[2];
  uVar3 = param_2[1];
  uVar8 = uVar3;
  if (uVar3 < uVar2) {
    uVar8 = uVar2;
  }
  lVar4 = *param_2;
  uVar7 = uVar2;
  do {
    uVar6 = uVar7;
    uVar7 = uVar6 + 1;
    if (uVar7 - uVar8 == 1) goto LAB_1402f9d0f;
    cVar1 = *(char *)(lVar4 + -1 + uVar7);
    param_2[2] = uVar7;
  } while ((byte)(cVar1 + 0x9fU) < 6 || (byte)(cVar1 - 0x30U) < 10);
  if (cVar1 == '_') {
    if ((uVar3 < uVar6) ||
       (((uVar2 != uVar3 && (uVar2 != 0)) && (*(char *)(lVar4 + uVar2) < -0x40)))) {
      FUN_14046c1c0();
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    *param_1 = lVar4 + uVar2;
    param_1[1] = uVar6 - uVar2;
  }
  else {
LAB_1402f9d0f:
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 0;
  }
  return;
}


