// FUN_14030c834 @ 14030c834 size=283

void FUN_14030c834(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  lVar1 = param_2[2];
  puVar2 = (undefined4 *)*param_2;
  puVar6 = (undefined4 *)param_2[1];
  puVar3 = (undefined4 *)param_2[3];
  puVar5 = puVar2;
  if (puVar6 != puVar3) {
    do {
      local_48 = *(undefined8 *)(puVar6 + 4);
      local_58 = *puVar6;
      uStack_54 = puVar6[1];
      uStack_50 = puVar6[2];
      uStack_4c = puVar6[3];
      puVar6 = puVar6 + 6;
      local_68 = puVar2;
      local_60 = puVar5;
      FUN_140348c06(&local_80,&local_58);
      *(undefined8 *)(puVar5 + 4) = local_70;
      *puVar5 = local_80;
      puVar5[1] = uStack_7c;
      puVar5[2] = uStack_78;
      puVar5[3] = uStack_74;
      puVar5 = puVar5 + 6;
    } while (puVar6 != puVar3);
  }
  param_2[2] = 0;
  *param_2 = 8;
  param_2[1] = 8;
  param_2[3] = 8;
  if (puVar3 != puVar6) {
    uVar4 = (ulonglong)((longlong)puVar3 - (longlong)puVar6) / 0x18;
    puVar7 = (undefined8 *)(puVar6 + 2);
    do {
      if (puVar7[-1] != -1) {
        FUN_1400011d8(puVar7[-1],*puVar7,1,1);
      }
      puVar7 = puVar7 + 3;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  *param_1 = lVar1;
  param_1[1] = (longlong)puVar2;
  param_1[2] = ((ulonglong)((longlong)puVar5 - (longlong)puVar2) >> 3) * -0x5555555555555555;
  FUN_14030c94f(param_2);
  return;
}


