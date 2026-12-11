// FUN_1400a117a @ 1400a117a size=2236

void FUN_1400a117a(undefined8 *param_1,longlong param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  int *piVar7;
  int *piVar8;
  undefined8 **ppuVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int **ppiVar12;
  longlong *plVar13;
  undefined8 **ppuVar14;
  int *piVar15;
  char unaff_R13B;
  int *unaff_R15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int *local_2a0;
  undefined1 local_291;
  ulonglong local_290;
  undefined4 local_288;
  undefined2 local_284;
  undefined8 local_280;
  int *local_278;
  undefined8 *local_270;
  ulonglong local_268;
  int *local_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 local_240;
  int *local_238;
  longlong *local_230;
  undefined2 local_228;
  undefined4 local_226;
  undefined2 local_222;
  char local_220;
  int *local_218;
  undefined8 *local_210;
  int *local_208 [3];
  ulonglong local_1f0;
  int *local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  int *local_1c0;
  longlong *local_1b8;
  ushort local_1b0;
  undefined4 local_1ae;
  undefined2 local_1aa;
  int *local_1a8;
  undefined8 local_1a0;
  undefined8 *local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  longlong local_170;
  undefined1 local_168;
  undefined8 local_160;
  int *local_158;
  longlong local_110;
  undefined1 local_108;
  undefined8 local_c0 [16];
  
  uVar4 = *(ulonglong *)(param_2 + 0x20);
  uVar5 = *(ulonglong *)(param_2 + 0x28);
  if (uVar5 < uVar4) {
    do {
      bVar3 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar5);
      if ((0x20 < (ulonglong)bVar3) || ((0x100002600U >> ((ulonglong)bVar3 & 0x3f) & 1) == 0)) {
        if (bVar3 != 0x6e) goto LAB_1400a1212;
        *(ulonglong *)(param_2 + 0x28) = uVar5 + 1;
        lVar6 = FUN_14034f756(param_2,"ull",3);
        if (lVar6 == 0) {
          *param_1 = 0xffffffffffffffff;
          return;
        }
        goto LAB_1400a125b;
      }
      uVar5 = uVar5 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar5;
    } while (uVar4 != uVar5);
  }
  else {
LAB_1400a1212:
    if (uVar5 < uVar4) {
      do {
        uVar5 = uVar5 + 1;
        bVar3 = *(byte *)(*(longlong *)(param_2 + 0x18) + -1 + uVar5);
        if ((0x20 < (ulonglong)bVar3) || ((0x100002600U >> ((ulonglong)bVar3 & 0x3f) & 1) == 0)) {
          if (bVar3 != 0x5b) {
            if (bVar3 != 0x7b) {
              unaff_R15 = (int *)FUN_14047d56b(param_2,&local_291,&DAT_1404f0860);
              goto LAB_1400a196b;
            }
            pcVar1 = (char *)(param_2 + 0x48);
            *pcVar1 = *pcVar1 + -1;
            if (*pcVar1 == '\0') {
LAB_1400a193e:
              local_280 = (int *)0x18;
              goto LAB_1400a1253;
            }
            *(ulonglong *)(param_2 + 0x28) = uVar5;
            local_108 = 1;
            local_208[0] = (int *)0xffffffffffffffff;
            local_290 = CONCAT71(local_290._1_7_,2);
            local_2a0 = local_208[1];
            puVar11 = &local_280;
            piVar8 = (int *)0xffffffffffffffff;
            piVar7 = (int *)0xffffffffffffffff;
            local_210 = param_1;
            local_110 = param_2;
            goto LAB_1400a12e7;
          }
          pcVar1 = (char *)(param_2 + 0x48);
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') goto LAB_1400a193e;
          *(ulonglong *)(param_2 + 0x28) = uVar5;
          local_168 = 1;
          local_170 = param_2;
          FUN_140352808(&local_280);
          if ((char)local_280 == '\x01') {
            piVar7 = local_278;
            goto LAB_1400a15ac;
          }
          if (local_280._1_1_ == '\0') {
            local_228 = 0;
            local_238 = (int *)0x2;
            local_230 = (longlong *)0x0;
            local_268 = 0;
            local_260 = (int *)&DAT_00000008;
            local_258 = 0;
            uStack_250 = 0;
            local_248 = 8;
            local_240 = 0;
            local_280 = (int *)0x0;
          }
          else {
            FUN_1400a1a36(&local_280,local_170);
            piVar7 = local_278;
            if (local_280 == (int *)0xffffffffffffffff) goto LAB_1400a15ac;
            ppuVar9 = &local_270;
            puVar11 = &local_160;
            for (lVar6 = 10; lVar6 != 0; lVar6 = lVar6 + -1) {
              *puVar11 = *ppuVar9;
              ppuVar9 = ppuVar9 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar11 = &local_160;
            ppiVar12 = local_208;
            for (lVar6 = 10; lVar6 != 0; lVar6 = lVar6 + -1) {
              *ppiVar12 = (int *)*puVar11;
              puVar11 = puVar11 + 1;
              ppiVar12 = ppiVar12 + 1;
            }
            ppiVar12 = local_208;
            ppuVar9 = &local_270;
            for (lVar6 = 10; lVar6 != 0; lVar6 = lVar6 + -1) {
              *ppuVar9 = (undefined8 *)*ppiVar12;
              ppiVar12 = ppiVar12 + 1;
              ppuVar9 = ppuVar9 + 1;
            }
            unaff_R15 = local_278;
          }
          piVar8 = local_280;
          FUN_1403e7f9d(&local_160,&local_170);
          piVar7 = local_158;
          if ((char)local_160 == '\x01') {
            FUN_14003022b(&local_280);
LAB_1400a15ac:
            piVar8 = (int *)0xffffffffffffffff;
            unaff_R15 = piVar7;
          }
          else {
            unaff_R13B = '\0';
            if (local_160._1_1_ != '\x02') {
              unaff_R13B = local_160._1_1_;
            }
            ppuVar9 = &local_270;
            plVar13 = &local_110;
            for (lVar6 = 10; lVar6 != 0; lVar6 = lVar6 + -1) {
              *plVar13 = (longlong)*ppuVar9;
              ppuVar9 = ppuVar9 + 1;
              plVar13 = plVar13 + 1;
            }
          }
          *(char *)(param_2 + 0x48) = *(char *)(param_2 + 0x48) + '\x01';
          piVar7 = (int *)FUN_14035240d(param_2);
          ppuVar9 = &local_270;
          plVar13 = &local_110;
          ppuVar14 = ppuVar9;
          for (lVar6 = 10; lVar6 != 0; lVar6 = lVar6 + -1) {
            *ppuVar14 = (undefined8 *)*plVar13;
            plVar13 = plVar13 + 1;
            ppuVar14 = ppuVar14 + 1;
          }
          local_220 = unaff_R13B;
          local_218 = piVar7;
          local_280 = piVar8;
          local_278 = unaff_R15;
          if (piVar8 == (int *)0xffffffffffffffff) {
            piVar8 = (int *)0xffffffffffffffff;
            if (piVar7 == (int *)0x0) goto LAB_1400a189a;
            goto LAB_1400a1876;
          }
          if (piVar7 == (int *)0x0) {
            puVar11 = local_c0;
            lVar6 = 0xb;
            goto LAB_1400a1897;
          }
          FUN_14003022b(&local_280);
          piVar8 = (int *)0xffffffffffffffff;
          unaff_R15 = piVar7;
          goto LAB_1400a189a;
        }
        *(ulonglong *)(param_2 + 0x28) = uVar5;
      } while (uVar5 != uVar4);
    }
  }
  local_280 = (int *)0x5;
LAB_1400a1253:
  lVar6 = FUN_14047d2d1(param_2);
  goto LAB_1400a125b;
LAB_1400a12e7:
  FUN_14035260f(puVar11,&local_110);
  if ((char)local_280 == '\x01') {
    unaff_R15 = local_278;
    goto LAB_1400a15bd;
  }
  if (local_280._1_1_ != '\x01') {
    local_208[1] = local_2a0;
    if (piVar8 == (int *)0xffffffffffffffff) {
      local_188 = 0;
      uStack_180 = 0;
      piVar15 = (int *)0x2;
      local_1e8 = (int *)&DAT_00000008;
      local_1f0 = 0;
      piVar8 = (int *)0x0;
      local_1d0 = 8;
      local_1c8 = 0;
      local_1b8 = (longlong *)0x0;
      local_208[2] = (int *)param_1;
      param_1 = (undefined8 *)0x0;
    }
    else {
      local_188 = local_1e0;
      uStack_180 = uStack_1d8;
      local_288 = local_1ae;
      local_284 = local_1aa;
      param_1 = (undefined8 *)(ulonglong)local_1b0;
      piVar15 = local_1c0;
    }
    puVar11 = (undefined8 *)(local_290 & 0xff);
    if ((char)local_290 == '\x02') {
      puVar11 = (undefined8 *)0x0;
    }
    plVar13 = local_1b8;
    unaff_R15 = local_1a8;
    local_2a0 = local_1e8;
    local_290 = local_1f0;
    local_208[0] = piVar7;
    local_1a0 = local_1c8;
    local_198 = (undefined8 *)local_208[2];
    local_190 = local_1d0;
    goto LAB_1400a1792;
  }
  *(longlong *)(local_110 + 0x28) = *(longlong *)(local_110 + 0x28) + 1;
  *(undefined8 *)(local_110 + 0x10) = 0;
  FUN_14035224c(puVar11,local_110 + 0x18);
  lVar6 = local_110;
  unaff_R15 = local_278;
  if ((int)local_280 == 2) goto LAB_1400a15bd;
  if (local_270 == (undefined8 *)&DAT_00000018) {
    auVar16[0] = -((char)*local_278 == 'c');
    auVar16[1] = -(*(char *)((longlong)local_278 + 1) == 'u');
    auVar16[2] = -(*(char *)((longlong)local_278 + 2) == 's');
    auVar16[3] = -(*(char *)((longlong)local_278 + 3) == 't');
    auVar16[4] = -((char)local_278[1] == 'o');
    auVar16[5] = -(*(char *)((longlong)local_278 + 5) == 'm');
    auVar16[6] = -(*(char *)((longlong)local_278 + 6) == 'P');
    auVar16[7] = -(*(char *)((longlong)local_278 + 7) == 'r');
    auVar16[8] = -((char)local_278[2] == 'o');
    auVar16[9] = -(*(char *)((longlong)local_278 + 9) == 't');
    auVar16[10] = -(*(char *)((longlong)local_278 + 10) == 'o');
    auVar16[0xb] = -(*(char *)((longlong)local_278 + 0xb) == 'c');
    auVar16[0xc] = -((char)local_278[3] == 'o');
    auVar16[0xd] = -(*(char *)((longlong)local_278 + 0xd) == 'l');
    auVar16[0xe] = -(*(char *)((longlong)local_278 + 0xe) == 'I');
    auVar16[0xf] = -(*(char *)((longlong)local_278 + 0xf) == 'p');
    uVar2 = *(undefined8 *)(local_278 + 4);
    auVar17[0] = -((char)uVar2 == 'c');
    auVar17[1] = -((char)((ulonglong)uVar2 >> 8) == 'B');
    auVar17[2] = -((char)((ulonglong)uVar2 >> 0x10) == 'l');
    auVar17[3] = -((char)((ulonglong)uVar2 >> 0x18) == 'o');
    auVar17[4] = -((char)((ulonglong)uVar2 >> 0x20) == 'c');
    auVar17[5] = -((char)((ulonglong)uVar2 >> 0x28) == 'k');
    auVar17[6] = -((char)((ulonglong)uVar2 >> 0x30) == 'e');
    auVar17[7] = -((char)((ulonglong)uVar2 >> 0x38) == 'd');
    auVar17[8] = 0xff;
    auVar17[9] = 0xff;
    auVar17[10] = 0xff;
    auVar17[0xb] = 0xff;
    auVar17[0xc] = 0xff;
    auVar17[0xd] = 0xff;
    auVar17[0xe] = 0xff;
    auVar17[0xf] = 0xff;
    auVar17 = auVar17 & auVar16;
    if ((ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar17[0xf] >> 7) << 0xf) == 0xffff) {
      if ((char)local_290 != '\x02') {
        local_208[1] = local_2a0;
        local_160 = "customProtocolIpcBlocked";
        local_158 = (int *)&DAT_00000018;
        local_280 = (int *)&local_160;
        local_278 = (int *)&LAB_1402fc805;
        local_208[0] = piVar7;
        unaff_R15 = (int *)FUN_14047d4e4(&DAT_140567f73);
        goto LAB_1400a15d2;
      }
      FUN_1403e7fff(puVar11,local_110);
      if ((char)local_280 != '\0') {
        local_208[1] = local_2a0;
        unaff_R15 = local_278;
        local_208[0] = piVar7;
        goto LAB_1400a15d2;
      }
      local_290 = CONCAT71(local_290._1_7_,local_280._1_1_);
      goto LAB_1400a12e7;
    }
  }
  else if ((local_270 == (undefined8 *)&DAT_00000007) &&
          (*(int *)((longlong)local_278 + 3) == 0x73726564 && *local_278 == 0x64616568)) {
    if (piVar8 != (int *)0xffffffffffffffff) {
      local_208[1] = local_2a0;
      local_160 = "headers";
      local_158 = (int *)&DAT_00000007;
      local_280 = (int *)&local_160;
      local_278 = (int *)&LAB_1402fc805;
      local_208[0] = piVar7;
      unaff_R15 = (int *)FUN_14047d4e4(&DAT_140567f73);
      goto LAB_1400a15d8;
    }
    unaff_R15 = (int *)FUN_140351662(local_110);
    if (unaff_R15 != (int *)0x0) {
      local_208[1] = local_2a0;
      local_278 = unaff_R15;
      local_208[0] = piVar7;
      goto LAB_1400a15e5;
    }
    FUN_1400a1a36(puVar11,lVar6);
    if (local_280 == (int *)0xffffffffffffffff) {
      local_208[1] = local_2a0;
      unaff_R15 = local_278;
      local_208[0] = piVar7;
      goto LAB_1400a15e5;
    }
    ppuVar9 = &local_270;
    puVar10 = &local_160;
    for (lVar6 = 10; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar10 = *ppuVar9;
      ppuVar9 = ppuVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar10 = &local_160;
    ppiVar12 = local_208 + 2;
    for (lVar6 = 10; lVar6 != 0; lVar6 = lVar6 + -1) {
      *ppiVar12 = (int *)*puVar10;
      puVar10 = puVar10 + 1;
      ppiVar12 = ppiVar12 + 1;
    }
    local_1a8 = local_278;
    local_2a0 = local_278;
    piVar8 = local_280;
    piVar7 = local_280;
    goto LAB_1400a12e7;
  }
  unaff_R15 = (int *)FUN_140351662(local_110);
  if ((unaff_R15 != (int *)0x0) ||
     (unaff_R15 = (int *)FUN_14034eb37(lVar6), unaff_R15 != (int *)0x0)) goto LAB_1400a1525;
  goto LAB_1400a12e7;
LAB_1400a1525:
LAB_1400a15bd:
  local_208[1] = local_2a0;
  local_208[0] = piVar7;
LAB_1400a15d2:
  if (piVar8 != (int *)0xffffffffffffffff) {
LAB_1400a15d8:
    FUN_14003022b(local_208);
  }
LAB_1400a15e5:
  piVar8 = (int *)0xffffffffffffffff;
  piVar15 = piVar7;
  plVar13 = &local_110;
LAB_1400a1792:
  *(char *)(param_2 + 0x48) = *(char *)(param_2 + 0x48) + '\x01';
  piVar7 = (int *)FUN_140350e52(param_2);
  local_270 = local_198;
  local_268 = local_290;
  local_260 = local_2a0;
  local_258 = local_188;
  uStack_250 = uStack_180;
  local_248 = local_190;
  local_240 = local_1a0;
  local_238 = piVar15;
  local_230 = plVar13;
  local_228 = (short)param_1;
  local_226 = local_288;
  local_222 = local_284;
  local_220 = (char)puVar11;
  local_218 = piVar7;
  param_1 = local_210;
  local_280 = piVar8;
  local_278 = unaff_R15;
  if (piVar8 == (int *)0xffffffffffffffff) {
    piVar8 = (int *)0xffffffffffffffff;
    if (piVar7 != (int *)0x0) {
LAB_1400a1876:
      unaff_R15 = local_278;
      piVar8 = (int *)0xffffffffffffffff;
      FUN_140068999(&local_218);
    }
  }
  else if (piVar7 == (int *)0x0) {
    lVar6 = 0xb;
    ppuVar9 = &local_270;
    puVar11 = local_c0;
LAB_1400a1897:
    while( true ) {
      if (lVar6 == 0) break;
      *puVar11 = *ppuVar9;
      lVar6 = lVar6 + -1;
      ppuVar9 = ppuVar9 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  else {
    FUN_14003022b(&local_280);
    piVar8 = (int *)0xffffffffffffffff;
    unaff_R15 = piVar7;
  }
LAB_1400a189a:
  if (piVar8 != (int *)0xffffffffffffffff) {
    puVar11 = local_c0;
    puVar10 = param_1 + 2;
    for (lVar6 = 0xb; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 1;
    }
    *param_1 = piVar8;
    param_1[1] = unaff_R15;
    return;
  }
LAB_1400a196b:
  lVar6 = FUN_14047d1ba(unaff_R15,param_2);
LAB_1400a125b:
  param_1[1] = lVar6;
  *param_1 = 0xfffffffffffffffe;
  return;
}


