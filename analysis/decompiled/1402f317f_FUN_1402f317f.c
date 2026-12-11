// FUN_1402f317f @ 1402f317f size=773

void FUN_1402f317f(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  longlong local_3f0;
  longlong local_3e8;
  longlong local_3e0;
  undefined8 local_3d8;
  longlong local_3d0;
  undefined8 local_3c8;
  longlong local_3c0;
  undefined8 local_3b8;
  longlong local_3b0;
  undefined8 local_3a8;
  longlong local_3a0;
  undefined8 local_398;
  undefined8 local_390;
  longlong local_388;
  longlong local_380;
  longlong local_378;
  undefined *local_370;
  undefined8 local_368;
  undefined1 local_360 [216];
  longlong local_288;
  undefined *local_280;
  undefined8 local_278;
  undefined1 local_270 [216];
  longlong local_198;
  undefined8 local_190;
  longlong local_188;
  undefined8 local_180;
  longlong local_178;
  undefined8 local_170;
  longlong local_168;
  undefined8 local_160;
  longlong local_158;
  undefined8 local_150;
  longlong local_148;
  undefined8 local_140;
  longlong local_138;
  undefined8 local_130;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [216];
  
  local_380 = 0;
  lVar2 = CONCAT71((int7)((ulonglong)param_2 >> 8),0x30);
  local_390 = param_2;
  local_388 = param_3;
  local_3f0 = FUN_1402f0a7e();
  if (local_3f0 != 0) {
    local_3e0 = 0;
    local_3e8 = lVar2;
    pcVar1 = (char *)FUN_1402f0b5b();
    uVar5 = CONCAT71((int7)((ulonglong)lVar2 >> 8),lVar2 != 1 || pcVar1 == (char *)0x0);
    uVar8 = 0xf;
    puVar9 = &DAT_14054dbea;
    if (lVar2 != 1 || pcVar1 == (char *)0x0) goto LAB_1402f3438;
    if (*pcVar1 != '\0') {
      uVar8 = 0x13;
      puVar9 = &DAT_14054dc2a;
      goto LAB_1402f3438;
    }
    lVar2 = FUN_1402f0b5b(&local_3f0);
    if (((((lVar2 == 0) || (uVar6 = uVar5, lVar3 = FUN_1402f0b5b(&local_3f0), lVar3 == 0)) ||
         (uVar7 = uVar6, lVar4 = FUN_1402f0b5b(&local_3f0), lVar4 == 0)) ||
        ((local_398 = uVar7, local_3a0 = FUN_1402f0b5b(&local_3f0), local_3a0 == 0 ||
         (local_3a8 = uVar7, local_3b0 = FUN_1402f0b5b(&local_3f0), local_3b0 == 0)))) ||
       ((local_3b8 = uVar7, local_3c0 = FUN_1402f0b5b(&local_3f0), local_3c0 == 0 ||
        ((local_3c8 = uVar7, local_3d0 = FUN_1402f0b5b(&local_3f0), local_3d0 == 0 ||
         (local_3d8 = uVar7, local_128 = FUN_1402f0b5b(&local_3f0), local_128 == 0))))))
    goto LAB_1402f3438;
    local_170 = local_398;
    local_168 = local_3a0;
    local_160 = local_3a8;
    local_158 = local_3b0;
    local_150 = local_3b8;
    local_148 = local_3c0;
    local_140 = local_3c8;
    local_138 = local_3d0;
    local_130 = local_3d8;
    local_198 = lVar2;
    local_190 = uVar5;
    local_188 = lVar3;
    local_180 = uVar6;
    local_178 = lVar4;
    local_120 = uVar7;
    FUN_1402f0d83(&local_378,&local_198);
    uVar8 = local_368;
    puVar9 = local_370;
    if (local_378 == 0) goto LAB_1402f3438;
    FUN_140469a10(local_270,local_360,0xd8);
    local_288 = local_378;
    local_280 = local_370;
    local_278 = local_368;
    if (local_3e0 == local_3e8) {
      FUN_140469a10(local_118,local_270,0xd8);
      FUN_140469a10(local_360,local_118,0xd8);
      if (local_380 == local_388) {
        FUN_140469a10(param_1,&local_378,0xf0);
        return;
      }
      param_1[1] = &DAT_14054dbea;
      param_1[2] = 0xf;
      *param_1 = 0;
      FUN_1402f3484(&local_378);
      return;
    }
    FUN_1402f3484(&local_288);
  }
  puVar9 = &DAT_14054dbea;
  uVar8 = 0xf;
LAB_1402f3438:
  param_1[1] = puVar9;
  param_1[2] = uVar8;
  *param_1 = 0;
  return;
}


