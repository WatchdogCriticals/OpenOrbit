// FUN_1404345c2 @ 1404345c2 size=67

ulonglong FUN_1404345c2(ulonglong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  if ((param_1[2] < *param_1) && (lVar2 = FUN_140001364(param_1,param_1[2],8,0x28), lVar2 != -1)) {
    FUN_14046a627(lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return param_1[1];
}


