// FUN_140365120 @ 140365120 size=85

void FUN_140365120(undefined8 *param_1)

{
  char *pcVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  param_1 = (undefined8 *)*param_1;
  pcVar1 = (char *)*param_1;
  puVar2 = (undefined8 *)param_1[1];
  *param_1 = 0;
  if (pcVar1 == (char *)0x0) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575be8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  pcVar1[4] = '\0';
  pcVar1[5] = '\0';
  pcVar1[6] = '\0';
  pcVar1[7] = '\0';
  if (*pcVar1 == '\0') {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140564b08);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *puVar2 = *(undefined8 *)(pcVar1 + 8);
  return;
}


