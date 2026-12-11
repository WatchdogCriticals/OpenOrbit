// FUN_14036ac40 @ 14036ac40 size=27

void FUN_14036ac40(undefined4 param_1)

{
  code *pcVar1;
  
  FUN_14036ac60();
  FUN_14036acb0(param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


