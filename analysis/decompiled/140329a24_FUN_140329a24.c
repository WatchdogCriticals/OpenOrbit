// FUN_140329a24 @ 140329a24 size=974

void FUN_140329a24(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,longlong param_6,short *param_7,longlong param_8)

{
  short sVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  char cVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 local_2d8;
  undefined8 local_298;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 local_260;
  undefined4 uStack_25c;
  longlong local_258;
  undefined8 local_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 local_1d0;
  undefined8 local_1c8;
  longlong local_148;
  undefined8 local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  
  sVar1 = *(short *)(param_6 + 0x18);
  local_298 = param_3;
  cVar7 = FUN_14030732a(sVar1);
  if ((cVar7 != -1) && (param_8 != 0)) {
    param_8 = param_8 * 0x18;
    do {
      if ((*param_7 == sVar1) && ((sVar1 != 0x10 || (param_7[1] == *(short *)(param_6 + 0x1a))))) {
        puVar8 = *(undefined8 **)(param_7 + 4);
        lVar2 = *(longlong *)(param_7 + 8);
        FUN_1404144bd(&local_148,param_4,param_5);
        if (local_148 == -2) {
          FUN_140328ec6(&local_250,&local_140);
        }
        else {
          FUN_140469a10(&local_258,&local_148,0x108);
          uVar6 = local_250;
          lVar5 = local_258;
          if (local_258 != -2) {
            local_2d8 = -1;
            if (lVar2 == 0) goto LAB_140329d10;
            puVar9 = puVar8 + lVar2 * 2;
            uVar3 = *(undefined8 *)(param_6 + 8);
            uVar4 = *(undefined8 *)(param_6 + 0x10);
            goto LAB_140329bde;
          }
        }
        *param_1 = local_250;
        param_1[1] = CONCAT44(uStack_244,uStack_248);
        param_1[2] = CONCAT44(uStack_23c,uStack_240);
        param_1[3] = uStack_238;
        param_1[4] = uStack_230;
        param_1[5] = local_228;
        param_1[6] = uStack_220;
        param_1[7] = local_218;
        return;
      }
      param_7 = param_7 + 0xc;
      param_8 = param_8 + -0x18;
    } while (param_8 != 0);
  }
  *(undefined2 *)param_1 = 0x4109;
  return;
  while( true ) {
    if (CONCAT44(uStack_28c,local_290) != -0x7fffffffffffffce) {
      FUN_140328ec6(param_1,&local_290);
      goto LAB_140329da5;
    }
    if (local_2d8 != -1) {
      FUN_14030054e(&local_2d8);
    }
    local_2d8 = CONCAT44(uStack_28c,local_290);
    puVar8 = puVar8 + 2;
    if (puVar8 == puVar9) break;
LAB_140329bde:
    FUN_140413d01(&local_290,*puVar8,puVar8[1],local_1d0,local_1c8,param_2,local_298,uVar3,uVar4);
    if (CONCAT44(uStack_28c,local_290) == -1) {
      *(undefined1 *)param_1 = 0xff;
LAB_140329da5:
      if (local_2d8 != -1) {
        FUN_14030054e(&local_2d8);
      }
      goto joined_r0x000140329dc5;
    }
  }
  local_148 = -0x7fffffffffffffcf;
  if (local_2d8 == -1) {
LAB_140329d10:
    local_148 = -0x7fffffffffffffcf;
    local_228 = local_118;
    uStack_238 = local_128;
    uStack_230 = uStack_120;
    uStack_248 = local_138;
    uStack_244 = uStack_134;
    uStack_240 = uStack_130;
    uStack_23c = uStack_12c;
    local_258 = -0x7fffffffffffffcf;
    local_250 = local_140;
  }
  else {
    local_258 = local_2d8;
    local_250 = CONCAT44(uStack_284,uStack_288);
    uStack_248 = local_280;
    uStack_244 = uStack_27c;
    uStack_240 = uStack_278;
    uStack_23c = uStack_274;
    uStack_238 = CONCAT44(uStack_26c,local_270);
    uStack_230 = CONCAT44(uStack_264,uStack_268);
    local_228 = CONCAT44(uStack_25c,local_260);
    FUN_14030054e(&local_148);
  }
  FUN_140328ec6(param_1,&local_258);
joined_r0x000140329dc5:
  if (lVar5 == -1) {
    return;
  }
  FUN_1400011d8(lVar5,uVar6,1,1);
  return;
}


