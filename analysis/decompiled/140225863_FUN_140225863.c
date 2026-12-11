// FUN_140225863 @ 140225863 size=50

void FUN_140225863(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_14009bd74(param_2 + 0x10);
  if (lVar2 == 0) {
    FUN_140478581();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_14007b6b9(param_1,*(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x10));
  return;
}


