// FUN_140001321 @ 140001321 size=67

ulonglong FUN_140001321(ulonglong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  if ((param_1[2] < *param_1) && (lVar2 = FUN_140001364(param_1,param_1[2],1,1), lVar2 != -1)) {
    FUN_14046a627(lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return param_1[1];
}


