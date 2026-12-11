// FUN_140300d7b @ 140300d7b size=134

void FUN_140300d7b(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  if (param_2[2] == 0) {
    FUN_1400011d8(*param_2,param_2[1],1,1);
    return;
  }
  uVar6 = *(ulonglong *)(param_1 + 0x10);
  uVar4 = *(ulonglong *)(param_1 + 0x28);
  if (uVar4 == uVar6) {
    FUN_1401e89d5(param_1 + 0x10);
    uVar6 = *(ulonglong *)(param_1 + 0x10);
    uVar4 = *(ulonglong *)(param_1 + 0x28);
  }
  *(ulonglong *)(param_1 + 0x28) = uVar4 + 1;
  uVar4 = uVar4 + *(longlong *)(param_1 + 0x20);
  uVar7 = 0;
  if (uVar6 <= uVar4) {
    uVar7 = uVar6;
  }
  lVar5 = uVar4 - uVar7;
  lVar2 = *(longlong *)(param_1 + 0x18);
  *(undefined8 *)(lVar2 + 0x10 + lVar5 * 0x18) = param_2[2];
  uVar3 = param_2[1];
  puVar1 = (undefined8 *)(lVar2 + lVar5 * 0x18);
  *puVar1 = *param_2;
  puVar1[1] = uVar3;
  return;
}


