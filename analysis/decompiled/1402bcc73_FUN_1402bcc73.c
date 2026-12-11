// FUN_1402bcc73 @ 1402bcc73 size=213

void FUN_1402bcc73(undefined8 *param_1,ulonglong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  code *pcVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  bool bVar12;
  
  if ((int)*param_2 == 1) {
    uVar2 = param_2[1];
    if (param_2[4] <= uVar2) {
      FUN_14046c139(uVar2,param_2[4],&PTR_s____cargo_registry_src_index_crat_14054c130);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar11 = param_2[3];
    lVar1 = uVar11 + uVar2 * 0x48;
    bVar12 = *(char *)(lVar1 + 0x10) == '\0';
    if (!bVar12) {
      uVar11 = *(ulonglong *)(lVar1 + 0x18);
    }
    *param_2 = (ulonglong)!bVar12;
    param_2[1] = uVar11;
    param_1[9] = *(undefined8 *)(lVar1 + 0x40);
    uVar10 = *(undefined8 *)(lVar1 + 0x20);
    uVar8 = *(undefined8 *)(lVar1 + 0x28);
    uVar9 = *(undefined8 *)(lVar1 + 0x38);
    param_1[7] = *(undefined8 *)(lVar1 + 0x30);
    param_1[8] = uVar9;
    param_1[5] = uVar10;
    param_1[6] = uVar8;
    uVar10 = 0;
  }
  else {
    puVar3 = (ulonglong *)param_2[6];
    uVar10 = 2;
    if (puVar3 != (ulonglong *)param_2[8]) {
      param_2[6] = (ulonglong)(puVar3 + 0xd);
      uVar2 = *puVar3;
      if (uVar2 != 2) {
        uVar11 = puVar3[1];
        uVar5 = puVar3[0xb];
        param_1[3] = puVar3[10];
        param_1[4] = uVar5;
        uVar5 = puVar3[9];
        param_1[1] = puVar3[8];
        param_1[2] = uVar5;
        uVar5 = puVar3[4];
        uVar6 = puVar3[5];
        uVar7 = puVar3[6];
        param_1[5] = puVar3[3];
        param_1[6] = uVar5;
        param_1[7] = uVar6;
        param_1[8] = uVar7;
        param_1[9] = puVar3[7];
        *param_2 = uVar2;
        param_2[1] = uVar11;
        uVar10 = 1;
      }
    }
  }
  *param_1 = uVar10;
  return;
}


