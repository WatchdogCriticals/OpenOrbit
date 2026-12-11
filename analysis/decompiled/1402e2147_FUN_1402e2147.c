// FUN_1402e2147 @ 1402e2147 size=65

longlong * FUN_1402e2147(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar1 = *param_2;
  *param_2 = 2;
  if (lVar1 == 2) {
    FUN_14046c280("`Ready` polled after completion/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/core\\src\\future\\ready.rs"
                  ,0x1f,&DAT_14054c478);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar3 = param_2[2];
  param_1[1] = param_2[1];
  param_1[2] = lVar3;
  *param_1 = lVar1;
  return param_1;
}


