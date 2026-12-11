// FUN_1403d1433 @ 1403d1433 size=143

void FUN_1403d1433(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  uVar7 = (ulonglong)(param_3 - param_2) >> 5;
  lVar6 = param_1[2];
  if ((ulonglong)(*param_1 - lVar6) < uVar7) {
    FUN_14046c962(param_1,lVar6,uVar7,8,0x10);
    lVar6 = param_1[2];
  }
  if (param_2 != param_3) {
    lVar3 = param_1[1];
    lVar8 = 8;
    lVar5 = 0;
    do {
      puVar1 = (undefined8 *)(param_2 + -8 + lVar8 * 2);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar6 * 0x10 + lVar3 + -8 + lVar8);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      lVar5 = lVar5 + -1;
      lVar8 = lVar8 + 0x10;
    } while (-lVar5 != uVar7);
    lVar6 = lVar6 - lVar5;
  }
  param_1[2] = lVar6;
  return;
}


