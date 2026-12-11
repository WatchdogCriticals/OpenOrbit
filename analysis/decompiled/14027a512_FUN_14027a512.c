// FUN_14027a512 @ 14027a512 size=833

undefined8 FUN_14027a512(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong local_2b8 [4];
  longlong lStack_298;
  longlong local_290;
  longlong local_288;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined1 local_268;
  undefined1 local_267;
  undefined1 local_266;
  undefined1 local_265;
  undefined1 local_264;
  longlong local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  longlong local_248;
  longlong lStack_240;
  longlong local_238;
  longlong local_230;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 local_218;
  undefined7 uStack_217;
  longlong local_1d0 [11];
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  longlong local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  longlong local_150;
  undefined1 local_148 [160];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_88;
  longlong local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  
  local_150 = param_2;
  FUN_140469a10(local_148,param_3,0x108);
  FUN_1402e1175(&local_260,local_a8,local_a0);
  FUN_140004610(&local_248,local_90,local_88);
  if (local_80 == -1) {
    local_230 = -1;
  }
  else {
    FUN_14007b6b9(&local_230,local_78,local_70);
    local_218 = local_68;
  }
  local_268 = local_60;
  local_267 = local_5f;
  local_266 = local_5e;
  local_2b8[0] = local_260;
  local_2b8[1] = uStack_258;
  local_2b8[2] = local_250;
  local_2b8[3] = local_248;
  lStack_298 = lStack_240;
  local_290 = local_238;
  local_265 = local_5d;
  local_264 = local_5c;
  local_288 = local_230;
  local_280 = local_228;
  uStack_27c = uStack_224;
  uStack_278 = CONCAT44(uStack_21c,uStack_220);
  local_270 = CONCAT71(uStack_217,local_218);
  if (param_1[0xf] != -1) {
    FUN_1400011d8(local_248,lStack_240,1,1);
    local_290 = param_1[0x11];
    local_2b8[3] = param_1[0xf];
    lStack_298 = param_1[0x10];
  }
  if (local_230 == -1) {
    lVar5 = param_1[0x15];
    uVar3 = *(undefined4 *)((longlong)param_1 + 0xac);
    lVar1 = param_1[0x16];
    uVar4 = *(undefined4 *)((longlong)param_1 + 0xb4);
    local_178 = (int)param_1[0x12];
    uStack_174 = *(undefined4 *)((longlong)param_1 + 0x94);
    uStack_170 = (int)param_1[0x13];
    uStack_16c = *(undefined4 *)((longlong)param_1 + 0x9c);
    local_168 = param_1[0x14];
    plVar7 = local_2b8;
    plVar8 = local_1d0;
    for (lVar6 = 0xb; lVar6 != 0; lVar6 = lVar6 + -1) {
      *plVar8 = *plVar7;
      plVar7 = plVar7 + 1;
      plVar8 = plVar8 + 1;
    }
    plVar7 = param_1;
    plVar8 = &local_230;
    local_160 = (int)lVar5;
    uStack_15c = uVar3;
    uStack_158 = (int)lVar1;
    uStack_154 = uVar4;
    for (lVar6 = 0xc; lVar6 != 0; lVar6 = lVar6 + -1) {
      *plVar8 = *plVar7;
      plVar7 = plVar7 + 1;
      plVar8 = plVar8 + 1;
    }
    FUN_14027a853(*(longlong *)(*(longlong *)(param_2 + 0x88) + 0x14b8) + 0x10);
    FUN_14027a985(local_148);
    FUN_140056a81(param_1[0xd],param_1[0xe]);
    FUN_1400011d8(param_1[0xc],param_1[0xd],8,0x20);
    return 0;
  }
  lVar5 = param_1[0xc];
  lVar1 = param_1[0xd];
  uVar2 = param_1[0xe];
  if ((ulonglong)(local_230 - uStack_278) < uVar2) {
    FUN_14046c962(&local_288,uStack_278,uVar2,8,0x20);
  }
  else if (uVar2 == 0) goto LAB_14027a6df;
  FUN_140469a10(uStack_278 * 0x20 + CONCAT44(uStack_27c,local_280),lVar1,uVar2 << 5);
LAB_14027a6df:
  uStack_278 = uStack_278 + uVar2;
  FUN_1400011d8(lVar5,lVar1,8,0x20);
  local_160 = (undefined4)param_1[0x15];
  uStack_15c = *(undefined4 *)((longlong)param_1 + 0xac);
  uStack_158 = (undefined4)param_1[0x16];
  uStack_154 = *(undefined4 *)((longlong)param_1 + 0xb4);
  local_178 = (int)param_1[0x12];
  uStack_174 = *(undefined4 *)((longlong)param_1 + 0x94);
  uStack_170 = (int)param_1[0x13];
  uStack_16c = *(undefined4 *)((longlong)param_1 + 0x9c);
  local_168 = param_1[0x14];
  plVar7 = local_2b8;
  plVar8 = local_1d0;
  for (lVar5 = 0xb; lVar5 != 0; lVar5 = lVar5 + -1) {
    *plVar8 = *plVar7;
    plVar7 = plVar7 + 1;
    plVar8 = plVar8 + 1;
  }
  plVar7 = &local_230;
  for (lVar5 = 0xc; lVar5 != 0; lVar5 = lVar5 + -1) {
    *plVar7 = *param_1;
    param_1 = param_1 + 1;
    plVar7 = plVar7 + 1;
  }
  FUN_14027a853(*(longlong *)(*(longlong *)(param_2 + 0x88) + 0x14b8) + 0x10);
  FUN_14027a985(local_148);
  return 0;
}


