// FUN_14003c81f @ 14003c81f size=304

void FUN_14003c81f(longlong param_1,uint3 *param_2,uint3 *param_3)

{
  ulonglong *puVar1;
  uint3 uVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint3 *puVar9;
  
  uVar3 = FUN_14003c7b7(param_1,((longlong)param_3 - (longlong)param_2) * -0x5555555555555555);
  FUN_14003b3a2(uVar3);
  puVar1 = (ulonglong *)(param_1 + 0x48);
  uVar5 = *(ulonglong *)(param_1 + 0x48);
  if (uVar5 < 0x12) {
    lVar8 = param_1 + 4;
    uVar7 = 0x11;
    puVar4 = puVar1;
    uVar6 = uVar5;
  }
  else {
    lVar8 = *(longlong *)(param_1 + 0x10);
    puVar4 = (ulonglong *)(param_1 + 8);
    uVar6 = *(ulonglong *)(param_1 + 8);
    uVar7 = uVar5;
  }
  puVar9 = param_2;
  if (uVar6 < uVar7) {
    do {
      if (puVar9 == param_3) {
        *puVar4 = uVar6;
        return;
      }
      param_2 = (uint3 *)((longlong)puVar9 + 3);
      *(uint *)(lVar8 + uVar6 * 4) = *puVar9 | 0xff000000;
      uVar6 = uVar6 + 1;
      puVar9 = param_2;
    } while (uVar7 != uVar6);
    uVar6 = uVar7;
  }
  *puVar4 = uVar6;
  if (param_2 != param_3) {
    do {
      uVar2 = *param_2;
      uVar5 = *puVar1;
      if (uVar5 < 0x12) {
        puVar4 = puVar1;
        lVar8 = param_1 + 4;
        if (uVar5 == 0x11) {
          FUN_14046d705(param_1);
          uVar5 = *(ulonglong *)(param_1 + 8);
          lVar8 = *(longlong *)(param_1 + 0x10);
          puVar4 = (ulonglong *)(param_1 + 8);
        }
        *(uint *)(lVar8 + uVar5 * 4) = uVar2 | 0xff000000;
        *puVar4 = *puVar4 + 1;
      }
      else {
        uVar6 = *(ulonglong *)(param_1 + 8);
        if (uVar6 == uVar5) {
          FUN_14046d705(param_1);
          uVar6 = *(ulonglong *)(param_1 + 8);
        }
        *(uint *)(*(longlong *)(param_1 + 0x10) + uVar6 * 4) = uVar2 | 0xff000000;
        *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
      }
      param_2 = (uint3 *)((longlong)param_2 + 3);
    } while (param_2 != param_3);
  }
  return;
}


