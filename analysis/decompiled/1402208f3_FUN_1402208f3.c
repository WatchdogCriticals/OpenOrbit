// FUN_1402208f3 @ 1402208f3 size=657

void FUN_1402208f3(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  longlong lVar2;
  undefined **ppuVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 local_248;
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
  undefined8 local_1f8 [14];
  undefined1 local_188;
  undefined7 uStack_187;
  longlong local_180;
  undefined **local_178;
  undefined8 local_170;
  undefined1 local_d8 [152];
  
  FUN_140083ac5(local_d8);
  FUN_140057fc4(&local_258,param_3,param_4);
  lVar4 = FUN_140361f10(0,param_6);
  if (lVar4 == 0) {
    FUN_14046a627(1,param_6);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar4,param_5,param_6);
  FUN_14010341b(&local_188);
  ppuVar3 = local_178;
  lVar2 = local_180;
  uVar8 = CONCAT71(uStack_187,local_188);
  lVar5 = FUN_140361f10(0,0xe8);
  if (lVar5 == 0) {
    uVar8 = 0xe8;
LAB_140220b62:
    FUN_14046a644(8,uVar8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar5,local_d8,0x98);
  *(undefined8 *)(lVar5 + 0x98) = uVar8;
  *(longlong *)(lVar5 + 0xa0) = lVar2;
  *(undefined4 *)(lVar5 + 0xa8) = local_258;
  *(undefined4 *)(lVar5 + 0xac) = uStack_254;
  *(undefined4 *)(lVar5 + 0xb0) = uStack_250;
  *(undefined4 *)(lVar5 + 0xb4) = uStack_24c;
  *(undefined8 *)(lVar5 + 0xb8) = local_248;
  *(undefined8 *)(lVar5 + 0xc0) = param_6;
  *(longlong *)(lVar5 + 200) = lVar4;
  *(undefined8 *)(lVar5 + 0xd0) = param_6;
  *(undefined1 *)(lVar5 + 0xe0) = 0xff;
  *(undefined1 *)(lVar5 + 0xe4) = 1;
  local_178 = &PTR_FUN_1404f1858;
  local_188 = 0x1d;
  local_180 = lVar5;
  FUN_1403b46cb(&local_240,param_2);
  if (local_240 == -1) {
    FUN_14021e317(&local_188,ppuVar3,local_170);
    lVar2 = local_180;
    lVar4 = CONCAT71(uStack_187,local_188);
    if (lVar4 != -1) {
      FUN_140469a10(&local_228,&local_178,0xa0);
      FUN_14021ee5f(ppuVar3,local_170);
      puVar6 = (undefined8 *)FUN_140361f10(0,0xc0);
      if (puVar6 == (undefined8 *)0x0) {
        uVar8 = 0xc0;
        goto LAB_140220b62;
      }
      *puVar6 = 1;
      puVar6[1] = 1;
      puVar6[2] = lVar4;
      puVar6[3] = lVar2;
      puVar6[4] = CONCAT44(uStack_224,local_228);
      puVar6[5] = CONCAT44(uStack_21c,uStack_220);
      puVar6[6] = local_218;
      puVar6[7] = uStack_210;
      puVar6[8] = local_208;
      puVar6[9] = uStack_200;
      puVar7 = local_1f8;
      puVar9 = puVar6 + 10;
      for (lVar4 = 0xe; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      param_1[1] = puVar6;
      uVar8 = 0xffffffffffffffff;
      goto LAB_140220b32;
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
  FUN_14021ee5f(ppuVar3,local_170);
  param_1[5] = local_208;
  param_1[6] = uStack_200;
  param_1[3] = local_218;
  param_1[4] = uStack_210;
  param_1[1] = CONCAT44(uStack_224,local_228);
  param_1[2] = CONCAT44(uStack_21c,uStack_220);
LAB_140220b32:
  *param_1 = uVar8;
  return;
}


