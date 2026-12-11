// FUN_140350af3 @ 140350af3 size=177

void FUN_140350af3(longlong param_1,longlong param_2,undefined8 *param_3,undefined8 *param_4,
                  longlong param_5,longlong param_6)

{
  undefined8 *puVar1;
  ushort uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined **ppuVar9;
  
  if (param_6 == param_2 + -1) {
    uVar2 = *(ushort *)(param_1 + 0x272);
    uVar6 = (ulonglong)uVar2;
    if (uVar6 < 0xb) {
      *(ushort *)(param_1 + 0x272) = uVar2 + 1;
      *(undefined8 *)(param_1 + 0x178 + uVar6 * 0x18) = param_3[2];
      uVar8 = param_3[1];
      puVar1 = (undefined8 *)(param_1 + 0x168 + uVar6 * 0x18);
      *puVar1 = *param_3;
      puVar1[1] = uVar8;
      uVar8 = *param_4;
      uVar4 = param_4[1];
      uVar5 = param_4[3];
      puVar1 = (undefined8 *)(param_1 + 0x10 + (ulonglong)uVar2 * 0x20);
      *puVar1 = param_4[2];
      puVar1[1] = uVar5;
      puVar1 = (undefined8 *)(param_1 + (ulonglong)uVar2 * 0x20);
      *puVar1 = uVar8;
      puVar1[1] = uVar4;
      *(longlong *)(param_1 + 0x280 + uVar6 * 8) = param_5;
      *(longlong *)(param_5 + 0x160) = param_1;
      *(ushort *)(param_5 + 0x270) = uVar2 + 1;
      return;
    }
    puVar7 = &DAT_140577398;
    ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577418;
    uVar8 = 0x20;
  }
  else {
    puVar7 = &DAT_1405773d0;
    ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577400;
    uVar8 = 0x30;
  }
  FUN_14046c120(puVar7,uVar8,ppuVar9);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


