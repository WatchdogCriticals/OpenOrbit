// FUN_1400ae518 @ 1400ae518 size=30

void FUN_1400ae518(longlong param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_1400ae8c4(param_1 + 0x10);
  if (lVar2 == 0) {
    FUN_1404731bf();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


