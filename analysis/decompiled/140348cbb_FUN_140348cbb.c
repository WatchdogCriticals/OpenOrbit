// FUN_140348cbb @ 140348cbb size=304

void FUN_140348cbb(longlong *param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  
  uVar2 = *(ulonglong *)*param_1;
  uVar1 = (uint)((ulonglong *)*param_1)[1];
  uVar3 = (ulonglong)uVar1;
  uVar5 = *(uint *)(param_2 + 0x10) & 0x200000;
  puVar6 = (undefined *)0x1;
  if (uVar5 != 0) {
    puVar6 = &DAT_1404f10b9;
  }
  if (uVar2 == 0) {
    if (uVar1 < 1000000) {
      if (uVar1 < 1000) {
        puVar8 = &DAT_1404bac7c;
        uVar9 = 2;
        uVar4 = 0;
        uVar7 = 1;
        uVar2 = uVar3;
      }
      else {
        uVar4 = (ulonglong)(uVar1 + (int)(uVar3 / 1000) * -1000);
        puVar8 = &DAT_1404bac7e;
        uVar9 = 3;
        uVar7 = 100;
        uVar2 = uVar3 / 1000;
      }
    }
    else {
      uVar4 = (ulonglong)(uVar1 + (int)(uVar3 / 1000000) * -1000000);
      puVar8 = &DAT_1404bac81;
      uVar9 = 2;
      uVar7 = 100000;
      uVar2 = uVar3 / 1000000;
    }
  }
  else {
    puVar8 = &DAT_140559e7e;
    uVar9 = 1;
    uVar7 = 100000000;
    uVar4 = uVar3;
  }
  FUN_140021000(param_2,uVar2,uVar4,uVar7,puVar6,uVar5 >> 0x15,puVar8,uVar9);
  return;
}


