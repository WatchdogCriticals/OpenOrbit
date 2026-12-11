// FUN_1402114bb @ 1402114bb size=276

void FUN_1402114bb(longlong param_1,undefined8 *param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  bVar1 = FUN_140210631(param_1 + 0x50,param_1);
  puVar8 = (undefined8 *)(param_1 + 0xf0);
  puVar9 = (undefined8 *)(param_1 + 0xa0);
  cVar2 = FUN_140210631(puVar8,puVar9);
  puVar6 = (undefined8 *)((ulonglong)((uint)bVar1 * 0x50) + param_1);
  puVar5 = (undefined8 *)((ulonglong)((uint)(bVar1 ^ 1) * 0x50) + param_1);
  puVar10 = puVar8;
  if (cVar2 != '\0') {
    puVar10 = puVar9;
    puVar9 = puVar8;
  }
  cVar2 = FUN_140210631(puVar9,puVar6);
  cVar3 = FUN_140210631(puVar10,puVar5);
  puVar8 = puVar5;
  if (cVar3 != '\0') {
    puVar8 = puVar9;
  }
  puVar11 = puVar9;
  puVar7 = puVar6;
  if (cVar2 != '\0') {
    puVar11 = puVar5;
    puVar7 = puVar9;
    puVar8 = puVar6;
  }
  if (cVar3 == '\0') {
    puVar5 = puVar10;
  }
  else {
    puVar11 = puVar10;
  }
  cVar2 = FUN_140210631(puVar11,puVar8);
  puVar9 = puVar11;
  if (cVar2 != '\0') {
    puVar9 = puVar8;
    puVar8 = puVar11;
  }
  puVar10 = param_2;
  for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar10 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar10 = param_2 + 10;
  for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar8 = param_2 + 0x14;
  for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar8 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar8 = param_2 + 0x1e;
  for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  return;
}


