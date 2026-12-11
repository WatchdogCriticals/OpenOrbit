// FUN_14047ed60 @ 14047ed60 size=48

void FUN_14047ed60(undefined8 *param_1)

{
  char cVar1;
  code *pcVar2;
  
  cVar1 = *(char *)*param_1;
  *(char *)*param_1 = '\0';
  if (cVar1 != '\x01') {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575be8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_14047ed90();
  return;
}


