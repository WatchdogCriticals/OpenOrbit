// FUN_140216057 @ 140216057 size=474

void FUN_140216057(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined **ppuVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 local_230;
  int local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8 [15];
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined **local_170;
  undefined8 local_168;
  undefined1 local_d0 [152];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_140083ac5(local_d0);
  FUN_14010341b(&local_180);
  ppuVar3 = local_170;
  local_38 = local_180;
  uStack_34 = uStack_17c;
  uStack_30 = (undefined4)uStack_178;
  uStack_2c = uStack_178._4_4_;
  lVar4 = FUN_140361f10(0,0xa8);
  if (lVar4 == 0) {
    uVar8 = 0xa8;
LAB_14021621e:
    FUN_14046a644(8,uVar8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar4,local_d0,0xa8);
  local_170 = &PTR_FUN_1404f1698;
  local_180 = CONCAT31(local_180._1_3_,0x1d);
  uStack_178 = lVar4;
  FUN_1403b46cb(&local_240,param_2);
  if (local_240 == -1) {
    FUN_1402118c8(&local_180,ppuVar3,local_168);
    lVar2 = uStack_178;
    lVar4 = CONCAT44(uStack_17c,local_180);
    if (lVar4 != -1) {
      FUN_140469a10(&local_228,&local_170,0xa0);
      FUN_140212410(ppuVar3,local_168);
      puVar5 = (undefined8 *)FUN_140361f10(0,0xc0);
      if (puVar5 == (undefined8 *)0x0) {
        uVar8 = 0xc0;
        goto LAB_14021621e;
      }
      *puVar5 = 1;
      puVar5[1] = 1;
      puVar5[2] = lVar4;
      puVar5[3] = lVar2;
      puVar5[4] = CONCAT44(uStack_224,local_228);
      puVar5[5] = CONCAT44(uStack_21c,uStack_220);
      puVar5[6] = local_218;
      puVar5[7] = uStack_210;
      puVar5[8] = local_208;
      puVar5[9] = uStack_200;
      puVar6 = local_1f8;
      puVar7 = puVar5 + 10;
      for (lVar4 = 0xe; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      param_1[1] = puVar5;
      uVar8 = 0xffffffffffffffff;
      goto LAB_1402161f3;
    }
    uVar8 = 0x8000000000000010;
  }
  else {
    local_218 = local_230;
    local_228 = local_240;
    uStack_224 = uStack_23c;
    uStack_220 = uStack_238;
    uStack_21c = uStack_234;
    uVar8 = 0x8000000000000000;
  }
  FUN_140212410(ppuVar3,local_168);
  param_1[5] = local_208;
  param_1[6] = uStack_200;
  param_1[3] = local_218;
  param_1[4] = uStack_210;
  param_1[1] = CONCAT44(uStack_224,local_228);
  param_1[2] = CONCAT44(uStack_21c,uStack_220);
LAB_1402161f3:
  *param_1 = uVar8;
  return;
}


