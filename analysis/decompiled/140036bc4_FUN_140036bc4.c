// FUN_140036bc4 @ 140036bc4 size=139

void FUN_140036bc4(longlong param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  
  cVar8 = FUN_1403f2d6c(param_1,param_1 + 0x68);
  if (cVar8 != '\0') {
    iVar1 = *(int *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = 2;
    if (iVar1 != 1) {
      FUN_14046bfb0("JoinHandle polled after completion",0x45,
                    &PTR_s____cargo_registry_src_index_crat_140568dd0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar2 = *(undefined8 *)(param_1 + 0x60);
    uVar4 = *(undefined8 *)(param_1 + 0x40);
    uVar5 = *(undefined8 *)(param_1 + 0x48);
    uVar6 = *(undefined8 *)(param_1 + 0x50);
    uVar7 = *(undefined8 *)(param_1 + 0x58);
    if (*param_2 != 2) {
      FUN_140036fbb(param_2);
    }
    *(undefined8 *)(param_2 + 8) = uVar2;
    *(undefined8 *)(param_2 + 4) = uVar6;
    *(undefined8 *)(param_2 + 6) = uVar7;
    *(undefined8 *)param_2 = uVar4;
    *(undefined8 *)(param_2 + 2) = uVar5;
  }
  return;
}


