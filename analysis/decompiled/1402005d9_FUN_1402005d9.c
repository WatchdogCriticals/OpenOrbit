// FUN_1402005d9 @ 1402005d9 size=287

void FUN_1402005d9(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 local_98 [3];
  undefined1 local_80 [24];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  
  lVar10 = param_3 * 0x58;
  if (0x1745d1745d1745d < param_3) {
    uVar5 = 0;
LAB_140200601:
    FUN_14046a627(uVar5,lVar10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (lVar10 == 0) {
    uVar2 = 8;
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_140361f10(0,lVar10);
    if (uVar2 == 0) {
      uVar5 = 8;
      goto LAB_140200601;
    }
    uVar3 = param_3;
    if (param_3 != 0) {
      lVar9 = 0;
      uVar6 = param_3;
      do {
        if (lVar10 == lVar9) break;
        puVar8 = (undefined8 *)(uVar2 + lVar9);
        FUN_140004610(local_98,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
        FUN_140004610(local_80,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
        lVar9 = lVar9 + 0x58;
        local_68 = *(undefined4 *)(param_2 + 0x30);
        uStack_64 = *(undefined4 *)(param_2 + 0x34);
        uStack_60 = *(undefined4 *)(param_2 + 0x38);
        uStack_5c = *(undefined4 *)(param_2 + 0x3c);
        local_48 = *(undefined1 *)(param_2 + 0x50);
        local_58 = *(undefined8 *)(param_2 + 0x40);
        uStack_50 = *(undefined8 *)(param_2 + 0x48);
        puVar7 = local_98;
        for (lVar4 = 0xb; lVar4 != 0; lVar4 = lVar4 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        uVar6 = uVar6 - 1;
        param_2 = param_2 + 0x58;
      } while (uVar6 != 0);
    }
  }
  *param_1 = uVar3;
  param_1[1] = uVar2;
  param_1[2] = param_3;
  return;
}


