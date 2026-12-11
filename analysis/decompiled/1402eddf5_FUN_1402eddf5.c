// FUN_1402eddf5 @ 1402eddf5 size=507

void FUN_1402eddf5(undefined8 *param_1,undefined8 param_2,longlong param_3,char *param_4,
                  longlong param_5)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *local_1d0;
  longlong local_1c8;
  longlong local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  int local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 local_148 [4];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_e8 [4];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_80 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  int local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_1c8 = param_5;
  if (((param_5 != 0) && (local_1c0 = 1, *param_4 == '\x04')) &&
     (local_1d0 = param_4, FUN_1402ee9b2(&local_188,param_2,param_3,&local_1d0), local_188 != 1)) {
    local_198 = local_160;
    uStack_190 = CONCAT44(uStack_154,uStack_158);
    local_1a8 = local_170;
    uStack_1a0 = uStack_168;
    local_1b8 = CONCAT44(uStack_17c,uStack_180);
    uStack_1b0 = uStack_178;
    FUN_1402ee9b2(&local_188,param_2,param_3,&local_1d0);
    if (local_188 != 1) {
      local_f8 = local_160;
      local_108 = local_170;
      uStack_100 = uStack_168;
      uStack_110 = uStack_178;
      local_148[0] = local_1b8;
      local_148[1] = uStack_1b0;
      local_148[2] = local_1a8;
      local_148[3] = uStack_1a0;
      local_128 = local_198;
      uStack_120 = uStack_190;
      if (local_1c0 == local_1c8) {
        puVar3 = local_148;
        puVar4 = local_e8;
        for (lVar2 = 0xc; lVar2 != 0; lVar2 = lVar2 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        puVar3 = local_e8;
        puVar4 = local_80;
        for (lVar2 = 0xc; lVar2 != 0; lVar2 = lVar2 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        local_198 = local_60;
        uStack_190 = uStack_58;
        local_1a8 = local_80[2];
        uStack_1a0 = local_80[3];
        local_1b8 = local_80[0];
        uStack_1b0 = local_80[1];
        uStack_168 = local_30;
        local_160 = uStack_28;
        uStack_178 = local_40;
        local_170 = uStack_38;
        local_188 = local_50;
        uStack_184 = uStack_4c;
        uStack_180 = uStack_48;
        uStack_17c = uStack_44;
        lVar2 = *(longlong *)(param_3 + 8);
        local_e8[0] = *(undefined8 *)(lVar2 + 0xa0);
        local_e8[1] = *(undefined8 *)(lVar2 + 0xa8);
        local_e8[2] = *(undefined8 *)(lVar2 + 0xb0);
        local_e8[3] = *(undefined8 *)(lVar2 + 0xb8);
        local_c8 = *(undefined8 *)(lVar2 + 0xc0);
        uStack_c0 = *(undefined8 *)(lVar2 + 200);
        local_148[0] = *(undefined8 *)(lVar2 + 0xd0);
        local_148[1] = *(undefined8 *)(lVar2 + 0xd8);
        local_148[2] = *(undefined8 *)(lVar2 + 0xe0);
        local_148[3] = *(undefined8 *)(lVar2 + 0xe8);
        local_128 = *(undefined8 *)(lVar2 + 0xf0);
        uStack_120 = *(undefined8 *)(lVar2 + 0xf8);
        cVar1 = FUN_1402ee716(param_3,&local_1b8,&local_188,local_e8,local_148);
        if (cVar1 == '\0') {
          puVar4 = local_80;
          puVar3 = param_1;
          for (lVar2 = 0xc; puVar3 = puVar3 + 1, lVar2 != 0; lVar2 = lVar2 + -1) {
            *puVar3 = *puVar4;
            puVar4 = puVar4 + 1;
          }
          *param_1 = 0;
          return;
        }
      }
    }
  }
  *param_1 = 1;
  return;
}


