// FUN_140214741 @ 140214741 size=484

void FUN_140214741(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined **ppuVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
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
  undefined1 local_180;
  undefined7 uStack_17f;
  longlong local_178;
  undefined **local_170;
  undefined8 local_168;
  undefined1 local_d0 [152];
  
  FUN_140083ac5(local_d0);
  FUN_14010341b(&local_180);
  ppuVar2 = local_170;
  lVar5 = local_178;
  uVar8 = CONCAT71(uStack_17f,local_180);
  lVar3 = FUN_140361f10(0,0xc0);
  if (lVar3 == 0) {
LAB_140214914:
    FUN_14046a644(8,0xc0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar3,local_d0,0x98);
  *(undefined8 *)(lVar3 + 0x98) = uVar8;
  *(longlong *)(lVar3 + 0xa0) = lVar5;
  *(undefined8 *)(lVar3 + 0xa8) = 0xffffffffffffffff;
  local_170 = &PTR_FUN_1404f1418;
  local_180 = 0x1d;
  local_178 = lVar3;
  FUN_1403b46cb(&local_240,param_2);
  if (local_240 == -1) {
    FUN_1402118c8(&local_180,ppuVar2,local_168);
    lVar3 = local_178;
    lVar5 = CONCAT71(uStack_17f,local_180);
    if (lVar5 != -1) {
      FUN_140469a10(&local_228,&local_170,0xa0);
      FUN_140212410(ppuVar2,local_168);
      puVar4 = (undefined8 *)FUN_140361f10(0,0xc0);
      if (puVar4 == (undefined8 *)0x0) goto LAB_140214914;
      *puVar4 = 1;
      puVar4[1] = 1;
      puVar4[2] = lVar5;
      puVar4[3] = lVar3;
      puVar4[4] = CONCAT44(uStack_224,local_228);
      puVar4[5] = CONCAT44(uStack_21c,uStack_220);
      puVar4[6] = local_218;
      puVar4[7] = uStack_210;
      puVar4[8] = local_208;
      puVar4[9] = uStack_200;
      puVar6 = local_1f8;
      puVar7 = puVar4 + 10;
      for (lVar5 = 0xe; lVar5 != 0; lVar5 = lVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      param_1[1] = puVar4;
      uVar8 = 0xffffffffffffffff;
      goto LAB_1402148ef;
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
  FUN_140212410(ppuVar2,local_168);
  param_1[5] = local_208;
  param_1[6] = uStack_200;
  param_1[3] = local_218;
  param_1[4] = uStack_210;
  param_1[1] = CONCAT44(uStack_224,local_228);
  param_1[2] = CONCAT44(uStack_21c,uStack_220);
LAB_1402148ef:
  *param_1 = uVar8;
  return;
}


