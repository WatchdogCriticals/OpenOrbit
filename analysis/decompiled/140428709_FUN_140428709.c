// FUN_140428709 @ 140428709 size=257

void FUN_140428709(ulonglong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong unaff_R14;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  
  puVar7 = (undefined8 *)param_2[1];
  puVar1 = (undefined8 *)param_2[3];
  uVar5 = (longlong)puVar1 - (longlong)puVar7;
  if (0x2aaaaaaaaaaaaaa8 < uVar5) {
    uVar9 = 0;
LAB_140428737:
    FUN_14046a627(uVar9,unaff_R14);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  unaff_R14 = uVar5 * 3;
  if (unaff_R14 == 0) {
    puVar4 = (undefined4 *)&DAT_00000008;
    uVar5 = 0;
  }
  else {
    puVar4 = (undefined4 *)FUN_140361f10(0,unaff_R14);
    if (puVar4 == (undefined4 *)0x0) {
      uVar9 = 8;
      goto LAB_140428737;
    }
    uVar5 = uVar5 >> 3;
  }
  uVar9 = 0;
  uVar6 = 0;
  puVar8 = puVar4;
  if (puVar7 != puVar1) {
    do {
      uVar2 = *puVar7;
      puVar7 = puVar7 + 1;
      FUN_140420fc4(&local_50,uVar2);
      *(undefined8 *)(puVar4 + 4) = local_40;
      *puVar4 = local_50;
      puVar4[1] = uStack_4c;
      puVar4[2] = uStack_48;
      puVar4[3] = uStack_44;
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 6;
    } while (puVar7 != puVar1);
  }
  FUN_1400011d8(param_2[2],*param_2,8,8,uVar5,puVar8,uVar9);
  param_1[2] = uVar6;
  *param_1 = uVar5;
  param_1[1] = (ulonglong)puVar8;
  return;
}


