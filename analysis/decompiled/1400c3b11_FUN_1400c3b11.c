// FUN_1400c3b11 @ 1400c3b11 size=124

void FUN_1400c3b11(longlong param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  
  cVar7 = FUN_1403f2d6c(param_1,param_1 + 0xd8);
  if (cVar7 != '\0') {
    iVar1 = *(int *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = 2;
    if (iVar1 != 1) {
      FUN_14046bfb0("JoinHandle polled after completion",0x45,
                    &PTR_s____cargo_registry_src_index_crat_140568dd0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar5 = *(undefined8 *)(param_1 + 0x40);
    uVar6 = *(undefined8 *)(param_1 + 0x48);
    uVar3 = *(undefined8 *)(param_1 + 0x50);
    uVar4 = *(undefined8 *)(param_1 + 0x58);
    if (*param_2 != 2) {
      FUN_1400c3ecc(param_2);
    }
    *(undefined8 *)(param_2 + 4) = uVar3;
    *(undefined8 *)(param_2 + 6) = uVar4;
    *(undefined8 *)param_2 = uVar5;
    *(undefined8 *)(param_2 + 2) = uVar6;
  }
  return;
}


