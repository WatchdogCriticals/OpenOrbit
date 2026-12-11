// FUN_1403d1383 @ 1403d1383 size=176

void FUN_1403d1383(longlong *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  lVar6 = *param_2;
  lVar8 = param_2[1];
  uVar9 = (ulonglong)(lVar8 - lVar6) >> 5;
  plVar4 = (longlong *)param_1[2];
  plVar3 = param_2;
  plVar5 = plVar4;
  if ((ulonglong)(*param_1 - (longlong)plVar4) < uVar9) {
    FUN_14046c962(param_1,plVar4,uVar9,8,0x10);
    plVar5 = (longlong *)param_1[2];
    plVar3 = plVar4;
  }
  if (lVar6 != lVar8) {
    pcVar1 = (code *)param_2[2];
    puVar7 = (undefined8 *)((longlong)plVar5 * 0x10 + param_1[1] + 8);
    lVar8 = 0;
    do {
      uVar2 = (*pcVar1)(lVar6);
      puVar7[-1] = uVar2;
      *puVar7 = plVar3;
      lVar8 = lVar8 + -1;
      puVar7 = puVar7 + 2;
      lVar6 = lVar6 + 0x20;
    } while (-lVar8 != uVar9);
    plVar5 = (longlong *)((longlong)plVar5 - lVar8);
  }
  param_1[2] = (longlong)plVar5;
  return;
}


