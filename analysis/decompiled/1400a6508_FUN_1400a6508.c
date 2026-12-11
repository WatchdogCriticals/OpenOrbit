// FUN_1400a6508 @ 1400a6508 size=3306

void FUN_1400a6508(char *param_1,longlong param_2)

{
  char *pcVar1;
  longlong lVar2;
  undefined4 *puVar3;
  byte bVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  longlong lVar12;
  HANDLE hHeap;
  undefined1 *puVar13;
  int *piVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  char local_168;
  char cStack_167;
  undefined2 uStack_166;
  undefined1 uStack_164;
  undefined2 uStack_163;
  undefined1 uStack_161;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 *local_148;
  undefined1 *local_140;
  char local_138;
  char cStack_137;
  undefined2 uStack_136;
  undefined1 uStack_134;
  undefined2 uStack_133;
  undefined1 uStack_131;
  undefined4 uStack_130;
  undefined1 uStack_12c;
  undefined2 uStack_12b;
  char cStack_129;
  undefined1 *local_128;
  undefined1 *puStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 local_e9;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 local_d8;
  undefined7 uStack_d7;
  undefined1 *puStack_d0;
  undefined4 uStack_c0;
  undefined3 uStack_bc;
  longlong local_b8;
  undefined1 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 *local_98;
  undefined8 local_90 [2];
  undefined1 *local_80;
  int local_78 [2];
  longlong local_70;
  int local_68 [2];
  longlong local_60;
  undefined4 local_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  lVar9 = *(longlong *)(param_2 + 0x18);
  uVar15 = *(ulonglong *)(param_2 + 0x20);
  uVar16 = *(ulonglong *)(param_2 + 0x28);
  if (uVar16 < uVar15) {
    do {
      bVar4 = *(byte *)(lVar9 + uVar16);
      if ((0x20 < (ulonglong)bVar4) || ((0x100002600U >> ((ulonglong)bVar4 & 0x3f) & 1) == 0)) {
        if (bVar4 < 0x66) {
          if (bVar4 == 0x22) {
            *(ulonglong *)(param_2 + 0x28) = uVar16 + 1;
            *(undefined8 *)(param_2 + 0x10) = 0;
            FUN_140353d3c(&local_168,(longlong *)(param_2 + 0x18),param_2);
            uVar8 = CONCAT44(uStack_15c,uStack_160);
            if (CONCAT17(uStack_161,
                         CONCAT25(uStack_163,
                                  CONCAT14(uStack_164,
                                           CONCAT22(uStack_166,CONCAT11(cStack_167,local_168))))) ==
                2) {
              *(undefined8 *)(param_1 + 8) = uVar8;
              goto LAB_1400a658d;
            }
            puVar13 = (undefined1 *)CONCAT44(uStack_154,uStack_158);
            if (uStack_154 < 0) {
              uVar8 = 0;
LAB_1400a6903:
              FUN_14046a627(uVar8,puVar13);
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            if (puVar13 == (undefined1 *)0x0) {
              puVar11 = (undefined1 *)0x1;
              puVar17 = (undefined1 *)0x0;
            }
            else {
              puVar11 = (undefined1 *)FUN_140361f10(0,puVar13);
              if (puVar11 == (undefined1 *)0x0) {
                uVar8 = 1;
                goto LAB_1400a6903;
              }
              FUN_140469a10(puVar11,uVar8,puVar13);
              puVar17 = puVar13;
            }
            local_138 = '\x03';
            uStack_130 = SUB84(puVar17,0);
            uStack_12c = (undefined1)((ulonglong)puVar17 >> 0x20);
            uStack_12b = (undefined2)((ulonglong)puVar17 >> 0x28);
            cStack_129 = (char)((ulonglong)puVar17 >> 0x38);
            local_128 = puVar11;
            puStack_120 = puVar13;
            goto LAB_1400a70e8;
          }
          if (bVar4 != 0x2d) {
            if (bVar4 != 0x5b) goto LAB_1400a67fb;
            pcVar1 = (char *)(param_2 + 0x38);
            *pcVar1 = *pcVar1 + -1;
            if (*pcVar1 == '\0') goto LAB_1400a6f80;
            uVar16 = uVar16 + 1;
            *(ulonglong *)(param_2 + 0x28) = uVar16;
            local_118 = (undefined1 *)0x0;
            uStack_110 = &DAT_00000008;
            local_108 = (undefined1 *)0x0;
            bVar7 = true;
            puVar13 = &DAT_00000008;
            goto LAB_1400a662a;
          }
          *(ulonglong *)(param_2 + 0x28) = uVar16 + 1;
          FUN_1400a7276(local_78,param_2,0);
          if (local_78[0] == -1) {
            local_60 = local_70;
            goto LAB_1400a6589;
          }
          piVar14 = local_78;
        }
        else {
          if (bVar4 < 0x74) {
            if (bVar4 == 0x66) {
              *(ulonglong *)(param_2 + 0x28) = uVar16 + 1;
              local_60 = FUN_1400a71f2(param_2,"alse",4);
              if (local_60 != 0) goto LAB_1400a6589;
              local_138 = '\x01';
              cStack_137 = '\0';
              goto LAB_1400a70ef;
            }
            if (bVar4 == 0x6e) {
              *(ulonglong *)(param_2 + 0x28) = uVar16 + 1;
              local_60 = FUN_1400a71f2(param_2,"ull",3);
              if (local_60 != 0) goto LAB_1400a6589;
              local_138 = '\0';
              goto LAB_1400a70ef;
            }
          }
          else {
            if (bVar4 == 0x74) {
              *(ulonglong *)(param_2 + 0x28) = uVar16 + 1;
              local_60 = FUN_1400a71f2(param_2,"rue",3);
              if (local_60 != 0) goto LAB_1400a6589;
              local_138 = '\x01';
              cStack_137 = '\x01';
              goto LAB_1400a70ef;
            }
            if (bVar4 == 0x7b) {
              pcVar1 = (char *)(param_2 + 0x38);
              *pcVar1 = *pcVar1 + -1;
              if (*pcVar1 == '\0') {
LAB_1400a6f80:
                local_168 = '\x18';
                goto LAB_1400a656c;
              }
              *(ulonglong *)(param_2 + 0x28) = uVar16 + 1;
              local_b0 = 1;
              local_b8 = param_2;
              FUN_1400a7428(&local_168);
              lVar9 = local_b8;
              if (local_168 == '\x01') {
                puVar13 = (undefined1 *)CONCAT44(uStack_15c,uStack_160);
              }
              else {
                if (cStack_167 != '\x01') {
                  puStack_d0 = (undefined1 *)0x0;
                  uStack_e0 = 0;
                  uStack_dc = 0;
                  goto LAB_1400a69aa;
                }
                *(longlong *)(local_b8 + 0x28) = *(longlong *)(local_b8 + 0x28) + 1;
                *(undefined8 *)(local_b8 + 0x10) = 0;
                lVar2 = local_b8 + 0x18;
                FUN_140353d3c(&local_168,lVar2,local_b8);
                puVar13 = (undefined1 *)CONCAT44(uStack_15c,uStack_160);
                if (CONCAT22(uStack_166,CONCAT11(cStack_167,local_168)) != 2) {
                  FUN_140352736(&local_118,(undefined1 *)CONCAT44(uStack_15c,uStack_160),
                                CONCAT44(uStack_154,uStack_158));
                  puVar13 = uStack_110;
                  puVar17 = local_118;
                  if (local_118 != (undefined1 *)0xfffffffffffffffe) {
                    if (local_118 == (undefined1 *)0xffffffffffffffff) {
                      lVar12 = FUN_1400a7551(lVar9);
                      if (lVar12 != 0) goto LAB_1400a6d8c;
                      uVar15 = *(ulonglong *)(lVar9 + 0x20);
                      uVar16 = *(ulonglong *)(lVar9 + 0x28);
                      if (uVar16 < uVar15) goto LAB_1400a6daa;
                      goto LAB_1400a6dca;
                    }
                    if (local_118 != (undefined1 *)0xfffffffffffffffd) {
                      local_90[0] = 0;
                      local_80 = (undefined1 *)0x0;
                      FUN_1400a73f0(&local_e8,&local_b8);
                      if ((char)local_e8 == -1) {
                        FUN_1400011d8(puVar17,puVar13,1,1);
                        goto LAB_1400a6f6e;
                      }
                      FUN_140350ddf(&local_168,local_90,&local_118,&local_e8);
                      if (local_168 != -1) {
                        FUN_1403d16d4(&local_168);
                      }
                      goto LAB_1400a6c6c;
                    }
                  }
                }
              }
              uStack_e0 = SUB84(puVar13,0);
              uStack_dc = (undefined4)((ulonglong)puVar13 >> 0x20);
              goto LAB_1400a67b2;
            }
          }
LAB_1400a67fb:
          if (9 < (byte)(bVar4 - 0x30)) {
            local_168 = '\n';
            cStack_167 = '\0';
            uStack_166 = 0;
            uStack_164 = 0;
            uStack_163 = 0;
            uStack_161 = 0;
            uVar10 = uVar16 + 1;
            if (uVar15 < uVar16 + 1) {
              uVar10 = uVar15;
            }
            uVar8 = FUN_14034e699(lVar9,uVar15,uVar10);
            uVar8 = FUN_14047d22a(&local_168,uVar8,uVar15);
            goto LAB_1400a713b;
          }
          FUN_1400a7276(local_68,param_2,CONCAT71((int7)(uVar16 >> 8),1));
          if (local_68[0] == -1) goto LAB_1400a6589;
          piVar14 = local_68;
        }
        FUN_14034e75f(&local_138,piVar14);
        goto LAB_1400a70e8;
      }
      uVar16 = uVar16 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar16;
    } while (uVar15 != uVar16);
    uVar16 = uVar15;
  }
  local_168 = '\x05';
LAB_1400a656c:
  uStack_161 = 0;
  uStack_163 = 0;
  uStack_164 = 0;
  uStack_166 = 0;
  cStack_167 = 0;
  uVar10 = uVar16 + 1;
  if (uVar15 < uVar16 + 1) {
    uVar10 = uVar15;
  }
  uVar8 = FUN_14034e699(lVar9,uVar15,uVar10);
  local_60 = FUN_14047d22a(&local_168,uVar8,uVar15);
  goto LAB_1400a6589;
LAB_1400a662a:
  puVar17 = local_108;
  lVar9 = *(longlong *)(param_2 + 0x18);
  if (uVar15 <= uVar16) goto LAB_1400a6a89;
  while( true ) {
    bVar4 = *(byte *)(lVar9 + uVar16);
    if ((0x20 < (ulonglong)bVar4) || ((0x100002600U >> ((ulonglong)bVar4 & 0x3f) & 1) == 0)) break;
    uVar16 = uVar16 + 1;
    *(ulonglong *)(param_2 + 0x28) = uVar16;
    if (uVar15 == uVar16) {
      uVar16 = uVar15;
      goto LAB_1400a6a89;
    }
  }
  if (bVar4 == 0x5d) {
    local_a8 = uStack_110;
    uStack_a0 = local_108;
    local_138 = '\x04';
    bVar7 = false;
    puVar13 = local_118;
    goto LAB_1400a6af2;
  }
  if (!bVar7) {
    if (bVar4 != 0x2c) {
      local_168 = '\a';
      goto LAB_1400a6a95;
    }
    uVar16 = uVar16 + 1;
    *(ulonglong *)(param_2 + 0x28) = uVar16;
    if (uVar15 <= uVar16) {
LAB_1400a6ee1:
      local_168 = '\x05';
      goto LAB_1400a6a95;
    }
    while( true ) {
      bVar4 = *(byte *)(lVar9 + uVar16);
      if ((0x20 < (ulonglong)bVar4) || ((0x100002600U >> ((ulonglong)bVar4 & 0x3f) & 1) == 0))
      break;
      uVar16 = uVar16 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar16;
      if (uVar15 == uVar16) {
        uVar16 = uVar15;
        goto LAB_1400a6ee1;
      }
    }
    if (bVar4 == 0x5d) {
      local_168 = '\x15';
      goto LAB_1400a6a95;
    }
  }
  FUN_1400a6508(&local_168,param_2);
  cVar6 = local_168;
  if (local_168 == -1) {
    puVar13 = (undefined1 *)CONCAT44(uStack_15c,uStack_160);
    goto LAB_1400a6ab5;
  }
  uStack_c0 = CONCAT13(uStack_164,CONCAT21(uStack_166,cStack_167));
  uStack_bc = (undefined3)(CONCAT13(uStack_161,CONCAT21(uStack_163,uStack_164)) >> 8);
  uVar8 = CONCAT44(uStack_15c,uStack_160);
  local_58 = uStack_158;
  iStack_54 = uStack_154;
  uStack_50 = uStack_150;
  uStack_4c = uStack_14c;
  if (puVar17 == local_118) {
    FUN_140023bcf(&local_118);
    puVar13 = uStack_110;
  }
  lVar9 = (longlong)puVar17 * 0x20;
  puVar13[lVar9] = cVar6;
  *(undefined4 *)(puVar13 + lVar9 + 1) = uStack_c0;
  *(uint *)(puVar13 + lVar9 + 4) = CONCAT31(uStack_bc,uStack_c0._3_1_);
  *(undefined8 *)(puVar13 + lVar9 + 8) = uVar8;
  puVar3 = (undefined4 *)(puVar13 + lVar9 + 0x10);
  *puVar3 = local_58;
  puVar3[1] = iStack_54;
  puVar3[2] = uStack_50;
  puVar3[3] = uStack_4c;
  local_108 = puVar17 + 1;
  uVar15 = *(ulonglong *)(param_2 + 0x20);
  uVar16 = *(ulonglong *)(param_2 + 0x28);
  bVar7 = false;
  goto LAB_1400a662a;
LAB_1400a6a89:
  local_168 = '\x02';
LAB_1400a6a95:
  uStack_161 = 0;
  uStack_163 = 0;
  uStack_164 = 0;
  uStack_166 = 0;
  cStack_167 = '\0';
  uVar10 = uVar16 + 1;
  if (uVar15 < uVar16 + 1) {
    uVar10 = uVar15;
  }
  uVar8 = FUN_14034e699(lVar9,uVar15,uVar10);
  puVar13 = (undefined1 *)FUN_14047d22a(&local_168,uVar8,uVar15);
LAB_1400a6ab5:
  puVar11 = uStack_110;
  if (puVar17 != (undefined1 *)0x0) {
    puVar18 = uStack_110;
    do {
      FUN_14034e7f2(puVar18);
      puVar18 = puVar18 + 0x20;
      puVar17 = puVar17 + -1;
    } while (puVar17 != (undefined1 *)0x0);
  }
  FUN_1400011d8(local_118,puVar11,8,0x20);
  local_138 = -1;
  bVar7 = true;
LAB_1400a6af2:
  *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
  lVar9 = *(longlong *)(param_2 + 0x18);
  uVar15 = *(ulonglong *)(param_2 + 0x20);
  uVar16 = *(ulonglong *)(param_2 + 0x28);
  uStack_160 = SUB84(puVar13,0);
  uStack_15c = (undefined4)((ulonglong)puVar13 >> 0x20);
  uStack_12c = (undefined1)((ulonglong)puVar13 >> 0x20);
  cStack_129 = (char)((ulonglong)puVar13 >> 0x38);
  uStack_12b = (undefined2)((ulonglong)puVar13 >> 0x28);
  uStack_130 = uStack_160;
  if (uVar16 < uVar15) {
    do {
      uVar10 = (ulonglong)*(byte *)(lVar9 + uVar16);
      if (0x2c < uVar10) {
LAB_1400a7078:
        if (*(byte *)(lVar9 + uVar16) != 0x5d) goto LAB_1400a71b0;
        *(ulonglong *)(param_2 + 0x28) = uVar16 + 1;
        uStack_158 = (undefined4)local_a8;
        uStack_154 = local_a8._4_4_;
        uStack_150 = (undefined4)uStack_a0;
        uStack_14c = uStack_a0._4_4_;
        local_168 = local_138;
        if (bVar7) goto LAB_1400a70a9;
        cStack_137 = cStack_167;
        uStack_136 = uStack_166;
        uStack_134 = uStack_164;
        uStack_133 = uStack_163;
        uStack_131 = uStack_161;
        local_128 = local_a8;
        puStack_120 = uStack_a0;
        goto LAB_1400a70e8;
      }
      if ((0x100002600U >> (uVar10 & 0x3f) & 1) == 0) {
        if (uVar10 != 0x2c) goto LAB_1400a7078;
        uVar16 = uVar16 + 1;
        *(ulonglong *)(param_2 + 0x28) = uVar16;
        if (uVar16 < uVar15) goto LAB_1400a704b;
        goto LAB_1400a71b0;
      }
      uVar16 = uVar16 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar16;
    } while (uVar15 != uVar16);
    uVar16 = uVar15;
  }
  local_118 = (undefined1 *)0x2;
  goto LAB_1400a6b3a;
  while( true ) {
    uVar16 = uVar16 + 1;
    *(ulonglong *)(param_2 + 0x28) = uVar16;
    if (uVar15 == uVar16) break;
LAB_1400a704b:
    bVar4 = *(byte *)(lVar9 + uVar16);
    if ((0x20 < (ulonglong)bVar4) || ((0x100002600U >> ((ulonglong)bVar4 & 0x3f) & 1) == 0)) {
      if (bVar4 != 0x5d) goto LAB_1400a71b0;
      local_118 = &DAT_00000015;
      goto LAB_1400a6b3a;
    }
  }
  uVar16 = uVar15;
LAB_1400a71b0:
  local_118 = &DAT_00000016;
LAB_1400a6b3a:
  uVar10 = uVar16 + 1;
  if (uVar15 < uVar16 + 1) {
    uVar10 = uVar15;
  }
  uVar8 = FUN_14034e699(lVar9,uVar15,uVar10);
  local_148 = (undefined1 *)FUN_14047d22a(&local_118,uVar8,uVar15);
  uStack_158 = (undefined4)local_a8;
  uStack_154 = local_a8._4_4_;
  uStack_150 = (undefined4)uStack_a0;
  uStack_14c = uStack_a0._4_4_;
  local_168 = local_138;
  if (bVar7) goto LAB_1400a6b82;
  goto LAB_1400a6bb2;
LAB_1400a6c6c:
  FUN_1400a7428(&local_168,&local_b8);
  if (local_168 == '\x01') {
    puVar13 = (undefined1 *)CONCAT44(uStack_15c,uStack_160);
  }
  else {
    if (cStack_167 != '\x01') {
      uStack_161 = (undefined1)local_90[0];
      uStack_160 = (undefined4)((ulonglong)local_90[0] >> 8);
      uStack_15c._0_3_ = (undefined3)((ulonglong)local_90[0] >> 0x28);
      uStack_15c._3_1_ = (undefined1)local_90[1];
      uStack_158 = (undefined4)((ulonglong)local_90[1] >> 8);
      uStack_154._0_3_ = (undefined3)((ulonglong)local_90[1] >> 0x28);
      uStack_154._3_1_ = SUB81(local_80,0);
      uStack_150 = (undefined4)((ulonglong)local_80 >> 8);
      uStack_14c._0_3_ = (undefined3)((ulonglong)local_80 >> 0x28);
      local_e8._1_3_ = (undefined3)CONCAT22(uStack_166,CONCAT11(cStack_167,local_168));
      uStack_e4 = CONCAT31(CONCAT21(uStack_163,uStack_164),(char)((ushort)uStack_166 >> 8));
      uStack_e0 = (undefined4)local_90[0];
      uStack_dc = (undefined4)((ulonglong)local_90[0] >> 0x20);
      uStack_d7 = (undefined7)((ulonglong)local_90[1] >> 8);
      puStack_d0 = local_80;
      local_d8 = uStack_15c._3_1_;
LAB_1400a69aa:
      local_e8 = CONCAT31(local_e8._1_3_,5);
      goto LAB_1400a69b2;
    }
    *(longlong *)(local_b8 + 0x28) = *(longlong *)(local_b8 + 0x28) + 1;
    *(undefined8 *)(local_b8 + 0x10) = 0;
    FUN_140353d3c(&local_168,local_b8 + 0x18);
    puVar13 = (undefined1 *)CONCAT44(uStack_15c,uStack_160);
    if (CONCAT22(uStack_166,CONCAT11(cStack_167,local_168)) != 2) {
      FUN_140029564(&local_118,(undefined1 *)CONCAT44(uStack_15c,uStack_160),
                    CONCAT44(uStack_154,uStack_158));
      puVar18 = local_108;
      puVar11 = uStack_110;
      puVar17 = local_118;
      puVar13 = uStack_110;
      if ((local_118 != (undefined1 *)0xffffffffffffffff) &&
         (local_118 != (undefined1 *)0xfffffffffffffffe)) {
        FUN_1400a73f0(&local_168,&local_b8);
        if (local_168 != -1) goto code_r0x0001400a6d13;
        puVar13 = (undefined1 *)CONCAT44(uStack_15c,uStack_160);
        FUN_1400011d8(puVar17,puVar11,1,1);
      }
    }
  }
  goto LAB_1400a6f5e;
code_r0x0001400a6d13:
  local_108 = (undefined1 *)CONCAT44(uStack_154,uStack_158);
  uStack_100 = uStack_150;
  uStack_fc = uStack_14c;
  local_118 = (undefined1 *)
              CONCAT44(CONCAT13(uStack_161,CONCAT21(uStack_163,uStack_164)),
                       CONCAT22(uStack_166,CONCAT11(cStack_167,local_168)));
  uStack_110 = (undefined1 *)CONCAT44(uStack_15c,uStack_160);
  local_a8 = puVar17;
  uStack_a0 = puVar11;
  local_98 = puVar18;
  FUN_140350ddf(&local_168,local_90,&local_a8,&local_118);
  if (local_168 != -1) {
    FUN_1403d16d4(&local_168);
  }
  goto LAB_1400a6c6c;
LAB_1400a6f5e:
  uStack_e0 = SUB84(puVar13,0);
  uStack_dc = (undefined4)((ulonglong)puVar13 >> 0x20);
  local_e8 = CONCAT31(local_e8._1_3_,0xff);
LAB_1400a6f6e:
  FUN_14034e884(local_90);
  goto LAB_1400a69b2;
  while( true ) {
    uVar16 = uVar16 + 1;
    *(ulonglong *)(lVar9 + 0x28) = uVar16;
    if (uVar15 == uVar16) break;
LAB_1400a6daa:
    bVar4 = *(byte *)(*(longlong *)(lVar9 + 0x18) + uVar16);
    if ((0x20 < (ulonglong)bVar4) || ((0x100002600U >> ((ulonglong)bVar4 & 0x3f) & 1) == 0)) {
      if (bVar4 == 0x22) {
        *(ulonglong *)(lVar9 + 0x28) = uVar16 + 1;
        *(undefined8 *)(lVar9 + 0x10) = 0;
        FUN_140353d3c(&local_168,lVar2,lVar9);
        lVar12 = CONCAT44(uStack_15c,uStack_160);
        if (CONCAT22(uStack_166,CONCAT11(cStack_167,local_168)) == 2) goto LAB_1400a6d8c;
        FUN_140352579(&local_118,lVar12,CONCAT44(uStack_154,uStack_158));
        puVar17 = uStack_110;
        puVar13 = local_118;
        if (local_118 != (undefined1 *)0x0) {
          uStack_158 = 0;
          uStack_154 = 0;
          uStack_150 = 0;
          uStack_14c = 0;
          local_168 = (char)local_118;
          cStack_167 = (char)((ulonglong)local_118 >> 8);
          uStack_166 = (undefined2)((ulonglong)local_118 >> 0x10);
          uStack_164 = (undefined1)((ulonglong)local_118 >> 0x20);
          uStack_163 = (undefined2)((ulonglong)local_118 >> 0x28);
          uStack_161 = (undefined1)((ulonglong)local_118 >> 0x38);
          uStack_160 = SUB84(uStack_110,0);
          uStack_15c = (undefined4)((ulonglong)uStack_110 >> 0x20);
          local_148 = local_118;
          local_140 = uStack_110;
          FUN_1403524dd(&local_118);
          if ((char)local_118 == -1) {
            uVar8 = FUN_14047d76f(uStack_110);
            uStack_e0 = (undefined4)uVar8;
            uStack_dc = (undefined4)((ulonglong)uVar8 >> 0x20);
            local_e8 = CONCAT31(local_e8._1_3_,0xff);
          }
          else {
            puStack_d0 = (undefined1 *)CONCAT44(uStack_fc,uStack_100);
            local_d8 = SUB81(local_108,0);
            uStack_d7 = (undefined7)((ulonglong)local_108 >> 8);
            local_e8 = (undefined4)local_118;
            uStack_e4 = local_118._4_4_;
            uStack_e0 = (undefined4)uStack_110;
            uStack_dc = uStack_110._4_4_;
          }
          if (puVar17 != (undefined1 *)0x0) {
            hHeap = GetProcessHeap();
            HeapFree(hHeap,0,puVar13);
          }
          goto LAB_1400a69b2;
        }
        puVar13 = uStack_110;
      }
      else {
        puVar13 = (undefined1 *)FUN_140472dda(lVar9,&local_e9);
      }
      lVar12 = FUN_140472d85(puVar13,lVar9);
      goto LAB_1400a6d8c;
    }
  }
  uVar16 = uVar15;
LAB_1400a6dca:
  local_168 = '\x05';
  cStack_167 = '\0';
  uStack_166 = 0;
  uStack_164 = 0;
  uStack_163 = 0;
  uStack_161 = 0;
  uVar10 = uVar16 + 1;
  if (uVar15 < uVar16 + 1) {
    uVar10 = uVar15;
  }
  uVar8 = FUN_14034e699(*(longlong *)(lVar9 + 0x18),uVar15,uVar10);
  lVar12 = FUN_14047d22a(&local_168,uVar8,uVar15);
LAB_1400a6d8c:
  uStack_e0 = (undefined4)lVar12;
  uStack_dc = (undefined4)((ulonglong)lVar12 >> 0x20);
LAB_1400a67b2:
  local_e8 = CONCAT31(local_e8._1_3_,0xff);
LAB_1400a69b2:
  *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
  uVar15 = *(ulonglong *)(param_2 + 0x20);
  uVar16 = *(ulonglong *)(param_2 + 0x28);
  if (uVar16 < uVar15) {
    do {
      bVar4 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar16);
      uVar10 = (ulonglong)bVar4;
      if (0x2c < uVar10) {
LAB_1400a6fd9:
        if (bVar4 != 0x7d) {
          local_118 = &DAT_00000016;
          goto LAB_1400a69fa;
        }
        *(ulonglong *)(param_2 + 0x28) = uVar16 + 1;
        local_168 = (char)local_e8;
        cStack_167 = (char)((uint)local_e8 >> 8);
        uStack_166 = (undefined2)((uint)local_e8 >> 0x10);
        uStack_164 = (undefined1)uStack_e4;
        uStack_163 = (undefined2)((uint)uStack_e4 >> 8);
        uStack_161 = (undefined1)((uint)uStack_e4 >> 0x18);
        uStack_160 = uStack_e0;
        uStack_15c = uStack_dc;
        uStack_158 = (undefined4)CONCAT71(uStack_d7,local_d8);
        uStack_154 = (int)((uint7)uStack_d7 >> 0x18);
        uStack_150 = SUB84(puStack_d0,0);
        uStack_14c = (undefined4)((ulonglong)puStack_d0 >> 0x20);
        uStack_12c = (undefined1)uStack_dc;
        cStack_129 = (char)((uint)uStack_dc >> 0x18);
        uStack_12b = (undefined2)((uint)uStack_dc >> 8);
        if (local_168 == -1) {
          uStack_130 = uStack_e0;
LAB_1400a70a9:
          local_138 = -1;
          uStack_160 = uStack_130;
        }
        else {
          puStack_120 = puStack_d0;
          uStack_130 = uStack_e0;
          local_138 = local_168;
          cStack_137 = cStack_167;
          uStack_136 = uStack_166;
          uStack_134 = uStack_164;
          uStack_133 = uStack_163;
          uStack_131 = uStack_161;
          local_128 = (undefined1 *)CONCAT71(uStack_d7,local_d8);
        }
        goto LAB_1400a70e8;
      }
      if ((0x100002600U >> (uVar10 & 0x3f) & 1) == 0) {
        if (uVar10 != 0x2c) goto LAB_1400a6fd9;
        local_118 = &DAT_00000015;
        goto LAB_1400a69fa;
      }
      uVar16 = uVar16 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar16;
    } while (uVar15 != uVar16);
    uVar16 = uVar15;
  }
  local_118 = (undefined1 *)0x3;
LAB_1400a69fa:
  uVar10 = uVar16 + 1;
  if (uVar15 < uVar16 + 1) {
    uVar10 = uVar15;
  }
  uVar8 = FUN_14034e699(*(longlong *)(param_2 + 0x18),uVar15,uVar10);
  local_148 = (undefined1 *)FUN_14047d22a(&local_118,uVar8,uVar15);
  local_168 = (char)local_e8;
  cStack_167 = (char)((uint)local_e8 >> 8);
  uStack_166 = (undefined2)((uint)local_e8 >> 0x10);
  uStack_164 = (undefined1)uStack_e4;
  uStack_163 = (undefined2)((uint)uStack_e4 >> 8);
  uStack_161 = (undefined1)((uint)uStack_e4 >> 0x18);
  uStack_160 = uStack_e0;
  uStack_15c = uStack_dc;
  uStack_158 = (undefined4)CONCAT71(uStack_d7,local_d8);
  uStack_154 = (int)((uint7)uStack_d7 >> 0x18);
  uStack_150 = SUB84(puStack_d0,0);
  uStack_14c = (undefined4)((ulonglong)puStack_d0 >> 0x20);
  if (local_168 == -1) {
    uStack_130 = uStack_e0;
    uStack_12c = (undefined1)uStack_dc;
    uStack_12b = (undefined2)((uint)uStack_dc >> 8);
    cStack_129 = (char)((uint)uStack_dc >> 0x18);
LAB_1400a6b82:
    local_138 = -1;
    uStack_160 = uStack_130;
    FUN_140068999(&local_148);
  }
  else {
LAB_1400a6bb2:
    uStack_130 = SUB84(local_148,0);
    uStack_12c = (undefined1)((ulonglong)local_148 >> 0x20);
    uStack_12b = (undefined2)((ulonglong)local_148 >> 0x28);
    cStack_129 = (char)((ulonglong)local_148 >> 0x38);
    local_138 = -1;
    FUN_1403d16d4(&local_168);
  }
LAB_1400a70e8:
  if (local_138 == -1) {
    uVar8 = CONCAT17(cStack_129,CONCAT25(uStack_12b,CONCAT14(uStack_12c,uStack_130)));
LAB_1400a713b:
    local_60 = FUN_140472d85(uVar8,param_2);
LAB_1400a6589:
    *(longlong *)(param_1 + 8) = local_60;
LAB_1400a658d:
    *param_1 = -1;
  }
  else {
LAB_1400a70ef:
    *(undefined1 **)(param_1 + 0x10) = local_128;
    *(undefined1 **)(param_1 + 0x18) = puStack_120;
    *param_1 = local_138;
    *(ulonglong *)(param_1 + 1) =
         CONCAT17((undefined1)uStack_130,
                  CONCAT16(uStack_131,
                           CONCAT24(uStack_133,CONCAT13(uStack_134,CONCAT21(uStack_136,cStack_137)))
                          ));
    *(uint *)(param_1 + 9) = CONCAT13(uStack_12c,uStack_130._1_3_);
    *(undefined2 *)(param_1 + 0xd) = uStack_12b;
    param_1[0xf] = cStack_129;
  }
  return;
}


