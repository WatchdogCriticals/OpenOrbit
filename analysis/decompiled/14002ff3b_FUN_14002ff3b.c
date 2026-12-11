// FUN_14002ff3b @ 14002ff3b size=138

int FUN_14002ff3b(longlong param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = *(char **)(param_1 + 8);
  pcVar5 = *(char **)(param_1 + 0x10);
  if (pcVar4 <= pcVar5) {
    return 0x30001;
  }
  cVar1 = *pcVar5;
  *(char **)(param_1 + 0x10) = pcVar5 + 1;
  if ((byte)(cVar1 - 0x30U) < 10) {
    if (pcVar4 <= pcVar5 + 1) {
      return 0x30001;
    }
    cVar2 = pcVar5[1];
    *(char **)(param_1 + 0x10) = pcVar5 + 2;
    if ((byte)(cVar2 - 0x30U) < 10) {
      if (pcVar4 <= pcVar5 + 2) {
        return 0x30001;
      }
      cVar3 = pcVar5[2];
      *(char **)(param_1 + 0x10) = pcVar5 + 3;
      if ((byte)(cVar3 - 0x30U) < 10) {
        return ((uint)(byte)(cVar3 - 0x30U) +
               (uint)(byte)(cVar2 * '\n' + 0x20) + (uint)(byte)(cVar1 - 0x30U) * 100) * 0x10000;
      }
      return 0x30002;
    }
  }
  return 0x30002;
}


