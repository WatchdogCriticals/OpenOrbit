// FUN_1403f8bd8 @ 1403f8bd8 size=54

void FUN_1403f8bd8(undefined8 *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140054248(param_1,*param_1,1,0x80,0x80);
  if (lVar2 != -1) {
    FUN_14046a627(lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


