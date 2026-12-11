// FUN_1403549de @ 1403549de size=92

void FUN_1403549de(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = (undefined4)((ulonglong)param_2 >> 0x20);
  uVar4 = (uint)param_2;
  cVar1 = *(char *)*param_1;
  *(char *)*param_1 = '\0';
  if (cVar1 != '\x01') {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055cec8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar3 = FUN_140354583();
  if (lVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000140354a17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    closesocket(CONCAT44(uVar5,uVar4));
    return;
  }
  if (((uVar4 & 3) - 2 < 2) || ((uVar4 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140354a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(CONCAT44(uVar5,uVar4) + 0x17))(CONCAT44(uVar5,uVar4) + -1);
  return;
}


