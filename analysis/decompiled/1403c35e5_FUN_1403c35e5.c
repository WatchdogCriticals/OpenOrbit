// FUN_1403c35e5 @ 1403c35e5 size=158

void FUN_1403c35e5(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  char cVar10;
  
  cVar10 = FUN_1403f2d6c(param_1,param_1 + 0x78);
  if (cVar10 != '\0') {
    iVar1 = *(int *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = 2;
    if (iVar1 != 1) {
      FUN_14046bfb0("JoinHandle polled after completion",0x45,
                    &PTR_s____cargo_registry_src_index_crat_140568dd0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar2 = *(longlong *)(param_1 + 0x70);
    lVar4 = *(longlong *)(param_1 + 0x40);
    lVar5 = *(longlong *)(param_1 + 0x48);
    lVar6 = *(longlong *)(param_1 + 0x50);
    lVar7 = *(longlong *)(param_1 + 0x58);
    lVar8 = *(longlong *)(param_1 + 0x60);
    lVar9 = *(longlong *)(param_1 + 0x68);
    if (*param_2 != -3) {
      FUN_1403c3a19(param_2);
    }
    param_2[6] = lVar2;
    param_2[4] = lVar8;
    param_2[5] = lVar9;
    param_2[2] = lVar6;
    param_2[3] = lVar7;
    *param_2 = lVar4;
    param_2[1] = lVar5;
  }
  return;
}


