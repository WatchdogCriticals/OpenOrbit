// FUN_14000c7a5 @ 14000c7a5 size=183

void FUN_14000c7a5(longlong param_1,longlong *param_2,longlong param_3,ulonglong param_4,
                  ulonglong param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined *puVar7;
  longlong lVar8;
  
  if (param_4 - param_5 < 0x40 || param_4 < param_5) {
    FUN_140469a10(param_1,&PTR_DAT_1404b0150,0x200);
    return;
  }
  lVar1 = *param_2;
  uVar2 = param_2[1];
  lVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = 0xffffffffffffffff;
  puVar7 = &DAT_1404b0350;
  lVar8 = 0;
  do {
    uVar6 = (ulonglong)*(byte *)(param_3 + param_5 + lVar8);
    if (uVar5 != uVar6) {
      uVar5 = uVar6;
      if (uVar6 < uVar2) {
        uVar6 = (ulonglong)*(uint *)(lVar1 + uVar6 * 4);
        puVar7 = &DAT_1404b1210;
        if (0x277 < uVar4 - uVar6) {
          puVar7 = (undefined *)(lVar3 + uVar6 * 4);
        }
        if (uVar4 < uVar6) {
          puVar7 = &DAT_1404b1210;
        }
      }
      else {
        puVar7 = &DAT_1404b1210;
      }
    }
    *(undefined **)(param_1 + lVar8 * 8) = puVar7;
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0x40);
  return;
}


