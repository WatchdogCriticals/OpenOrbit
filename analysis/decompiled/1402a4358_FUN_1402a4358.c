// FUN_1402a4358 @ 1402a4358 size=295

void FUN_1402a4358(ulonglong *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  longlong lVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  longlong unaff_R14;
  ulonglong uVar13;
  ulonglong local_40;
  undefined4 *puStack_38;
  ulonglong local_30;
  
  FUN_1403e39ed(&local_40);
  puVar8 = puStack_38;
  uVar7 = local_40;
  if (local_40 == 0xffffffffffffffff) {
    param_1[1] = (ulonglong)puStack_38;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    if (local_30 >> 0x3a != 0) {
      uVar12 = 0;
LAB_1402a4390:
      FUN_14046a627(uVar12,unaff_R14);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (local_30 == 0) {
      uVar13 = 0;
      local_40 = 0;
      puStack_38 = (undefined4 *)&DAT_00000008;
      puVar9 = puStack_38;
    }
    else {
      unaff_R14 = local_30 << 5;
      puVar9 = (undefined4 *)FUN_140361f10(0,unaff_R14);
      if (puVar9 == (undefined4 *)0x0) {
        uVar12 = 8;
        goto LAB_1402a4390;
      }
      local_40 = local_30;
      uVar13 = (local_30 * 0x18 - 0x18) / 0x18 + 1;
      lVar10 = 0;
      puVar11 = puVar9;
      do {
        puVar1 = (undefined4 *)((longlong)puStack_38 + lVar10);
        uVar3 = *puVar1;
        uVar4 = puVar1[1];
        uVar5 = puVar1[2];
        uVar6 = puVar1[3];
        *(undefined8 *)(puVar11 + 4) = *(undefined8 *)((longlong)puStack_38 + 0x10U + lVar10);
        *puVar11 = uVar3;
        puVar11[1] = uVar4;
        puVar11[2] = uVar5;
        puVar11[3] = uVar6;
        *(undefined1 *)(puVar11 + 6) = 1;
        puVar11 = puVar11 + 8;
        lVar10 = lVar10 + 0x18;
      } while (local_30 * 0x18 != lVar10);
    }
    puStack_38 = puVar9;
    local_30 = 0;
    FUN_1400011d8(uVar7,puVar8,8,0x18);
    param_1[2] = uVar13;
    *param_1 = local_40;
    param_1[1] = (ulonglong)puStack_38;
  }
  return;
}


