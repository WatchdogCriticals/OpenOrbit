// FUN_1403f6efc @ 1403f6efc size=54

void FUN_1403f6efc(undefined8 *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140054248(param_1,*param_1,1,8,0x10);
  if (lVar2 != -1) {
    FUN_14046a627(lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


