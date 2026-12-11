// FUN_14003c55e @ 14003c55e size=262

void FUN_14003c55e(uint *param_1,ulonglong param_2,uint *param_3)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  uVar9 = param_2 >> 1;
  puVar2 = param_1 + uVar9;
  puVar8 = param_1 + (uVar9 - 1);
  puVar7 = param_1 + (param_2 - 1);
  lVar5 = 0;
  puVar6 = param_3;
  do {
    bVar12 = *puVar2 >> 0x18 < *param_1 >> 0x18;
    uVar10 = *param_1;
    if (bVar12) {
      uVar10 = *puVar2;
    }
    *puVar6 = uVar10;
    uVar3 = *puVar7 >> 0x18;
    uVar11 = *puVar8 >> 0x18;
    puVar2 = puVar2 + bVar12;
    param_1 = param_1 + !bVar12;
    uVar10 = *puVar7;
    if (uVar3 < uVar11) {
      uVar10 = *puVar8;
    }
    puVar6 = puVar6 + 1;
    param_3[param_2 + lVar5 + -1] = uVar10;
    puVar7 = puVar7 + ((ulonglong)(uVar3 < uVar11) - 1);
    puVar8 = puVar8 + -(ulonglong)(uVar3 < uVar11);
    lVar5 = lVar5 + -1;
  } while (-lVar5 != uVar9);
  if ((param_2 & 1) != 0) {
    bVar12 = param_1 < puVar8 + 1;
    puVar4 = puVar2;
    if (bVar12) {
      puVar4 = param_1;
    }
    *puVar6 = *puVar4;
    param_1 = param_1 + bVar12;
    puVar2 = puVar2 + !bVar12;
  }
  if ((param_1 != puVar8 + 1) || (puVar2 != puVar7 + 1)) {
    FUN_14046c420();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


