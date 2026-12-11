// FUN_1402f230c @ 1402f230c size=67

ulonglong FUN_1402f230c(ulonglong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  if ((param_1[2] < *param_1) && (lVar2 = FUN_140001364(param_1,param_1[2],8,8), lVar2 != -1)) {
    FUN_14046a627(lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return param_1[1];
}


