// FUN_1402ed9d6 @ 1402ed9d6 size=104

void FUN_1402ed9d6(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined **ppuVar6;
  
  uVar1 = param_3[2];
  uVar5 = param_3[1] - uVar1;
  if ((ulonglong)param_3[1] < uVar1) {
    pcVar3 = "internal error: entered unreachable code";
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14054d838;
    uVar4 = 0x28;
  }
  else {
    if (0x80 < uVar5) {
      FUN_14043fce0(*param_3,uVar1 + *param_3,uVar5,param_1,param_2);
      return;
    }
    pcVar3 = &DAT_14054d6c0;
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14054d6e0;
    uVar4 = 0x20;
  }
  FUN_14046c120(pcVar3,uVar4,ppuVar6);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


