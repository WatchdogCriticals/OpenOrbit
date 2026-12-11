// FUN_140436cfa @ 140436cfa size=2430

undefined8 FUN_140436cfa(undefined8 param_1,HANDLE param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  void *pvVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  BOOL BVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  HANDLE pvVar11;
  HANDLE hFile;
  char *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined1 local_428 [56];
  undefined4 local_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 local_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 local_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined8 local_3c0;
  byte local_3b8;
  undefined7 uStack_3b7;
  void *pvStack_3b0;
  byte local_3a8;
  undefined7 uStack_3a7;
  undefined1 uStack_3a0;
  undefined7 uStack_39f;
  undefined1 uStack_398;
  undefined7 uStack_397;
  undefined1 uStack_390;
  undefined7 uStack_38f;
  undefined1 uStack_388;
  undefined7 uStack_387;
  char local_380;
  char local_37f;
  undefined1 local_37e;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined1 uStack_348;
  undefined7 uStack_347;
  undefined2 local_340;
  undefined1 local_33e;
  undefined8 local_338;
  undefined8 local_330;
  longlong local_328;
  HANDLE local_320;
  undefined8 local_318;
  void *pvStack_310;
  undefined4 local_308;
  undefined5 uStack_304;
  undefined3 uStack_2ff;
  undefined5 uStack_2fc;
  undefined8 local_2f7;
  undefined7 uStack_2ef;
  undefined2 local_2e0;
  undefined1 local_2de;
  undefined1 local_2d8 [8];
  void *local_2d0;
  byte local_2c8;
  undefined8 local_2c7;
  undefined8 uStack_2bf;
  undefined8 local_2b7;
  char local_2a0;
  char local_29f;
  undefined1 local_29e;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined7 uStack_250;
  byte local_238;
  undefined7 uStack_237;
  void *pvStack_230;
  size_t local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  DWORD DStack_210;
  DWORD DStack_20c;
  ulonglong local_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 local_1d0;
  int local_1c8 [2];
  ulonglong local_1c0;
  byte local_17b;
  uint local_178;
  int local_170 [2];
  ulonglong local_168;
  byte local_123;
  uint local_120;
  int local_118 [2];
  ulonglong local_110;
  byte local_cb;
  uint local_c8;
  int local_c0 [19];
  byte local_73;
  uint local_70;
  undefined4 local_64;
  undefined8 local_5c;
  undefined4 local_54;
  undefined5 uStack_50;
  undefined1 local_4b;
  undefined2 uStack_4a;
  undefined1 uStack_48;
  undefined4 uStack_47;
  
  FUN_1403669e0(local_170,param_1,param_2);
  if (local_170[0] == 2) {
    if ((1 < ((uint)local_168 & 3) - 2) && ((local_168 & 3) != 0)) {
      (**(code **)(local_168 + 0x17))(local_168 - 1);
    }
  }
  else if (((local_123 & 4) == 0) || ((local_120 & 0x20000000) == 0)) {
    local_428._16_4_ = 7;
    local_428._20_4_ = 0;
    local_428._24_4_ = 0;
    local_428._28_4_ = 0;
    local_428[0x20] = 0;
    local_428._0_4_ = 1;
    local_428._4_4_ = 0x10080;
    local_428._8_8_ = (void *)0x200000;
    pvVar11 = param_2;
    uVar8 = FUN_140365f50(param_1,param_2);
    if ((uVar8 & 1) == 0) {
      local_428[0x20] = 0;
      local_428._33_7_ = 0;
      local_428._40_4_ = 0;
      local_428._44_4_ = 0;
      local_428._16_4_ = 0;
      local_428._20_4_ = 0;
      local_428._24_4_ = 0;
      local_428._28_4_ = 0;
      local_428._0_4_ = 0;
      local_428._4_4_ = 0;
      local_428._8_8_ = (void *)0x0;
      local_428._48_8_ = local_428._48_8_ & 0xffffffff00000000;
      BVar7 = GetFileInformationByHandle(pvVar11,(LPBY_HANDLE_FILE_INFORMATION)local_428);
      if ((BVar7 == 0) || ((uint)local_428._40_4_ < 2)) {
        CloseHandle(pvVar11);
      }
      else {
        local_318 = CONCAT71(local_318._1_7_,1);
        BVar7 = SetFileInformationByHandle(pvVar11,FileDispositionInfo,&local_318,1);
        CloseHandle(pvVar11);
        if (BVar7 == 0) {
          GetLastError();
          if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140576f70) {
            PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140576f70;
          }
          goto LAB_140436d7a;
        }
      }
    }
    else {
      local_308 = 7;
      uStack_304 = 0;
      uStack_2ff = 0;
      uStack_2fc = 0;
      local_318 = 0x8000000001;
      pvStack_310 = (void *)0x200000;
      hFile = param_2;
      uVar8 = FUN_140365f50(param_1,param_2);
      if ((uVar8 & 1) == 0) {
        local_428[0x20] = 0;
        local_428._33_7_ = 0;
        local_428._40_4_ = 0;
        local_428._44_4_ = 0;
        local_428._16_4_ = 0;
        local_428._20_4_ = 0;
        local_428._24_4_ = 0;
        local_428._28_4_ = 0;
        local_428._0_4_ = 0;
        local_428._4_4_ = 0;
        local_428._8_8_ = (void *)0x0;
        local_428._48_8_ = local_428._48_8_ & 0xffffffff00000000;
        BVar7 = GetFileInformationByHandle(hFile,(LPBY_HANDLE_FILE_INFORMATION)local_428);
        if (BVar7 == 0) {
          CloseHandle(hFile);
        }
        else {
          uVar2 = local_428._40_4_;
          CloseHandle(hFile);
          if ((1 < (uint)uVar2) && (lVar9 = FUN_140378410(param_1,param_2), lVar9 != 0)) {
            FUN_140437678(1,pvVar11);
            return 1;
          }
        }
      }
      else {
        FUN_140437678(1,hFile);
      }
      FUN_140437678(1,pvVar11);
    }
  }
  else {
LAB_140436d7a:
    lVar9 = FUN_140378410(param_1,param_2);
    if (lVar9 != 0) {
      return 1;
    }
  }
  local_64 = 0;
  local_54 = 7;
  uStack_47 = 0;
  uStack_50 = 0;
  uStack_4a = 0;
  uStack_48 = 1;
  local_4b = 1;
  local_5c = 0x8200000;
  pvVar11 = param_2;
  bVar4 = FUN_140365f50(param_1);
  if ((bVar4 & 1) != 0) {
    return 1;
  }
  FUN_140366cb0(local_c0,pvVar11);
  if (local_c0[0] == 2) goto LAB_140437619;
  if (((local_73 & 4) == 0) || ((local_70 & 0x20000000) == 0)) {
    FUN_1403669e0(local_118,param_1,param_2);
    if (local_118[0] == 2) {
      if ((1 < ((uint)local_110 & 3) - 2) && ((local_110 & 3) != 0)) {
        (**(code **)(local_110 + 0x17))(local_110 - 1);
      }
    }
    else if (((local_cb & 4) != 0) && ((local_c8 & 0x20000000) != 0)) goto LAB_140436fb8;
    lVar9 = FUN_140367780(param_1);
    if (lVar9 != 0) {
      local_338 = param_3;
      local_330 = param_4;
      while( true ) {
        FUN_1403668f0(&local_3b8,lVar9,param_2);
        FUN_1403668f0(&local_378,param_3,param_4);
        bVar4 = local_3a8;
        pvVar3 = pvStack_3b0;
        pvVar1 = (void *)CONCAT44(uStack_36c,uStack_370);
        if (((((pvStack_3b0 == pvVar1) && (local_380 == (char)local_340)) && (local_37f == '\x02'))
            && ((local_340._1_1_ == '\x02' && ((byte)local_368 < 3 == local_3a8 < 3)))) &&
           (iVar6 = memcmp((void *)CONCAT71(uStack_3b7,local_3b8),
                           (void *)CONCAT44(uStack_374,local_378),(size_t)pvStack_3b0), iVar6 == 0))
        break;
        param_4 = local_330;
        param_3 = local_338;
        if (bVar4 != 0xff) {
          local_298 = CONCAT17(uStack_3a0,uStack_3a7);
          uStack_290 = CONCAT17(uStack_398,uStack_39f);
          local_288 = CONCAT17(uStack_390,uStack_397);
        }
        if ((byte)local_368 != -1) {
          local_268 = CONCAT17((undefined1)uStack_360,CONCAT43(uStack_364,local_368._1_3_));
          uStack_260 = CONCAT17((undefined1)uStack_358,CONCAT43(uStack_35c,uStack_360._1_3_));
          local_258 = CONCAT17((undefined1)uStack_350,CONCAT43(uStack_354,uStack_358._1_3_));
          uStack_250 = CONCAT43(uStack_34c,uStack_350._1_3_);
        }
        local_318 = CONCAT44(uStack_374,local_378);
        local_2f7 = local_258;
        uStack_2ef = uStack_250;
        uStack_304 = (undefined5)((ulonglong)local_268 >> 0x18);
        uStack_2ff = (undefined3)uStack_260;
        uStack_2fc = (undefined5)((ulonglong)uStack_260 >> 0x18);
        local_2d0 = pvVar3;
        local_2c8 = bVar4;
        local_2b7 = local_288;
        local_2c7 = local_298;
        uStack_2bf = uStack_290;
        local_2a0 = local_380;
        local_29f = local_37f;
        local_29e = local_37e;
        local_308 = CONCAT31((int3)local_268,(byte)local_368);
        local_2e0 = local_340;
        local_2de = local_33e;
        local_328 = lVar9;
        local_320 = param_2;
        pvStack_310 = pvVar1;
        do {
          while( true ) {
            FUN_140366430(&local_238,local_2d8);
            if (local_238 == 0xff) {
              FUN_140366430(local_428,&local_318);
              if (local_428[0] == -1) goto LAB_1404375cf;
              goto LAB_1404373e0;
            }
            FUN_140366430(&local_200,&local_318);
            if ((byte)local_200 == 0xff) goto LAB_1404373e0;
            local_428._48_8_ = local_208;
            local_428._1_7_ = uStack_237;
            local_428[0] = local_238;
            local_428[0x20] = (undefined1)local_218;
            local_428._33_7_ = SUB87((ulonglong)local_218 >> 8,0);
            local_428._40_4_ = DStack_210;
            local_428._44_4_ = DStack_20c;
            local_428._16_4_ = SUB84(local_228,0);
            local_428._20_4_ = SUB84(local_228 >> 0x20,0);
            local_428._24_4_ = SUB84(uStack_220,0);
            local_428._28_4_ = SUB84((ulonglong)uStack_220 >> 0x20,0);
            local_428._8_8_ = pvStack_230;
            local_3c0 = local_1d0;
            local_3d0 = local_1e0;
            uStack_3cc = uStack_1dc;
            uStack_3c8 = uStack_1d8;
            uStack_3c4 = uStack_1d4;
            local_3e0 = local_1f0;
            uStack_3dc = uStack_1ec;
            uStack_3d8 = uStack_1e8;
            uStack_3d4 = uStack_1e4;
            local_3f0 = local_200;
            uStack_3ec = uStack_1fc;
            uStack_3e8 = uStack_1f8;
            uStack_3e4 = uStack_1f4;
            lVar10 = (ulonglong)local_238 - 5;
            if ((ulonglong)local_238 < 6) {
              lVar10 = 0;
            }
            lVar13 = (ulonglong)(byte)local_200 - 5;
            if ((ulonglong)(byte)local_200 < 6) {
              lVar13 = 0;
            }
            if (lVar10 != lVar13) goto LAB_1404373e0;
            if ((int)lVar10 != 4) break;
            if ((local_228 != CONCAT44(uStack_1ec,local_1f0)) ||
               (iVar6 = memcmp(pvStack_230,(void *)CONCAT44(uStack_1f4,uStack_1f8),local_228),
               iVar6 != 0)) goto LAB_1404373e0;
          }
        } while (((lVar10 != 0) || (5 < (byte)local_200)) ||
                (cVar5 = FUN_140433095(local_428,&local_3f0), cVar5 != '\0'));
LAB_1404373e0:
        FUN_1403668f0(local_2d8,lVar9,param_2);
        FUN_1403668f0(&local_318,param_3,param_4);
        do {
          while( true ) {
            FUN_14035fa80(&local_3b8,local_2d8);
            if (local_3b8 == 0xff) {
              FUN_14035fa80(local_428,&local_318);
              if (local_428[0] == -1) goto LAB_1404375cf;
              goto LAB_140437542;
            }
            FUN_14035fa80(&local_378,&local_318);
            if ((byte)local_378 == 0xff) goto LAB_140437542;
            local_428._48_8_ = CONCAT71(uStack_387,uStack_388);
            local_428._1_7_ = uStack_3b7;
            local_428[0] = local_3b8;
            local_428._41_7_ = uStack_38f;
            local_428[0x28] = uStack_390;
            local_428[0x20] = uStack_398;
            local_428._33_7_ = uStack_397;
            local_428._16_4_ = SUB84(CONCAT71(uStack_3a7,local_3a8),0);
            local_428._20_4_ = SUB74((uint7)uStack_3a7 >> 0x18,0);
            local_428._24_4_ = SUB84(CONCAT71(uStack_39f,uStack_3a0),0);
            local_428._28_4_ = SUB74((uint7)uStack_39f >> 0x18,0);
            local_428._8_8_ = pvStack_3b0;
            local_3c0 = CONCAT71(uStack_347,uStack_348);
            local_3d0 = uStack_358;
            uStack_3cc = uStack_354;
            uStack_3c8 = uStack_350;
            uStack_3c4 = uStack_34c;
            local_3e0 = local_368;
            uStack_3dc = uStack_364;
            uStack_3d8 = uStack_360;
            uStack_3d4 = uStack_35c;
            local_3f0 = local_378;
            uStack_3ec = uStack_374;
            uStack_3e8 = uStack_370;
            uStack_3e4 = uStack_36c;
            lVar10 = (ulonglong)local_3b8 - 5;
            if ((ulonglong)local_3b8 < 6) {
              lVar10 = 0;
            }
            lVar13 = (ulonglong)(byte)local_378 - 5;
            if ((ulonglong)(byte)local_378 < 6) {
              lVar13 = 0;
            }
            if (lVar10 != lVar13) goto LAB_140437542;
            if ((int)lVar10 != 4) break;
            if ((CONCAT44(local_428._20_4_,local_428._16_4_) != CONCAT44(uStack_364,local_368)) ||
               (iVar6 = memcmp(pvStack_3b0,(void *)CONCAT44(uStack_36c,uStack_370),
                               CONCAT44(local_428._20_4_,local_428._16_4_)), iVar6 != 0))
            goto LAB_140437542;
          }
        } while (((lVar10 != 0) || (5 < (byte)local_378)) ||
                (cVar5 = FUN_140433095(local_428,&local_3f0), cVar5 != '\0'));
LAB_140437542:
        cVar5 = FUN_140366f00(lVar9,param_2,param_3,param_4);
        if (cVar5 == '\0') break;
        FUN_1403669e0(local_1c8,lVar9,param_2);
        if (local_1c8[0] == 2) {
          if ((1 < ((uint)local_1c0 & 3) - 2) && ((local_1c0 & 3) != 0)) {
            (**(code **)(local_1c0 + 0x17))(local_1c0 - 1);
          }
        }
        else if (((local_17b & 4) != 0) && ((local_178 & 0x20000000) != 0)) {
          FUN_140362d80(0x20000001,"Extracted file parent directory cannot be a symbolic link",0x39)
          ;
          goto LAB_140437619;
        }
        lVar9 = FUN_140367780(lVar9);
        if (lVar9 == 0) break;
      }
    }
LAB_1404375cf:
    local_428[0x20] = 0;
    local_428._33_7_ = 0;
    local_428._40_4_ = 0;
    local_428._44_4_ = 0;
    local_428._16_4_ = 0;
    local_428._20_4_ = 0;
    local_428._24_4_ = 0;
    local_428._28_4_ = 0;
    local_428._0_4_ = 0;
    local_428._4_4_ = 0;
    local_428._8_8_ = (void *)0x0;
    local_428._48_8_ = local_428._48_8_ & 0xffffffff00000000;
    BVar7 = GetFileInformationByHandle(pvVar11,(LPBY_HANDLE_FILE_INFORMATION)local_428);
    if ((BVar7 == 0) || ((uint)local_428._40_4_ < 2)) {
      lVar9 = FUN_140368d60(pvVar11,0);
      if (lVar9 == 0) {
        return 0;
      }
      goto LAB_140437619;
    }
    pcVar12 = "Extracted file cannot be written through a hard link";
    uVar14 = 0x34;
  }
  else {
LAB_140436fb8:
    pcVar12 = "Extracted file cannot be written through a symbolic link";
    uVar14 = 0x38;
  }
  FUN_140362d80(1,pcVar12,uVar14);
LAB_140437619:
  CloseHandle(pvVar11);
  return 1;
}


