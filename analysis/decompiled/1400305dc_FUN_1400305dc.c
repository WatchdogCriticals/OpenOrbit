// FUN_1400305dc @ 1400305dc size=54

void FUN_1400305dc(undefined8 *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140054248(param_1,*param_1,1,8,0x40);
  if (lVar2 != -1) {
    FUN_14046a627(lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


