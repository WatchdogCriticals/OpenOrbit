// FUN_1404341d6 @ 1404341d6 size=707

void FUN_1404341d6(longlong *param_1)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  byte *pbVar8;
  longlong lVar9;
  uint uVar10;
  longlong local_368;
  longlong lStack_360;
  longlong local_358;
  longlong local_350;
  uint local_348 [2];
  byte *local_340;
  longlong local_338;
  byte *local_330;
  byte *local_328;
  byte *local_320;
  uint local_318 [2];
  byte *local_310;
  longlong local_308;
  undefined1 local_2e0 [128];
  undefined1 local_260 [80];
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_188;
  undefined1 local_180 [208];
  undefined4 local_b0;
  undefined4 local_78;
  
  local_368 = 0;
  lStack_360 = 8;
  local_358 = 0;
  FUN_140014410(&local_210);
  if ((int)local_210 == 1) {
    *param_1 = -1;
    lVar7 = 0;
    lVar6 = 8;
  }
  else {
    FUN_1403fe9ea(local_260,local_208,local_200);
    local_210 = 0;
    local_188 = 0;
    FUN_140469a10(local_180,local_2e0,0xd0);
    local_b0 = 0xfffffffe;
    local_78 = 0xfffffffe;
    local_350 = 8;
    lVar7 = 0;
    while( true ) {
      while( true ) {
        do {
          FUN_140433a76(local_318,&local_210);
          lVar6 = local_308;
          pbVar3 = local_310;
          if (local_318[0] == 0xffffffff) {
            param_1[2] = local_358;
            *param_1 = local_368;
            param_1[1] = lStack_360;
            return;
          }
          uVar5 = local_318[0] - 5;
          if (local_318[0] < 5) {
            uVar5 = 0;
          }
        } while (uVar5 < 3);
        if (uVar5 == 3) break;
        local_328 = local_310 + local_308;
        local_348[0] = 0x2f;
        local_348[1] = 0x5c;
        local_340 = local_310;
        local_338 = local_308;
        if (local_308 == 0) goto LAB_14043443f;
        local_320 = (byte *)0x0;
        pbVar8 = local_310;
        do {
          local_330 = pbVar8 + 1;
          bVar2 = *pbVar8;
          uVar5 = (uint)bVar2;
          if ((char)bVar2 < '\0') {
            uVar10 = bVar2 & 0x1f;
            local_330 = pbVar8 + 2;
            if (bVar2 < 0xe0) {
              uVar5 = uVar10 << 6 | pbVar8[1] & 0x3f;
            }
            else {
              local_330 = pbVar8 + 3;
              uVar5 = pbVar8[2] & 0x3f | (pbVar8[1] & 0x3f) << 6;
              if (bVar2 < 0xf0) {
                uVar5 = uVar5 | uVar10 << 0xc;
              }
              else {
                local_330 = pbVar8 + 4;
                uVar5 = pbVar8[3] & 0x3f | uVar5 << 6 | (bVar2 & 7) << 0x12;
              }
            }
          }
          local_320 = local_330 + ((longlong)local_320 - (longlong)pbVar8);
          lVar9 = 0;
          while (lVar9 != 8) {
            puVar1 = (uint *)((longlong)local_348 + lVar9);
            lVar9 = lVar9 + 4;
            if (*puVar1 == uVar5) goto LAB_14043443f;
          }
          pbVar8 = local_330;
        } while (local_330 != local_328);
        cVar4 = FUN_1404329cb(local_310,local_308);
        if (cVar4 != '\0') goto LAB_14043443f;
        if (lVar7 == local_368) {
          FUN_14028f342(&local_368);
          local_350 = lStack_360;
        }
        *(byte **)(local_350 + lVar7 * 0x10) = pbVar3;
        *(longlong *)(local_350 + 8 + lVar7 * 0x10) = lVar6;
        lVar7 = lVar7 + 1;
        local_358 = lVar7;
      }
      if (lVar7 == 0) break;
      lVar7 = lVar7 + -1;
      local_358 = lVar7;
    }
LAB_14043443f:
    *param_1 = -1;
    lVar7 = local_368;
    lVar6 = lStack_360;
  }
  FUN_1400011d8(lVar7,lVar6,8,0x10);
  return;
}


