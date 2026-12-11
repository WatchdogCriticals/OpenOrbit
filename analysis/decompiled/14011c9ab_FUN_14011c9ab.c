// FUN_14011c9ab @ 14011c9ab size=185

void FUN_14011c9ab(longlong param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  
  cVar8 = FUN_1403f2d6c(param_1,param_1 + 0x1400);
  if (cVar8 != '\0') {
    iVar1 = *(int *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = 2;
    if (iVar1 != 1) {
      FUN_14046bfb0("JoinHandle polled after completion",0x45,
                    &PTR_s____cargo_registry_src_index_crat_140568dd0);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar2 = *(undefined8 *)(param_1 + 0x48);
    uVar6 = *(undefined8 *)(param_1 + 0x38);
    uVar7 = *(undefined8 *)(param_1 + 0x40);
    if (((*param_2 == '\0') && (*(longlong *)(param_2 + 8) != 0)) &&
       (lVar3 = *(longlong *)(param_2 + 0x10), lVar3 != 0)) {
      puVar4 = *(undefined8 **)(param_2 + 0x18);
      if ((code *)*puVar4 != (code *)0x0) {
        (*(code *)*puVar4)(lVar3);
      }
      if (puVar4[1] != 0) {
        FUN_140006e1f(lVar3,puVar4[2]);
      }
    }
    param_2[0] = '\0';
    param_2[1] = '\0';
    param_2[2] = '\0';
    param_2[3] = '\0';
    param_2[4] = '\0';
    param_2[5] = '\0';
    param_2[6] = '\0';
    param_2[7] = '\0';
    *(undefined8 *)(param_2 + 0x18) = uVar2;
    *(undefined8 *)(param_2 + 8) = uVar6;
    *(undefined8 *)(param_2 + 0x10) = uVar7;
  }
  return;
}


