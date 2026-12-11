// FUN_1400508da @ 1400508da size=571

ulonglong FUN_1400508da(longlong *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong local_198;
  longlong lStack_190;
  longlong local_188;
  longlong lStack_180;
  longlong local_178;
  longlong lStack_170;
  longlong local_168;
  longlong lStack_160;
  ulonglong local_158 [35];
  
  local_198 = *param_1;
  lStack_190 = param_1[1];
  local_188 = param_1[2];
  lStack_180 = param_1[3];
  local_178 = param_1[4];
  lStack_170 = param_1[5];
  local_168 = param_1[6];
  lStack_160 = param_1[7];
  if (0x7f < param_3) {
    uVar8 = param_3 + 8;
    puVar1 = local_158 + 0x10;
    do {
      local_158[0xe] = 0;
      local_158[0xf] = 0;
      local_158[0xc] = 0;
      local_158[0xd] = 0;
      local_158[10] = 0;
      local_158[0xb] = 0;
      local_158[8] = 0;
      local_158[9] = 0;
      local_158[6] = 0;
      local_158[7] = 0;
      local_158[4] = 0;
      local_158[5] = 0;
      local_158[2] = 0;
      local_158[3] = 0;
      local_158[0] = 0;
      local_158[1] = 0;
      lVar7 = 0;
      lVar4 = 0;
      do {
        if (-lVar7 == uVar8 >> 3) {
          FUN_14046c060(lVar4,param_3,param_3,&PTR_s____cargo_registry_src_index_crat_1404e09f8);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        if (-lVar7 == param_3 >> 3) {
          FUN_14046c139(7,param_3 - lVar4,&PTR_s____cargo_registry_src_index_crat_1404e0a10);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        uVar2 = *(ulonglong *)(param_2 + lVar4);
        *(ulonglong *)((longlong)local_158 + lVar4) =
             uVar2 >> 0x38 | (uVar2 & 0xff000000000000) >> 0x28 | (uVar2 & 0xff0000000000) >> 0x18 |
             (uVar2 & 0xff00000000) >> 8 | (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
             (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38;
        lVar4 = lVar4 + 8;
        lVar7 = lVar7 + -1;
      } while (lVar4 != 0x80);
      puVar5 = local_158;
      puVar6 = puVar1;
      for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_14005108c(puVar1,&local_198,0);
      FUN_140051819(puVar1);
      FUN_14005108c(puVar1,&local_198,1);
      FUN_140051819(puVar1);
      FUN_14005108c(puVar1,&local_198,2);
      FUN_140051819(puVar1);
      FUN_14005108c(puVar1,&local_198,3);
      FUN_140051819(puVar1);
      FUN_14005108c(puVar1,&local_198);
      local_198 = local_198 + *param_1;
      lStack_190 = lStack_190 + param_1[1];
      local_188 = local_188 + param_1[2];
      lStack_180 = lStack_180 + param_1[3];
      local_178 = local_178 + param_1[4];
      lStack_170 = lStack_170 + param_1[5];
      local_168 = local_168 + param_1[6];
      lStack_160 = lStack_160 + param_1[7];
      param_1[4] = local_178;
      param_1[5] = lStack_170;
      param_1[2] = local_188;
      param_1[3] = lStack_180;
      param_1[6] = local_168;
      param_1[7] = lStack_160;
      *param_1 = local_198;
      param_1[1] = lStack_190;
      param_3 = param_3 - 0x80;
      param_2 = param_2 + 0x80;
      uVar8 = uVar8 - 0x80;
    } while (0x7f < param_3);
  }
  return param_3;
}


