// FUN_1403eafe4 @ 1403eafe4 size=63

void FUN_1403eafe4(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  
  if (param_2[2] == 0) {
    *param_1 = 0;
    param_1[2] = 0;
    return;
  }
  if (*param_2 == 0) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140567ba0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1403eaa85(param_1,*param_2,param_2[1]);
  return;
}


