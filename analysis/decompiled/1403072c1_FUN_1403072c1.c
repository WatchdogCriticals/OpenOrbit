// FUN_1403072c1 @ 1403072c1 size=105

void FUN_1403072c1(longlong param_1,longlong param_2,undefined2 param_3,longlong *param_4,
                  longlong param_5)

{
  ushort uVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  
  if (param_5 == param_2 + -1) {
    uVar1 = *(ushort *)(param_1 + 10);
    uVar3 = (ulonglong)uVar1;
    if (uVar3 < 0xb) {
      *(ushort *)(param_1 + 10) = uVar1 + 1;
      *(undefined2 *)(param_1 + 0xc + uVar3 * 2) = param_3;
      *(longlong **)(param_1 + 0x30 + uVar3 * 8) = param_4;
      *param_4 = param_1;
      *(ushort *)(param_4 + 1) = uVar1 + 1;
      return;
    }
    puVar4 = &DAT_140577398;
    ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577418;
    uVar5 = 0x20;
  }
  else {
    puVar4 = &DAT_1405773d0;
    ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577400;
    uVar5 = 0x30;
  }
  FUN_14046c120(puVar4,uVar5,ppuVar6);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


