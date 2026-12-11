// FUN_1403e3ffa @ 1403e3ffa size=127

void FUN_1403e3ffa(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong *param_5,longlong param_6)

{
  ushort uVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  
  if (param_6 == param_2 + -1) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar3 = (ulonglong)uVar1;
    if (uVar3 < 0xb) {
      *(ushort *)(param_1 + 0xba) = uVar1 + 1;
      *(undefined8 *)(param_1 + 8 + uVar3 * 8) = param_3;
      *(undefined8 *)(param_1 + 0x60 + uVar3 * 8) = param_4;
      *(longlong **)(param_1 + 200 + uVar3 * 8) = param_5;
      *param_5 = param_1;
      *(ushort *)(param_5 + 0x17) = uVar1 + 1;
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


