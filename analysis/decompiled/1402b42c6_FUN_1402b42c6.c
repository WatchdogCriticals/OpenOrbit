// FUN_1402b42c6 @ 1402b42c6 size=106

void FUN_1402b42c6(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  code *pcVar2;
  char *pcVar3;
  longlong lVar4;
  
  pcVar1 = (char *)*param_1;
  if (*pcVar1 == '\x01') {
    lVar4 = (ulonglong)(byte)pcVar1[1] + 4;
    pcVar3 = "http";
    if ((ulonglong)(byte)pcVar1[1] != 0) {
      pcVar3 = "http";
    }
  }
  else {
    if (*pcVar1 != '\x02') {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_1404c2240);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    pcVar3 = *(char **)(*(longlong *)(pcVar1 + 8) + 8);
    lVar4 = *(longlong *)(*(longlong *)(pcVar1 + 8) + 0x10);
  }
                    /* WARNING: Could not recover jumptable at 0x0001402b4312. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[1] + 0x18))(*param_2,pcVar3,lVar4);
  return;
}


