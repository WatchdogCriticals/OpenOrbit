// FUN_1403d3080 @ 1403d3080 size=1436

void FUN_1403d3080(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  longlong *plVar11;
  undefined1 **ppuVar12;
  longlong lVar13;
  undefined8 local_2c8;
  undefined8 local_2c0;
  longlong local_2b0;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined8 local_274;
  undefined8 local_268 [8];
  undefined1 *local_228 [12];
  longlong local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 local_190 [200];
  longlong local_c8 [11];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  
  if (param_2[0x2c] == -1) {
    FUN_1402e1175(&local_2b0,param_2[0xd],param_2[0xe]);
  }
  else {
    uStack_2a8 = *(undefined4 *)(param_2 + 0x2d);
    uStack_2a4 = *(undefined4 *)((longlong)param_2 + 0x16c);
    uStack_2a0 = *(undefined4 *)(param_2 + 0x2e);
    uStack_29c = *(undefined4 *)((longlong)param_2 + 0x174);
    local_2b0 = param_2[0x2c];
  }
  lVar7 = CONCAT44(uStack_29c,uStack_2a0);
  if (lVar7 == 0) {
    param_1[2] = 0x8000000000000029;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    local_228[0] = &DAT_800000000000002e;
    FUN_1403d361c();
    lVar13 = param_2[0x25];
    if (lVar13 == -1) {
      puVar10 = (undefined1 *)0xffffffffffffffff;
    }
    else {
      FUN_1403de402(local_228,param_2[0x26],param_2[0x27]);
      local_2c8 = local_228[1];
      local_2c0 = local_228[2];
      puVar10 = local_228[0];
    }
    FUN_1403ee911(local_228);
    if (local_228[0] == (undefined1 *)0xffffffffffffffff) {
      param_1[2] = 0x800000000000002a;
      param_1[3] = local_228[1];
      *param_1 = 0xffffffffffffffff;
      if (puVar10 == (undefined1 *)0xffffffffffffffff) goto LAB_1403d33ba;
    }
    else {
      if (puVar10 == (undefined1 *)0xffffffffffffffff) {
        local_2c0 = local_228[2];
        local_2c8 = local_228[1];
        puVar10 = local_228[0];
      }
      else {
        FUN_1400011d8(local_228[0],local_228[1],1,1);
      }
      lVar6 = FUN_140367780(local_2c8,local_2c0);
      if (lVar6 != 0) {
        FUN_140003e60(&local_298,lVar6,local_2c0);
        local_268[0] = 0x8000000000000030;
        if (CONCAT44(uStack_294,local_298) != -1) {
          local_1a0 = local_288;
          uStack_19c = uStack_284;
          uStack_198 = uStack_280;
          uStack_194 = uStack_27c;
          local_1b0 = local_298;
          uStack_1ac = uStack_294;
          uStack_1a8 = uStack_290;
          uStack_1a4 = uStack_28c;
          FUN_1403d361c(local_268);
          uVar4 = param_2[0x41];
          uVar5 = param_2[0x42];
          uVar3 = param_2[0x3a];
          uVar2 = *(undefined4 *)(param_2 + 0x3b);
          plVar8 = param_2 + 0x2f;
          plVar11 = local_c8;
          for (lVar7 = 0xb; lVar7 != 0; lVar7 = lVar7 + -1) {
            *plVar11 = *plVar8;
            plVar8 = plVar8 + 1;
            plVar11 = plVar11 + 1;
          }
          uVar1 = *(undefined1 *)(param_2 + 0x43);
          local_1b8 = CONCAT44(uStack_29c,uStack_2a0);
          uStack_1c0 = CONCAT44(uStack_2a4,uStack_2a8);
          local_1c8 = local_2b0;
          local_70 = *(undefined4 *)(param_2 + 0x29);
          uStack_6c = *(undefined4 *)((longlong)param_2 + 0x14c);
          uStack_68 = *(undefined4 *)(param_2 + 0x2a);
          uStack_64 = *(undefined4 *)((longlong)param_2 + 0x154);
          local_60 = param_2[0x2b];
          puVar9 = param_2;
          ppuVar12 = local_228;
          for (lVar7 = 0xc; lVar7 != 0; lVar7 = lVar7 + -1) {
            *ppuVar12 = (undefined1 *)*puVar9;
            puVar9 = puVar9 + 1;
            ppuVar12 = ppuVar12 + 1;
          }
          FUN_1403d390a(local_190,param_2 + 0xc);
          local_274 = param_2[0x40];
          uStack_294 = *(undefined4 *)(param_2 + 0x3c);
          uStack_290 = *(undefined4 *)((longlong)param_2 + 0x1e4);
          uStack_28c = *(undefined4 *)(param_2 + 0x3d);
          local_288 = *(undefined4 *)((longlong)param_2 + 0x1ec);
          uStack_284 = *(undefined4 *)(param_2 + 0x3e);
          uStack_280 = *(undefined4 *)((longlong)param_2 + 500);
          uStack_27c = *(undefined4 *)(param_2 + 0x3f);
          uStack_278 = *(undefined4 *)((longlong)param_2 + 0x1fc);
          FUN_140469a10(param_1,local_228,0x1d0);
          param_1[0x3a] = uVar3;
          *(undefined4 *)(param_1 + 0x3b) = uVar2;
          *(undefined4 *)((longlong)param_1 + 0x1dc) = local_298;
          *(undefined4 *)(param_1 + 0x3c) = uStack_294;
          *(undefined4 *)((longlong)param_1 + 0x1e4) = uStack_290;
          *(undefined4 *)(param_1 + 0x3d) = uStack_28c;
          *(undefined4 *)((longlong)param_1 + 0x1ec) = local_288;
          *(undefined4 *)(param_1 + 0x3e) = uStack_284;
          *(undefined4 *)((longlong)param_1 + 500) = uStack_280;
          *(undefined4 *)(param_1 + 0x3f) = uStack_27c;
          *(undefined4 *)(param_1 + 0x3f) = uStack_27c;
          *(undefined4 *)((longlong)param_1 + 0x1fc) = uStack_278;
          *(undefined4 *)(param_1 + 0x40) = (undefined4)local_274;
          *(undefined4 *)((longlong)param_1 + 0x204) = local_274._4_4_;
          param_1[0x41] = &DAT_1405650d7;
          param_1[0x42] = 6;
          param_1[0x43] = uVar4;
          param_1[0x44] = uVar5;
          *(undefined1 *)(param_1 + 0x45) = uVar1;
          FUN_1400011d8(puVar10,local_2c8,1,1);
          lVar7 = 0x130;
          goto LAB_1403d347e;
        }
      }
      param_1[2] = 0x8000000000000030;
      *param_1 = 0xffffffffffffffff;
    }
    FUN_1400011d8(puVar10,local_2c8,1,1);
  }
LAB_1403d33ba:
  uVar3 = CONCAT44(uStack_2a4,uStack_2a8);
  FUN_1400441e4(uVar3,lVar7);
  FUN_1400011d8(local_2b0,uVar3,8,0x58);
  FUN_14034c486(param_2[0x3c]);
  FUN_14034c486(param_2[0x3d]);
  plVar8 = (longlong *)param_2[0x41];
  if (plVar8 != (longlong *)0x0) {
    LOCK();
    *plVar8 = *plVar8 + -1;
    UNLOCK();
    if (*plVar8 == 0) {
      FUN_1403f2034(param_2[0x41],param_2[0x42]);
    }
  }
  if (param_2[0x25] != -1) {
    FUN_1400011d8(param_2[0x25],param_2[0x26],1,1);
  }
  if (param_2[0x29] != -1) {
    FUN_1400011d8(param_2[0x29],param_2[0x2a],1,1);
  }
  FUN_14003022b(param_2);
  lVar13 = param_2[0x2f];
  lVar7 = 0x180;
LAB_1403d347e:
  if (lVar13 != -1) {
    FUN_1400011d8(lVar13,*(undefined8 *)((longlong)param_2 + lVar7),1,1);
  }
  uVar3 = param_2[0xd];
  FUN_1400441e4(uVar3,param_2[0xe]);
  FUN_1400011d8(param_2[0xc],uVar3,8,0x58);
  FUN_1400011d8(param_2[0xf],param_2[0x10],1,1);
  lVar7 = param_2[0x12];
  if (lVar7 != -1) {
    uVar3 = param_2[0x13];
    FUN_140056a81(uVar3,param_2[0x14]);
    FUN_1400011d8(lVar7,uVar3,8,0x20);
  }
  plVar8 = (longlong *)param_2[0x20];
  if (plVar8 != (longlong *)0x0) {
    LOCK();
    *plVar8 = *plVar8 + -1;
    UNLOCK();
    if (*plVar8 == 0) {
      FUN_1403f2034(param_2[0x20],param_2[0x21]);
    }
  }
  FUN_1400011d8(param_2[0x17],param_2[0x18],1,1);
  uVar3 = param_2[0x1b];
  FUN_140056a81(uVar3,param_2[0x1c]);
  FUN_1400011d8(param_2[0x1a],uVar3,8,0x20);
  uVar3 = param_2[0x1e];
  FUN_140056a81(uVar3,param_2[0x1f]);
  FUN_1400011d8(param_2[0x1d],uVar3,8,0x20);
  plVar8 = (longlong *)param_2[0x22];
  if (plVar8 != (longlong *)0x0) {
    LOCK();
    *plVar8 = *plVar8 + -1;
    UNLOCK();
    if (*plVar8 == 0) {
      FUN_1403f2034(param_2[0x22],param_2[0x23]);
      return;
    }
  }
  return;
}


