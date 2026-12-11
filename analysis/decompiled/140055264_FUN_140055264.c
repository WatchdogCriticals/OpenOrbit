// FUN_140055264 @ 140055264 size=40

void FUN_140055264(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140055431();
  if (lVar2 != -1) {
    FUN_14046a627(lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


