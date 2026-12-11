// FUN_14030f1d2 @ 14030f1d2 size=178

void FUN_14030f1d2(undefined8 *param_1,ulonglong param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  bool bVar7;
  
  uVar2 = (param_2 >> 1) + param_2;
  do {
    uVar2 = uVar2 - 1;
    uVar3 = uVar2 - param_2;
    uVar4 = param_2;
    if (uVar2 < param_2) {
      uVar1 = *param_1;
      *param_1 = param_1[uVar2];
      param_1[uVar2] = uVar1;
      uVar3 = 0;
      uVar4 = uVar2;
    }
    uVar5 = uVar3 * 2 + 1;
    if (uVar5 < uVar4) {
      do {
        uVar6 = uVar5;
        if (uVar3 * 2 + 2 < uVar4) {
          bVar7 = *(uint *)(param_1 + uVar5) < *(uint *)(param_1 + uVar3 * 2 + 2);
          if (*(uint *)(param_1 + uVar5) == *(uint *)(param_1 + uVar3 * 2 + 2)) {
            bVar7 = *(uint *)((longlong)param_1 + uVar5 * 8 + 4) <
                    *(uint *)((longlong)param_1 + uVar3 * 0x10 + 0x14);
          }
          uVar6 = uVar5 + bVar7;
        }
        bVar7 = *(uint *)(param_1 + uVar3) < *(uint *)(param_1 + uVar6);
        if (*(uint *)(param_1 + uVar3) == *(uint *)(param_1 + uVar6)) {
          bVar7 = *(uint *)((longlong)param_1 + uVar3 * 8 + 4) <
                  *(uint *)((longlong)param_1 + uVar6 * 8 + 4);
        }
        if (!bVar7) break;
        uVar1 = param_1[uVar3];
        param_1[uVar3] = param_1[uVar6];
        param_1[uVar6] = uVar1;
        uVar5 = uVar6 * 2 + 1;
        uVar3 = uVar6;
      } while (uVar5 < uVar4);
    }
    if (uVar2 == 0) {
      return;
    }
  } while( true );
}


