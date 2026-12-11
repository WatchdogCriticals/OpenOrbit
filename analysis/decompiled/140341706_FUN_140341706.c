// FUN_140341706 @ 140341706 size=116

undefined1 * FUN_140341706(undefined1 *param_1)

{
  code *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)FUN_140361f10(0,0x39);
  if (pcVar2 == (char *)0x0) {
    FUN_14046a627(1,0x39);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  builtin_strncpy(pcVar2,"TLS 1.2 connections do not support traffic secret updates",0x39);
  *param_1 = 0xd;
  *(undefined8 *)(param_1 + 8) = 0x39;
  *(char **)(param_1 + 0x10) = pcVar2;
  *(undefined8 *)(param_1 + 0x18) = 0x39;
  return param_1;
}


