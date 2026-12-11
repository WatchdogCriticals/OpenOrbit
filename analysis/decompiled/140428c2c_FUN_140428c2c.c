// FUN_140428c2c @ 140428c2c size=384

void FUN_140428c2c(ulonglong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined1 *unaff_R14;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined1 *local_88;
  undefined8 local_80;
  undefined1 local_54 [20];
  
  puVar10 = (undefined8 *)param_2[1];
  puVar1 = (undefined8 *)param_2[3];
  uVar8 = (longlong)puVar1 - (longlong)puVar10;
  if (0x2aaaaaaaaaaaaaa8 < uVar8) {
    local_80 = 0;
    local_88 = unaff_R14;
LAB_140428da5:
    FUN_14046a627(local_80,local_88);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  puVar6 = (undefined1 *)(uVar8 * 3);
  if (puVar6 == (undefined1 *)0x0) {
    uVar3 = 8;
    uVar8 = 0;
  }
  else {
    uVar3 = FUN_140361f10(0,puVar6);
    if (uVar3 == 0) {
      local_80 = 8;
      local_88 = puVar6;
      goto LAB_140428da5;
    }
    uVar8 = uVar8 >> 3;
  }
  if (puVar10 == puVar1) {
    uVar9 = 0;
  }
  else {
    plVar7 = (longlong *)(uVar3 + 0x10);
    local_80 = 0;
    uVar9 = 0;
    do {
      puVar6 = local_54;
      uVar4 = FUN_140016760(*puVar10,puVar6,0x14);
      if ((longlong)puVar6 < 0) goto LAB_140428da5;
      if (puVar6 == (undefined1 *)0x0) {
        local_88 = (undefined1 *)0x1;
        puVar5 = (undefined1 *)0x0;
      }
      else {
        local_88 = (undefined1 *)FUN_140361f10(0,puVar6);
        if (local_88 == (undefined1 *)0x0) {
          local_80 = 1;
          local_88 = puVar6;
          goto LAB_140428da5;
        }
        FUN_140469a10(local_88,uVar4,puVar6);
        puVar5 = puVar6;
      }
      puVar10 = puVar10 + 1;
      plVar7[-2] = (longlong)puVar5;
      plVar7[-1] = (longlong)local_88;
      *plVar7 = (longlong)puVar6;
      uVar9 = uVar9 + 1;
      plVar7 = plVar7 + 3;
    } while (puVar10 != puVar1);
  }
  FUN_1400011d8(param_2[2],*param_2,8,8);
  param_1[2] = uVar9;
  *param_1 = uVar8;
  param_1[1] = uVar3;
  return;
}


