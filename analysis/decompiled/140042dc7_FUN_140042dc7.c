// FUN_140042dc7 @ 140042dc7 size=1863

void FUN_140042dc7(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  char cVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined7 uVar9;
  undefined *puVar10;
  longlong lVar11;
  uint **ppuVar12;
  undefined8 *puVar13;
  longlong lVar14;
  uint **ppuVar15;
  longlong local_180;
  undefined4 *local_178;
  longlong local_170;
  longlong local_168;
  uint **local_160;
  undefined8 *local_158;
  uint *local_150;
  code *local_148;
  uint ***local_140;
  code *local_138;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint *local_120;
  undefined8 *local_118;
  uint local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e0 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint **local_50;
  undefined4 local_48;
  
  puVar13 = local_e0;
  for (lVar8 = 0x10; lVar8 != 0; lVar8 = lVar8 + -1) {
    *puVar13 = *param_2;
    param_2 = param_2 + 1;
    puVar13 = puVar13 + 1;
  }
  local_60 = *param_3;
  uStack_5c = param_3[1];
  uStack_58 = (undefined4)*(longlong *)(param_3 + 2);
  uStack_54 = param_3[3];
  lVar8 = *(longlong *)(param_3 + 2);
  ppuVar15 = *(uint ***)(param_3 + 4);
  local_50 = ppuVar15;
  local_48 = param_4;
  if (ppuVar15 == (uint **)0x0) {
    uVar6 = 0;
    local_148 = (code *)FUN_140361f10(0,0x2b);
    if (local_148 == (code *)0x0) {
      uVar6 = 0x2b;
LAB_1400434fb:
      FUN_14046a627(1,uVar6);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    *(undefined8 *)(local_148 + 0x1b) = 0x207369207972746e;
    *(undefined8 *)(local_148 + 0x23) = 0x29676e697373696d;
    *(undefined8 *)(local_148 + 0x10) = 0x6f6f72282079726f;
    *(undefined8 *)(local_148 + 0x18) = 0x207972746e652074;
    *(undefined4 *)local_148 = 0x666c614d;
    *(undefined4 *)(local_148 + 4) = 0x656d726f;
    *(undefined4 *)(local_148 + 8) = 0x69642064;
    *(undefined4 *)(local_148 + 0xc) = 0x74636572;
    local_150 = (uint *)&DAT_0000002b;
    local_140 = (uint ***)&DAT_0000002b;
    uVar9 = (undefined7)((ulonglong)uVar6 >> 8);
  }
  else {
    if ((*(byte *)(lVar8 + 0x38) & 0x3f) == 0) {
      local_f8 = 0;
      uStack_f0 = 0;
      local_108 = 0x40576b30;
      uStack_104 = 1;
      uStack_100 = 0;
      uStack_fc = 0;
      puVar7 = (undefined4 *)FUN_140361f10(0,8);
      if (puVar7 == (undefined4 *)0x0) {
        FUN_14046a644(4,8);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      *puVar7 = 0;
      *(undefined1 *)(puVar7 + 1) = 0;
      local_180 = 1;
      lVar14 = 1;
      local_178 = puVar7;
      while( true ) {
        lVar11 = local_180;
        uVar2 = puVar7[lVar14 * 2 + -2];
        ppuVar12 = (uint **)(ulonglong)uVar2;
        local_170 = lVar14 + -1;
        cVar5 = FUN_140043c9f(&local_108,ppuVar12);
        if (cVar5 != '\0') break;
        local_168 = lVar11;
        FUN_140043d67(&local_108,uVar2);
        if (ppuVar15 <= ppuVar12) {
          FUN_14046c139(ppuVar12,ppuVar15,&PTR_s____cargo_registry_src_index_crat_1404dd418);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        puVar1 = (uint *)((longlong)ppuVar12 * 0x58 + lVar8);
        cVar5 = *(char *)(lVar8 + 0x55 + (longlong)ppuVar12 * 0x58);
        if (uVar2 == 0) {
          if (cVar5 == '\x03') goto LAB_140042fd0;
          local_120 = (uint *)((longlong)puVar1 + 0x55);
          local_118 = (undefined8 *)&LAB_1400443c0;
          ppuVar12 = &local_150;
          FUN_14004282d(ppuVar12,&DAT_1404dd26f);
          local_158 = &DAT_1400058a5;
          ppuVar15 = &local_120;
          local_160 = ppuVar12;
          FUN_14004282d(ppuVar15,&DAT_1404dd28d);
LAB_1400432ad:
          FUN_1400011d8(*ppuVar12,ppuVar12[1],1,1);
          uVar6 = FUN_140362c40(0x15,ppuVar15);
          lVar11 = local_168;
          goto LAB_140043414;
        }
        if (1 < (byte)(cVar5 - 1U)) {
          local_120 = (uint *)((longlong)puVar1 + 0x55);
          local_118 = (undefined8 *)&LAB_1400443c0;
          FUN_140004220(&local_150,&DAT_1404dd367);
          ppuVar15 = &local_120;
          local_160 = &local_150;
LAB_1400432a5:
          ppuVar12 = local_160;
          local_158 = &DAT_1400058a5;
          FUN_140004220(ppuVar15,&DAT_1404dd28d,&local_160);
          goto LAB_1400432ad;
        }
LAB_140042fd0:
        uVar4 = puVar1[0x15];
        uVar2 = puVar1[0x10];
        ppuVar12 = (uint **)(ulonglong)uVar2;
        lVar11 = lVar14 + -1;
        local_12c = uVar2;
        if (ppuVar12 != (uint **)0xffffffff) {
          if (ppuVar12 < ppuVar15) {
            lVar11 = (longlong)ppuVar12 * 0x58;
            cVar5 = FUN_1400120ef(*(undefined8 *)(lVar8 + 8 + lVar11),
                                  *(undefined8 *)(lVar8 + 0x10 + lVar11),*(undefined8 *)(puVar1 + 2)
                                  ,*(undefined8 *)(puVar1 + 4));
            if (cVar5 == -1) {
              puVar7[lVar14 * 2 + -2] = uVar2;
              *(byte *)(puVar7 + lVar14 * 2 + -1) = (byte)uVar4 ^ 1;
              lVar11 = lVar14;
              local_170 = lVar14;
              goto LAB_140043029;
            }
            local_140 = (uint ***)(lVar8 + lVar11);
            local_148 = (code *)&LAB_140004f38;
            local_138 = (code *)&LAB_140004f38;
            local_150 = puVar1;
            FUN_140004220(&local_120,&DAT_1404dd2da);
            ppuVar15 = &local_150;
            local_160 = &local_120;
          }
          else {
            local_140 = &local_160;
            local_150 = &local_12c;
            local_148 = FUN_140016d90;
            local_138 = FUN_140021740;
            local_160 = ppuVar15;
            FUN_140004220(&local_120,&DAT_1404dd32d);
            ppuVar15 = &local_150;
            local_160 = &local_120;
          }
          goto LAB_1400432a5;
        }
LAB_140043029:
        uVar2 = puVar1[0x11];
        ppuVar12 = (uint **)(ulonglong)uVar2;
        local_128 = uVar2;
        if (ppuVar12 != (uint **)0xffffffff) {
          if (ppuVar12 < ppuVar15) {
            lVar14 = (longlong)ppuVar12 * 0x58;
            cVar5 = FUN_1400120ef(*(undefined8 *)(puVar1 + 2),*(undefined8 *)(puVar1 + 4),
                                  *(undefined8 *)(lVar8 + 8 + lVar14),
                                  *(undefined8 *)(lVar8 + 0x10 + lVar14));
            if (cVar5 == -1) {
              if (lVar11 == local_180) {
                FUN_140023d13(&local_180);
                puVar7 = local_178;
              }
              puVar7[lVar11 * 2] = uVar2;
              *(byte *)(puVar7 + lVar11 * 2 + 1) = (byte)uVar4 ^ 1;
              lVar11 = lVar11 + 1;
              local_170 = lVar11;
              goto LAB_140043095;
            }
            local_140 = (uint ***)(lVar8 + lVar14);
            local_148 = (code *)&LAB_140004f38;
            local_138 = (code *)&LAB_140004f38;
            local_150 = puVar1;
            FUN_140004220(&local_120,&DAT_1404dd2da);
          }
          else {
            local_150 = &local_128;
            puVar10 = &DAT_1404dd2f2;
LAB_1400433ae:
            local_138 = FUN_140021740;
            local_140 = &local_160;
            local_148 = FUN_140016d90;
            local_160 = ppuVar15;
            FUN_140004220(&local_120,puVar10);
          }
          local_158 = &DAT_1400058a5;
          local_160 = &local_120;
          FUN_140004220(&local_150,&DAT_1404dd28d,&local_160);
          FUN_1400011d8(local_120,local_118,1,1);
          uVar6 = FUN_140362c40(0x15,&local_150);
          lVar11 = local_180;
          goto LAB_140043414;
        }
LAB_140043095:
        uVar2 = puVar1[0x12];
        local_124 = uVar2;
        if ((uint **)(ulonglong)uVar2 != (uint **)0xffffffff) {
          if (ppuVar15 <= (uint **)(ulonglong)uVar2) {
            local_150 = &local_124;
            puVar10 = &DAT_1404dd2a7;
            goto LAB_1400433ae;
          }
          if (lVar11 == local_180) {
            FUN_140023d13(&local_180);
          }
          local_178[lVar11 * 2] = uVar2;
          *(undefined1 *)(local_178 + lVar11 * 2 + 1) = 0;
          lVar11 = lVar11 + 1;
          puVar7 = local_178;
          local_170 = lVar11;
        }
        lVar14 = lVar11;
        if (lVar11 == 0) {
          FUN_1400011d8(local_180,local_178,4,8);
          FUN_14004350e(CONCAT44(uStack_104,local_108),CONCAT44(uStack_fc,uStack_100));
          FUN_140469a10(param_1,local_e0,0xa0);
          return;
        }
      }
      local_148 = (code *)FUN_140361f10(0,0x22);
      if (local_148 == (code *)0x0) {
        uVar6 = 0x22;
        goto LAB_1400434fb;
      }
      *(undefined8 *)(local_148 + 0x10) = 0x6f6f6c282079726f;
      *(undefined8 *)(local_148 + 0x18) = 0x657274206e692070;
      *(undefined4 *)local_148 = 0x666c614d;
      *(undefined4 *)(local_148 + 4) = 0x656d726f;
      *(undefined4 *)(local_148 + 8) = 0x69642064;
      *(undefined4 *)(local_148 + 0xc) = 0x74636572;
      *(undefined2 *)(local_148 + 0x20) = 0x2965;
      local_150 = (uint *)&DAT_00000022;
      local_140 = (uint ***)&DAT_00000022;
      uVar6 = FUN_140362c40(0x15);
LAB_140043414:
      FUN_1400011d8(lVar11,local_178,4,8);
      FUN_14004350e(CONCAT44(uStack_104,local_108),CONCAT44(uStack_fc,uStack_100));
      goto LAB_140043442;
    }
    local_150 = (uint *)(lVar8 + 0x38);
    local_148 = FUN_140021740;
    local_140 = (uint ***)&DAT_1404dd3b0;
    local_138 = FUN_140021740;
    FUN_140004220(&local_108,&DAT_1404dd3b8);
    local_118 = &DAT_1400058a5;
    local_120 = &local_108;
    FUN_140004220(&local_150,&DAT_1404dd28d);
    uVar6 = CONCAT44(uStack_104,local_108);
    FUN_1400011d8(uVar6,CONCAT44(uStack_fc,uStack_100),1,1);
    uVar9 = (undefined7)((ulonglong)uVar6 >> 8);
  }
  uVar6 = FUN_140362c40(CONCAT71(uVar9,0x15),&local_150);
LAB_140043442:
  param_1[1] = uVar6;
  *param_1 = 0xffffffffffffffff;
  FUN_140043675(local_e0);
  return;
}


