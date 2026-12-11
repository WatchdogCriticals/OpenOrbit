// FUN_1403516d3 @ 1403516d3 size=2592

void FUN_1403516d3(char *param_1,longlong param_2)

{
  char *pcVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  code *pcVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  HANDLE hHeap;
  undefined8 uVar12;
  int *piVar13;
  char cVar14;
  LPVOID pvVar15;
  longlong lVar16;
  LPVOID pvVar17;
  undefined4 uVar18;
  undefined1 local_179;
  char local_178;
  char cStack_177;
  undefined2 uStack_176;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  LPVOID local_158;
  longlong local_150;
  char local_148;
  undefined1 uStack_147;
  undefined2 uStack_146;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 uStack_13c;
  undefined2 uStack_13b;
  char cStack_139;
  undefined8 local_138;
  undefined8 uStack_130;
  char *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  int iStack_e4;
  undefined8 uStack_e0;
  undefined4 local_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 local_c0 [2];
  undefined8 local_b0;
  longlong local_a8;
  undefined1 local_a0;
  int local_98 [2];
  longlong local_90;
  int local_88 [2];
  longlong local_80;
  undefined1 local_78 [16];
  undefined8 local_68;
  char local_60 [5];
  undefined4 uStack_5b;
  undefined4 uStack_57;
  undefined4 uStack_53;
  undefined3 uStack_4f;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar11 = *(ulonglong *)(param_2 + 0x20);
  uVar8 = *(ulonglong *)(param_2 + 0x28);
  if (uVar8 < uVar11) {
    do {
      bVar5 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar8);
      if ((0x20 < (ulonglong)bVar5) || ((0x100002600U >> ((ulonglong)bVar5 & 0x3f) & 1) == 0)) {
        if (bVar5 < 0x66) {
          if (bVar5 == 0x22) {
            *(ulonglong *)(param_2 + 0x28) = uVar8 + 1;
            *(undefined8 *)(param_2 + 0x10) = 0;
            FUN_14035224c(&local_178,param_2 + 0x18,param_2);
            uVar12 = CONCAT44(uStack_16c,uStack_170);
            if (CONCAT44(uStack_174,CONCAT22(uStack_176,CONCAT11(cStack_177,local_178))) == 2) {
              *(undefined8 *)(param_1 + 8) = uVar12;
              goto LAB_140351740;
            }
            lVar16 = CONCAT44(uStack_164,uStack_168);
            if (uStack_164 < 0) {
              uVar12 = 0;
LAB_140351a65:
              FUN_14046a627(uVar12,lVar16);
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
            if (lVar16 == 0) {
              lVar9 = 1;
              lVar10 = 0;
            }
            else {
              lVar9 = FUN_140361f10(0,lVar16);
              if (lVar9 == 0) {
                uVar12 = 1;
                goto LAB_140351a65;
              }
              FUN_140469a10(lVar9,uVar12,lVar16);
              lVar10 = lVar16;
            }
            local_148 = '\x03';
            uStack_140 = (undefined4)lVar10;
            uStack_13c = (undefined1)((ulonglong)lVar10 >> 0x20);
            uStack_13b = (undefined2)((ulonglong)lVar10 >> 0x28);
            cStack_139 = (char)((ulonglong)lVar10 >> 0x38);
            local_138 = lVar9;
            uStack_130 = lVar16;
            goto LAB_140351c71;
          }
          if (bVar5 != 0x2d) {
            if (bVar5 != 0x5b) goto LAB_14035192a;
            pcVar1 = (char *)(param_2 + 0x48);
            *pcVar1 = *pcVar1 + -1;
            if (*pcVar1 == '\0') {
              local_178 = '\x18';
              cStack_177 = 0;
              uStack_176 = 0;
              uStack_174 = 0;
              local_120 = param_1;
              uVar12 = FUN_14047d2d1(param_2);
              *(undefined8 *)(local_120 + 8) = uVar12;
              *local_120 = -1;
              return;
            }
            *(ulonglong *)(param_2 + 0x28) = uVar8 + 1;
            local_f8 = (undefined4)param_2;
            uStack_f4 = (undefined4)((ulonglong)param_2 >> 0x20);
            uStack_f0 = CONCAT31(uStack_f0._1_3_,1);
            local_118 = (LPVOID)0x0;
            uStack_110 = 8;
            local_108 = (LPVOID)0x0;
            lVar16 = 8;
            lVar10 = 0;
            local_120 = param_1;
            goto LAB_140351808;
          }
          *(ulonglong *)(param_2 + 0x28) = uVar8 + 1;
          FUN_1403520f3(local_98,param_2,0);
          if (local_98[0] == -1) {
            local_80 = local_90;
            goto LAB_14035173c;
          }
          piVar13 = local_98;
        }
        else {
          if (bVar5 < 0x74) {
            if (bVar5 == 0x66) {
              *(ulonglong *)(param_2 + 0x28) = uVar8 + 1;
              local_80 = FUN_14034f756(param_2,"alse",4);
              if (local_80 != 0) goto LAB_14035173c;
              local_148 = '\x01';
              uStack_147 = 0;
              goto LAB_140351c7c;
            }
            if (bVar5 == 0x6e) {
              *(ulonglong *)(param_2 + 0x28) = uVar8 + 1;
              local_80 = FUN_14034f756(param_2,"ull",3);
              if (local_80 != 0) goto LAB_14035173c;
              local_148 = '\0';
              goto LAB_140351c7c;
            }
          }
          else {
            if (bVar5 == 0x74) {
              *(ulonglong *)(param_2 + 0x28) = uVar8 + 1;
              local_80 = FUN_14034f756(param_2,"rue",3);
              if (local_80 != 0) goto LAB_14035173c;
              local_148 = '\x01';
              uStack_147 = 1;
              goto LAB_140351c7c;
            }
            if (bVar5 == 0x7b) {
              pcVar1 = (char *)(param_2 + 0x48);
              *pcVar1 = *pcVar1 + -1;
              if (*pcVar1 == '\0') {
                local_178 = '\x18';
                goto LAB_140351734;
              }
              *(ulonglong *)(param_2 + 0x28) = uVar8 + 1;
              local_a0 = 1;
              local_a8 = param_2;
              FUN_14035260f(&local_178);
              lVar16 = local_a8;
              if (local_178 == '\x01') {
                lVar10 = CONCAT44(uStack_16c,uStack_170);
              }
              else {
                if (cStack_177 != '\x01') {
                  local_f8 = CONCAT31(local_f8._1_3_,5);
                  uStack_f0 = 0;
                  uStack_ec = 0;
                  uStack_e0 = 0;
                  goto LAB_140351b9f;
                }
                *(longlong *)(local_a8 + 0x28) = *(longlong *)(local_a8 + 0x28) + 1;
                *(undefined8 *)(local_a8 + 0x10) = 0;
                plVar2 = (longlong *)(local_a8 + 0x18);
                FUN_14035224c(&local_178,plVar2,local_a8);
                lVar10 = CONCAT44(uStack_16c,uStack_170);
                if (CONCAT22(uStack_176,CONCAT11(cStack_177,local_178)) != 2) {
                  FUN_140352736(&local_118,CONCAT44(uStack_16c,uStack_170),
                                CONCAT44(uStack_164,uStack_168));
                  lVar10 = uStack_110;
                  pvVar15 = local_118;
                  if (local_118 != (LPVOID)0xfffffffffffffffe) {
                    if (local_118 == (LPVOID)0xffffffffffffffff) {
                      lVar10 = FUN_140351662(lVar16);
                      if (lVar10 != 0) goto LAB_140351e4b;
                      uVar11 = *(ulonglong *)(lVar16 + 0x28);
                      if (*(ulonglong *)(lVar16 + 0x20) <= uVar11) goto LAB_140351e85;
                      lVar10 = *plVar2;
                      goto LAB_140351e68;
                    }
                    if (local_118 != (LPVOID)0xfffffffffffffffd) {
                      local_c0[0] = 0;
                      local_b0 = 0;
                      FUN_140350da7(&local_f8,&local_a8);
                      if ((char)local_f8 == -1) {
                        FUN_1400011d8(pvVar15,lVar10,1,1);
                        goto LAB_140352023;
                      }
                      local_120 = param_1;
                      FUN_140350ddf(&local_178,local_c0,&local_118,&local_f8);
                      if (local_178 != -1) {
                        FUN_14034e7f2(&local_178);
                      }
                      goto LAB_140351d8c;
                    }
                  }
                }
              }
              uStack_f0 = (undefined4)lVar10;
              uStack_ec = (undefined4)((ulonglong)lVar10 >> 0x20);
              goto LAB_1403518e4;
            }
          }
LAB_14035192a:
          if (9 < (byte)(bVar5 - 0x30)) {
            local_178 = '\n';
            cStack_177 = '\0';
            uStack_176 = 0;
            uStack_174 = 0;
            uVar12 = FUN_14047d2d1(param_2);
            goto LAB_140352053;
          }
          FUN_1403520f3(local_88,param_2,CONCAT71((int7)(uVar11 >> 8),1));
          if (local_88[0] == -1) goto LAB_14035173c;
          piVar13 = local_88;
        }
        FUN_14034e75f(&local_148,piVar13);
        goto LAB_140351c71;
      }
      uVar8 = uVar8 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar8;
    } while (uVar11 != uVar8);
  }
  local_178 = '\x05';
LAB_140351734:
  uStack_174 = 0;
  uStack_176 = 0;
  cStack_177 = 0;
  local_80 = FUN_14047d2d1(param_2);
  goto LAB_14035173c;
LAB_140351808:
  pvVar15 = local_108;
  FUN_1403523a6(local_60,&local_f8);
  cVar14 = local_60[0];
  lVar9 = uStack_110;
  if (local_60[0] == -2) goto LAB_140351a06;
  if (local_60[0] == -1) {
    local_d8 = (undefined4)uStack_110;
    iStack_d4 = uStack_110._4_4_;
    uStack_d0 = (undefined4)local_108;
    uStack_cc = local_108._4_4_;
    cVar14 = '\x04';
    pvVar17 = local_118;
    goto LAB_140351b03;
  }
  uStack_168._3_1_ = (undefined1)uStack_4c;
  uStack_168 = CONCAT13(uStack_168._3_1_,uStack_4f);
  uStack_164._3_1_ = (undefined1)uStack_48;
  uStack_164 = CONCAT13(uStack_164._3_1_,(int3)((uint)uStack_4c >> 8));
  uStack_160._3_1_ = (undefined1)uStack_44;
  uStack_160 = CONCAT13(uStack_160._3_1_,(int3)((uint)uStack_48 >> 8));
  uStack_15c._0_3_ = (undefined3)((uint)uStack_44 >> 8);
  local_178 = local_60[1];
  cStack_177 = local_60[2];
  uStack_176 = local_60._3_2_;
  uStack_174 = uStack_5b;
  uStack_170 = uStack_57;
  uStack_16c = uStack_53;
  if (pvVar15 == local_118) {
    FUN_140023bcf(&local_118);
    lVar16 = uStack_110;
  }
  *(char *)(lVar16 + lVar10) = cVar14;
  puVar3 = (undefined8 *)(lVar16 + 1 + lVar10);
  *puVar3 = CONCAT44(uStack_174,CONCAT22(uStack_176,CONCAT11(cStack_177,local_178)));
  puVar3[1] = CONCAT44(uStack_16c,uStack_170);
  puVar4 = (undefined4 *)(lVar16 + 0x10 + lVar10);
  *puVar4 = CONCAT31((undefined3)uStack_168,uStack_16c._3_1_);
  puVar4[1] = CONCAT31((undefined3)uStack_164,uStack_168._3_1_);
  puVar4[2] = CONCAT31((undefined3)uStack_160,uStack_164._3_1_);
  puVar4[3] = CONCAT31((undefined3)uStack_15c,uStack_160._3_1_);
  local_108 = (LPVOID)((longlong)pvVar15 + 1);
  lVar10 = lVar10 + 0x20;
  goto LAB_140351808;
LAB_140351a06:
  pvVar17 = (LPVOID)CONCAT35((undefined3)uStack_53,CONCAT41(uStack_57,uStack_5b._3_1_));
  if (pvVar15 != (LPVOID)0x0) {
    lVar16 = uStack_110;
    do {
      FUN_14034e7f2(lVar16);
      lVar16 = lVar16 + 0x20;
      pvVar15 = (LPVOID)((longlong)pvVar15 + -1);
    } while (pvVar15 != (LPVOID)0x0);
  }
  FUN_1400011d8(local_118,lVar9,8,0x20);
  cVar14 = -1;
LAB_140351b03:
  *(char *)(param_2 + 0x48) = *(char *)(param_2 + 0x48) + '\x01';
  local_158 = (LPVOID)FUN_14035240d(param_2);
  uStack_170 = SUB84(pvVar17,0);
  uStack_16c = (undefined4)((ulonglong)pvVar17 >> 0x20);
  uStack_168 = local_d8;
  uStack_164 = iStack_d4;
  uStack_160 = uStack_d0;
  uStack_15c = uStack_cc;
  param_1 = local_120;
  local_178 = cVar14;
  if (local_60[0] == -2) {
    uStack_13c = (undefined1)((ulonglong)pvVar17 >> 0x20);
    uStack_13b = (undefined2)((ulonglong)pvVar17 >> 0x28);
    cStack_139 = (char)((ulonglong)pvVar17 >> 0x38);
    goto joined_r0x000140351b44;
  }
  if (local_158 == (LPVOID)0x0) {
    uVar18 = CONCAT22(uStack_176,CONCAT11(cStack_177,cVar14));
    goto LAB_140351c49;
  }
  goto LAB_140351bd5;
  while( true ) {
    uVar11 = uVar11 + 1;
    *(ulonglong *)(lVar16 + 0x28) = uVar11;
    if (*(ulonglong *)(lVar16 + 0x20) == uVar11) break;
LAB_140351e68:
    bVar5 = *(byte *)(lVar10 + uVar11);
    if ((0x20 < (ulonglong)bVar5) || ((0x100002600U >> ((ulonglong)bVar5 & 0x3f) & 1) == 0)) {
      if (bVar5 == 0x22) {
        *(ulonglong *)(lVar16 + 0x28) = uVar11 + 1;
        *(undefined8 *)(lVar16 + 0x10) = 0;
        FUN_14035224c(&local_178,plVar2,lVar16);
        lVar10 = CONCAT44(uStack_16c,uStack_170);
        if (CONCAT22(uStack_176,CONCAT11(cStack_177,local_178)) == 2) goto LAB_140351e4b;
        FUN_140352579(&local_118,lVar10,CONCAT44(uStack_164,uStack_168));
        lVar10 = uStack_110;
        pvVar15 = local_118;
        if (local_118 != (LPVOID)0x0) {
          uStack_168 = 0;
          uStack_164 = 0;
          uStack_160 = 0;
          uStack_15c = 0;
          local_178 = (char)local_118;
          cStack_177 = (char)((ulonglong)local_118 >> 8);
          uStack_176 = (undefined2)((ulonglong)local_118 >> 0x10);
          uStack_174 = (undefined4)((ulonglong)local_118 >> 0x20);
          uStack_170 = (undefined4)uStack_110;
          uStack_16c = (undefined4)((ulonglong)uStack_110 >> 0x20);
          local_158 = local_118;
          local_150 = uStack_110;
          FUN_1403524dd(&local_118);
          if ((char)local_118 == -1) {
            uVar12 = FUN_14047d76f(uStack_110);
            uStack_f0 = (undefined4)uVar12;
            uStack_ec = (undefined4)((ulonglong)uVar12 >> 0x20);
            local_f8 = CONCAT31(local_f8._1_3_,0xff);
          }
          else {
            uStack_e0 = CONCAT44(uStack_fc,uStack_100);
            local_e8 = SUB84(local_108,0);
            iStack_e4 = (int)((ulonglong)local_108 >> 0x20);
            local_f8 = (undefined4)local_118;
            uStack_f4 = local_118._4_4_;
            uStack_f0 = (undefined4)uStack_110;
            uStack_ec = uStack_110._4_4_;
          }
          if (lVar10 != 0) {
            hHeap = GetProcessHeap();
            HeapFree(hHeap,0,pvVar15);
          }
          goto LAB_140351b9f;
        }
      }
      else {
        lVar10 = FUN_14047d56b(lVar16,&local_179,&DAT_140557e38);
      }
      lVar10 = FUN_14047d1ba(lVar10,lVar16);
      goto LAB_140351e4b;
    }
  }
LAB_140351e85:
  local_178 = '\x05';
  cStack_177 = '\0';
  uStack_176 = 0;
  uStack_174 = 0;
  lVar10 = FUN_14047d2d1(lVar16);
LAB_140351e4b:
  uStack_f0 = (undefined4)lVar10;
  uStack_ec = (undefined4)((ulonglong)lVar10 >> 0x20);
LAB_1403518e4:
  local_f8 = CONCAT31(local_f8._1_3_,0xff);
  goto LAB_140351b9f;
LAB_140351d8c:
  FUN_140350d01(&local_d8,&local_a8);
  uVar12 = local_c8;
  lVar16 = CONCAT44(iStack_d4,local_d8);
  if (lVar16 != -1) {
    if (lVar16 == -2) {
      uStack_f0 = uStack_d0;
      uStack_ec = uStack_cc;
LAB_14035200b:
      local_f8 = CONCAT31(local_f8._1_3_,0xff);
      param_1 = local_120;
LAB_140352023:
      FUN_14034e884(local_c0);
      goto LAB_140351b9f;
    }
    uVar7 = CONCAT44(uStack_cc,uStack_d0);
    FUN_140350da7(&local_178,&local_a8);
    uStack_ec = uStack_16c;
    uStack_f0 = uStack_170;
    if (local_178 == -1) {
      FUN_1400011d8(lVar16,uVar7,1,1);
      goto LAB_14035200b;
    }
    local_108 = (LPVOID)CONCAT44(uStack_164,uStack_168);
    uStack_100 = uStack_160;
    uStack_fc = uStack_15c;
    local_118 = (LPVOID)CONCAT44(uStack_174,CONCAT22(uStack_176,CONCAT11(cStack_177,local_178)));
    uStack_110 = CONCAT44(uStack_16c,uStack_170);
    local_68 = uVar12;
    FUN_140350ddf(&local_178,local_c0,local_78,&local_118);
    if (local_178 != -1) {
      FUN_14034e7f2(&local_178);
    }
    goto LAB_140351d8c;
  }
  uStack_174._3_1_ = (undefined1)local_c0[0];
  uStack_170 = (undefined4)((ulonglong)local_c0[0] >> 8);
  uStack_16c._0_3_ = (undefined3)((ulonglong)local_c0[0] >> 0x28);
  uStack_16c._3_1_ = (undefined1)local_c0[1];
  uStack_168 = (undefined4)((ulonglong)local_c0[1] >> 8);
  uStack_164._0_3_ = (undefined3)((ulonglong)local_c0[1] >> 0x28);
  uStack_164._3_1_ = (undefined1)local_b0;
  uStack_160 = (undefined4)((ulonglong)local_b0 >> 8);
  uStack_15c._0_3_ = (undefined3)((ulonglong)local_b0 >> 0x28);
  local_f8._1_3_ = (undefined3)CONCAT22(uStack_176,CONCAT11(cStack_177,local_178));
  local_f8 = CONCAT31(local_f8._1_3_,5);
  uStack_f4 = CONCAT31((undefined3)uStack_174,(char)((ushort)uStack_176 >> 8));
  uStack_f0 = (undefined4)local_c0[0];
  uStack_ec = (undefined4)((ulonglong)local_c0[0] >> 0x20);
  local_e8 = (undefined4)local_c0[1];
  iStack_e4 = (int)((ulonglong)local_c0[1] >> 0x20);
  uStack_e0 = local_b0;
  param_1 = local_120;
LAB_140351b9f:
  *(char *)(param_2 + 0x48) = *(char *)(param_2 + 0x48) + '\x01';
  local_158 = (LPVOID)FUN_140350e52(param_2);
  local_178 = (char)local_f8;
  cStack_177 = (char)((uint)local_f8 >> 8);
  uStack_176 = (undefined2)((uint)local_f8 >> 0x10);
  uStack_174 = uStack_f4;
  uStack_170 = uStack_f0;
  uStack_16c = uStack_ec;
  uStack_168 = local_e8;
  uStack_164 = iStack_e4;
  uStack_160 = (undefined4)uStack_e0;
  uStack_15c = (undefined4)((ulonglong)uStack_e0 >> 0x20);
  if (local_178 == -1) {
    uStack_13c = (undefined1)uStack_ec;
    uStack_13b = (undefined2)((uint)uStack_ec >> 8);
    cStack_139 = (char)((uint)uStack_ec >> 0x18);
joined_r0x000140351b44:
    local_148 = -1;
    uStack_140 = uStack_170;
    if (local_158 != (LPVOID)0x0) {
      local_148 = -1;
      FUN_140068999(&local_158);
    }
  }
  else if (local_158 == (LPVOID)0x0) {
    uVar18 = local_f8;
LAB_140351c49:
    local_138 = CONCAT44(uStack_164,uStack_168);
    uStack_130 = CONCAT44(uStack_15c,uStack_160);
    local_148 = (char)uVar18;
    uStack_147 = (undefined1)((uint)uVar18 >> 8);
    uStack_146 = (undefined2)((uint)uVar18 >> 0x10);
    uStack_13c = (undefined1)uStack_16c;
    uStack_13b = (undefined2)((uint)uStack_16c >> 8);
    cStack_139 = (char)((uint)uStack_16c >> 0x18);
    uStack_144 = uStack_174;
    uStack_140 = uStack_170;
  }
  else {
LAB_140351bd5:
    uStack_140 = SUB84(local_158,0);
    uStack_13c = (undefined1)((ulonglong)local_158 >> 0x20);
    uStack_13b = (undefined2)((ulonglong)local_158 >> 0x28);
    cStack_139 = (char)((ulonglong)local_158 >> 0x38);
    local_148 = -1;
    FUN_14034e7f2(&local_178);
  }
LAB_140351c71:
  if (local_148 == -1) {
    uVar12 = CONCAT17(cStack_139,CONCAT25(uStack_13b,CONCAT14(uStack_13c,uStack_140)));
LAB_140352053:
    local_80 = FUN_14047d1ba(uVar12,param_2);
LAB_14035173c:
    *(longlong *)(param_1 + 8) = local_80;
LAB_140351740:
    *param_1 = -1;
  }
  else {
LAB_140351c7c:
    *(longlong *)(param_1 + 0x10) = local_138;
    *(longlong *)(param_1 + 0x18) = uStack_130;
    *param_1 = local_148;
    *(ulonglong *)(param_1 + 1) =
         CONCAT17((undefined1)uStack_140,CONCAT43(uStack_144,CONCAT21(uStack_146,uStack_147)));
    *(uint *)(param_1 + 9) = CONCAT13(uStack_13c,uStack_140._1_3_);
    *(undefined2 *)(param_1 + 0xd) = uStack_13b;
    param_1[0xf] = cStack_139;
  }
  return;
}


