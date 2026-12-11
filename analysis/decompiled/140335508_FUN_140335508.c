// FUN_140335508 @ 140335508 size=2274

char * FUN_140335508(char *param_1,ulonglong *param_2,longlong *param_3,longlong *param_4)

{
  int *piVar1;
  char *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  ushort uVar8;
  HANDLE hHeap;
  ulonglong uVar9;
  short sVar10;
  undefined8 *puVar11;
  char cVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined2 local_464 [2];
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined8 local_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  ulonglong local_3d8;
  undefined1 local_3c8 [16];
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 local_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined8 local_398;
  undefined8 local_388;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined8 uStack_378;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined1 uStack_368;
  undefined8 local_367;
  undefined7 uStack_35f;
  undefined1 uStack_358;
  undefined7 uStack_357;
  undefined8 local_350;
  undefined2 local_2e8;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  char local_170;
  undefined4 local_16f;
  undefined3 uStack_16b;
  longlong *local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 local_130 [240];
  
  if ((*param_4 < -0x7ffffffffffffffb) || (param_4[3] != -0x7ffffffffffffffe)) {
    FUN_14032d560(&local_170,param_4,&DAT_140550ba0,1,&DAT_140550ba0,1);
    plVar15 = local_168;
    if (local_170 == -1) goto LAB_1403355bd;
    *(uint *)(param_1 + 4) = CONCAT31(uStack_16b,local_16f._3_1_);
    *(undefined4 *)(param_1 + 1) = local_16f;
    *(undefined4 *)(param_1 + 0x10) = local_160;
    *(undefined4 *)(param_1 + 0x14) = uStack_15c;
    *(undefined4 *)(param_1 + 0x18) = uStack_158;
    *(undefined4 *)(param_1 + 0x1c) = uStack_154;
    *(undefined8 *)(param_1 + 0x20) = local_150;
    *(undefined8 *)(param_1 + 0x28) = uStack_148;
    *(undefined8 *)(param_1 + 0x30) = local_140;
    *(undefined8 *)(param_1 + 0x38) = uStack_138;
    *param_1 = local_170;
    *(longlong **)(param_1 + 8) = local_168;
    goto LAB_140335763;
  }
  plVar15 = param_4 + 4;
LAB_1403355bd:
  uVar9 = param_2[0x2b];
  lVar3 = *param_3;
  if (*(longlong *)(uVar9 + 0x158) == 0) {
LAB_1403355fd:
    cVar12 = '\0';
  }
  else {
    lVar14 = 0;
    do {
      if (*(longlong *)(*(longlong *)(uVar9 + 0x130) + 0x20) * 0x10 == lVar14) goto LAB_1403355fd;
      piVar1 = (int *)(*(longlong *)(*(longlong *)(uVar9 + 0x130) + 0x18) + lVar14);
      lVar14 = lVar14 + 0x10;
    } while (*piVar1 != 1);
    cVar12 = '\x01';
  }
  sVar10 = *(short *)((longlong)plVar15 + 0x56);
  if ((sVar10 == 4) && (sVar10 = *(short *)(plVar15[9] + 0xb4), sVar10 == -1)) {
LAB_140335638:
    uVar13 = 0x800000000000000d;
    if (*(longlong *)(uVar9 + 0x150) != 0) {
      lVar14 = 0;
      do {
        if (*(longlong *)(*(longlong *)(uVar9 + 0x130) + 0x20) * 0x10 == lVar14) goto LAB_14033571e;
        pcVar2 = (char *)(*(longlong *)(*(longlong *)(uVar9 + 0x130) + 0x18) + lVar14);
        lVar14 = lVar14 + 0x10;
      } while (*pcVar2 != '\0');
      if (*(char *)(lVar3 + 0x33d) == '\0') {
        if (((byte)(*(char *)(param_3[1] + 8) - 1U) < 2) && (*(char *)(lVar3 + 0x338) != '\0')) {
          param_1[0] = '\t';
          param_1[1] = '\'';
          uStack_378 = CONCAT44(uStack_378._4_4_,(undefined4)uStack_378);
        }
        else {
          if (*(short *)(plVar15[9] + 0xb4) == -1) {
            uVar8 = 4;
            bVar6 = false;
            goto LAB_1403356b8;
          }
          local_2e8 = 4;
          local_388._0_4_ = 0;
          local_388._4_4_ = 0x80000000;
          uStack_380 = 0xd0001;
          FUN_1403007d8(lVar3,&local_388,
                        CONCAT71((int7)((ulonglong)lVar14 >> 8),*(char *)(lVar3 + 0x49) == '\x02'));
          *(undefined1 *)(lVar3 + 0x339) = 1;
          param_1[0] = '\t';
          param_1[1] = '4';
          uStack_378 = CONCAT44(uStack_378._4_4_,(undefined4)uStack_378);
        }
        goto LAB_140335763;
      }
    }
LAB_14033571e:
    local_2e8 = 4;
    local_388._0_4_ = 0;
    local_388._4_4_ = 0x80000000;
    uStack_380 = 0x130001;
    FUN_1403007d8(lVar3,&local_388,*(char *)(lVar3 + 0x49) == '\x02');
    *(undefined1 *)(lVar3 + 0x339) = 1;
    *param_1 = '\b';
    *(undefined8 *)(param_1 + 8) = uVar13;
  }
  else {
    if (sVar10 != 5) {
      if (sVar10 == 4) goto LAB_140335638;
      uVar13 = 0x800000000000000b;
      goto LAB_14033571e;
    }
    if (cVar12 == '\0') {
      uVar13 = 0x800000000000000d;
      goto LAB_14033571e;
    }
    uVar8 = 5;
    bVar6 = true;
LAB_1403356b8:
    if (*(char *)((longlong)plVar15 + 0x54) == '\0') {
      local_464[0] = 0x27;
      cVar7 = FUN_140336681(param_2[6],param_2[7],plVar15[9],local_464,1);
      if (cVar7 == '\0') {
        *(ushort *)(lVar3 + 0x328) = uVar8;
        if (!bVar6) {
          lVar14 = 0;
          if (*(longlong *)(plVar15[9] + 0x18) != -1) {
            lVar14 = plVar15[9] + 0x18;
          }
          FUN_140336b8d(&local_388,lVar3,param_2[3],param_2[4],lVar14,
                        *(undefined1 *)(param_2[0x2b] + 0x160));
          if ((char)local_388 != -1) {
            *(ulonglong *)(param_1 + 0x30) = CONCAT71(uStack_357,uStack_358);
            *(undefined8 *)(param_1 + 0x38) = local_350;
            *(undefined8 *)(param_1 + 0x21) = local_367;
            *(ulonglong *)(param_1 + 0x29) = CONCAT17(uStack_358,uStack_35f);
            *(ulonglong *)(param_1 + 0x11) =
                 CONCAT17((undefined1)uStack_370,CONCAT43(uStack_378._4_4_,uStack_378._1_3_));
            *(ulonglong *)(param_1 + 0x19) =
                 CONCAT17(uStack_368,CONCAT43(uStack_36c,uStack_370._1_3_));
            *(uint *)(param_1 + 1) = CONCAT13(local_388._4_1_,local_388._1_3_);
            *(uint *)(param_1 + 5) = CONCAT13((undefined1)uStack_380,local_388._5_3_);
            *(uint *)(param_1 + 9) = CONCAT13((undefined1)uStack_37c,uStack_380._1_3_);
            *(uint *)(param_1 + 0xd) = CONCAT13((undefined1)uStack_378,uStack_37c._1_3_);
            *param_1 = (char)local_388;
            uStack_378 = CONCAT44(uStack_378._4_4_,(undefined4)uStack_378);
            goto LAB_140335763;
          }
        }
        if (*(char *)(plVar15[9] + 0xc3) == '\0') {
          local_2e8 = 4;
          local_388._0_4_ = 0;
          local_388._4_4_ = 0x80000000;
          uStack_380 = 0x60001;
          FUN_1403007d8(lVar3,&local_388,*(char *)(lVar3 + 0x49) == '\x02');
          *(undefined1 *)(lVar3 + 0x339) = 1;
          param_1[0] = '\t';
          param_1[1] = '=';
        }
        else {
          local_388 = param_2 + 0x2b;
          if (param_2[10] != 0) {
            lVar14 = 0;
            do {
              if ((*(short *)(param_2[9] + lVar14) == (short)plVar15[10]) &&
                 ((uVar13 = 1, (short)plVar15[10] != 0x178 ||
                  (*(short *)(param_2[9] + 2 + lVar14) == *(short *)((longlong)plVar15 + 0x52)))))
              goto LAB_14033596b;
              lVar14 = lVar14 + 4;
            } while (param_2[10] * 4 != lVar14);
          }
          uVar13 = 0;
LAB_14033596b:
          puVar11 = &local_388;
          uStack_380 = SUB84(plVar15,0);
          uStack_37c = (undefined4)((ulonglong)plVar15 >> 0x20);
          uStack_378 = lVar3 + 0x33d;
          uVar9 = FUN_140336d23(uVar13);
          if ((uVar9 == 0xffffffffffffffff) || (uVar9 == 2)) {
            local_2e8 = 4;
            local_388._0_4_ = 0;
            local_388._4_4_ = 0x80000000;
            uStack_380 = 0x60001;
            FUN_1403007d8(lVar3,&local_388,*(char *)(lVar3 + 0x49) == '\x02');
            *(undefined1 *)(lVar3 + 0x339) = 1;
            param_1[0] = '\t';
            param_1[1] = '7';
          }
          else {
            if (uVar8 == (ushort)((ushort)uVar9 | 4)) {
              if (*param_2 != 2) {
                cVar7 = FUN_140336d6d(*param_2,param_2[1],uVar9,puVar11);
                if (cVar7 != '\0') {
                  local_2e8 = 4;
                  local_388._0_4_ = 0;
                  local_388._4_4_ = 0x80000000;
                  uStack_380 = 0xd0001;
                  FUN_1403007d8(lVar3,&local_388,*(char *)(lVar3 + 0x49) == '\x02');
                  *(undefined1 *)(lVar3 + 0x339) = 1;
                  cVar12 = '2';
                  goto LAB_140335afb;
                }
              }
              *param_2 = uVar9;
              param_2[1] = (ulonglong)puVar11;
              *(ulonglong *)(lVar3 + 0x2b0) = uVar9;
              *(undefined8 **)(lVar3 + 0x2b8) = puVar11;
              local_388._0_4_ = (undefined4)param_2[0x36];
              local_388._4_4_ = *(undefined4 *)((longlong)param_2 + 0x1b4);
              uStack_380 = (undefined4)param_2[0x37];
              uStack_37c = *(undefined4 *)((longlong)param_2 + 0x1bc);
              uStack_378._0_4_ = (undefined4)param_2[0x38];
              uStack_378._4_4_ = *(undefined4 *)((longlong)param_2 + 0x1c4);
              uStack_370 = (undefined4)param_2[0x39];
              uStack_36c = *(undefined4 *)((longlong)param_2 + 0x1cc);
              FUN_14032d14e(&local_460,&local_388,puVar11[6],puVar11[7]);
              FUN_14032d23d(&local_460,param_4);
              local_428 = param_2[0x2c];
              uStack_420 = param_2[0x2d];
              local_418 = param_2[0x2e];
              uStack_410 = param_2[0x2f];
              local_408 = *plVar15;
              uStack_400 = plVar15[1];
              local_3f8 = plVar15[2];
              uStack_3f0 = plVar15[3];
              if ((uVar9 & 1) == 0) {
                local_1b8 = local_430;
                local_1c8 = local_440;
                uStack_1c4 = uStack_43c;
                uStack_1c0 = uStack_438;
                uStack_1bc = uStack_434;
                local_1d8 = local_450;
                uStack_1d4 = uStack_44c;
                uStack_1d0 = uStack_448;
                uStack_1cc = uStack_444;
                local_1e8 = local_460;
                uStack_1e4 = uStack_45c;
                uStack_1e0 = uStack_458;
                uStack_1dc = uStack_454;
                FUN_140469a10(&local_388,param_2 + 2,0x1a0);
                local_1b0 = (undefined4)local_428;
                uStack_1ac = local_428._4_4_;
                uStack_1a8 = (undefined4)uStack_420;
                uStack_1a4 = uStack_420._4_4_;
                local_1a0 = (undefined4)local_418;
                uStack_19c = local_418._4_4_;
                uStack_198 = (undefined4)uStack_410;
                uStack_194 = uStack_410._4_4_;
                local_190 = (undefined4)local_408;
                uStack_18c = local_408._4_4_;
                uStack_188 = (undefined4)uStack_400;
                uStack_184 = uStack_400._4_4_;
                local_180 = (undefined4)local_3f8;
                uStack_17c = local_3f8._4_4_;
                uStack_178 = (undefined4)uStack_3f0;
                uStack_174 = uStack_3f0._4_4_;
                FUN_140336d9d(param_1,&local_388,lVar3,puVar11,plVar15,cVar12);
                FUN_140300b17(param_4);
                if (param_2[0x58] != 0) {
                  FUN_14003010a(param_2[0x58],param_2[0x59]);
                }
                if (param_2[0x5b] != 0) {
                  FUN_14003010a(param_2[0x5b],param_2[0x5c]);
                }
                if (param_2[0x3a] != 0xffffffffffffffff) {
                  FUN_140334310(param_2 + 0x3a);
                }
              }
              else {
                local_398 = local_430;
                local_3a8 = local_440;
                uStack_3a4 = uStack_43c;
                uStack_3a0 = uStack_438;
                uStack_39c = uStack_434;
                local_3b8 = local_450;
                uStack_3b4 = uStack_44c;
                uStack_3b0 = uStack_448;
                uStack_3ac = uStack_444;
                local_3d8 = param_2[0x5a];
                local_3e8 = (undefined4)param_2[0x58];
                uStack_3e4 = *(undefined4 *)((longlong)param_2 + 0x2c4);
                uStack_3e0 = (undefined4)param_2[0x59];
                uStack_3dc = *(undefined4 *)((longlong)param_2 + 0x2cc);
                uVar9 = param_2[0x5b];
                if (uVar9 == 0) {
                  FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1405559f8);
                    /* WARNING: Does not return */
                  pcVar5 = (code *)invalidInstructionException();
                  (*pcVar5)();
                }
                uVar4 = param_2[0x5c];
                FUN_140469a10(local_130,param_2 + 0x3a,0xf0);
                FUN_140469a10(&local_388,param_2 + 2,0x1a0);
                FUN_14033771b(param_1,lVar3,param_3[1],plVar15,&local_428,puVar11,local_3c8,
                              &local_3e8,uVar9,uVar4,param_4,local_130,&local_388);
                FUN_140300b17(param_4);
              }
              goto LAB_140335773;
            }
            local_2e8 = 4;
            local_388._0_4_ = 0;
            local_388._4_4_ = 0x80000000;
            uStack_380 = 0xd0001;
            FUN_1403007d8(lVar3,&local_388,*(char *)(lVar3 + 0x49) == '\x02');
            *(undefined1 *)(lVar3 + 0x339) = 1;
            cVar12 = ';';
LAB_140335afb:
            *param_1 = '\t';
            param_1[1] = cVar12;
          }
        }
      }
      else {
        local_2e8 = 4;
        local_388._0_4_ = 0;
        local_388._4_4_ = 0x80000000;
        uStack_380 = 0x1a0001;
        FUN_1403007d8(lVar3,&local_388,*(char *)(lVar3 + 0x49) == '\x02');
        *(undefined1 *)(lVar3 + 0x339) = 1;
        param_1[0] = '\t';
        param_1[1] = 'K';
        uStack_378 = CONCAT44(uStack_378._4_4_,(undefined4)uStack_378);
      }
    }
    else {
      local_2e8 = 4;
      local_388._0_4_ = 0;
      local_388._4_4_ = 0x80000000;
      uStack_380 = 0xd0001;
      FUN_1403007d8(lVar3,&local_388,*(char *)(lVar3 + 0x49) == '\x02');
      *(undefined1 *)(lVar3 + 0x339) = 1;
      param_1[0] = '\t';
      param_1[1] = '8';
      uStack_378 = CONCAT44(uStack_378._4_4_,(undefined4)uStack_378);
    }
  }
LAB_140335763:
  FUN_140300b17(param_4);
  FUN_140335448(param_2);
LAB_140335773:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


