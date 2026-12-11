// FUN_140387feb @ 140387feb size=3995

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HKL FUN_140387feb(longlong *param_1)

{
  longlong *plVar1;
  char *pcVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined *puVar28;
  undefined1 (*pauVar29) [16];
  byte bVar30;
  char cVar31;
  char cVar32;
  UINT UVar33;
  uint uVar34;
  int iVar35;
  HKL pHVar36;
  undefined **ppuVar37;
  undefined8 uVar38;
  longlong lVar39;
  ulonglong uVar40;
  HANDLE hHeap;
  byte bVar41;
  ulonglong uVar42;
  longlong *plVar43;
  char cVar44;
  byte bVar45;
  uint uVar46;
  longlong lVar47;
  longlong lVar48;
  ushort uVar49;
  UINT UVar50;
  byte bVar51;
  byte bVar52;
  bool bVar53;
  byte bVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 unaff_XMM6_Ba;
  undefined1 unaff_XMM6_Bb;
  undefined1 unaff_XMM6_Bc;
  undefined1 unaff_XMM6_Bd;
  undefined1 unaff_XMM6_Be;
  undefined1 unaff_XMM6_Bf;
  undefined1 unaff_XMM6_Bg;
  undefined1 unaff_XMM6_Bh;
  undefined1 unaff_XMM6_Bi;
  undefined1 unaff_XMM6_Bj;
  undefined1 unaff_XMM6_Bk;
  undefined1 unaff_XMM6_Bl;
  undefined1 unaff_XMM6_Bm;
  undefined1 unaff_XMM6_Bn;
  undefined1 unaff_XMM6_Bo;
  undefined1 unaff_XMM6_Bp;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  HKL pHVar70;
  byte local_3c6;
  byte local_3c5;
  byte local_3c4;
  byte local_3c3;
  byte local_3c2;
  byte local_3c1;
  byte local_3b4;
  undefined8 local_398;
  char *pcStack_390;
  longlong *local_388;
  uint local_37c;
  undefined **local_378;
  char *pcStack_370;
  longlong *local_368;
  undefined8 uStack_360;
  longlong local_358;
  undefined8 uStack_350;
  longlong *local_348;
  undefined8 local_340;
  undefined **local_338;
  char *pcStack_330;
  longlong *local_328;
  undefined8 uStack_320;
  longlong local_318;
  undefined8 uStack_310;
  undefined1 *local_308;
  undefined8 uStack_300;
  undefined1 local_2f8 [16];
  longlong local_2e8;
  undefined8 local_2e0;
  undefined1 *local_2d8;
  undefined8 uStack_2d0;
  undefined1 local_2c8 [16];
  longlong local_2b8;
  undefined8 local_2b0;
  undefined1 (*local_2a8) [16];
  ulonglong uStack_2a0;
  undefined1 local_298 [16];
  longlong local_288;
  undefined8 local_280;
  HKL local_278;
  char local_270;
  longlong local_260;
  ulonglong local_258;
  longlong local_250;
  undefined4 local_248;
  undefined8 local_238;
  undefined7 uStack_230;
  undefined1 uStack_229;
  undefined7 uStack_228;
  undefined1 uStack_221;
  undefined7 uStack_220;
  undefined1 uStack_219;
  undefined7 uStack_218;
  longlong local_211;
  undefined1 uStack_209;
  undefined7 uStack_208;
  longlong local_190 [3];
  undefined1 local_178 [16];
  byte local_168;
  byte local_167;
  byte local_166;
  byte local_164;
  byte local_d8;
  byte local_d7;
  byte local_d6;
  byte local_d5;
  byte local_d4;
  byte local_d3;
  
  lVar48 = 0;
  pHVar36 = GetKeyboardLayout(0);
  local_258 = FUN_140382ff6(param_1[4],param_1[5],pHVar36);
  bVar30 = (byte)(local_258 >> 0x39);
  auVar55 = ZEXT216(CONCAT11(bVar30,bVar30));
  auVar55 = pshuflw(auVar55,auVar55,0);
  uVar42 = local_258;
  while( true ) {
    uVar42 = uVar42 & param_1[1];
    pcVar2 = (char *)(*param_1 + uVar42);
    auVar66[0] = -(*pcVar2 == auVar55[0]);
    auVar66[1] = -(pcVar2[1] == auVar55[1]);
    auVar66[2] = -(pcVar2[2] == auVar55[2]);
    auVar66[3] = -(pcVar2[3] == auVar55[3]);
    auVar66[4] = -(pcVar2[4] == auVar55[4]);
    auVar66[5] = -(pcVar2[5] == auVar55[5]);
    auVar66[6] = -(pcVar2[6] == auVar55[6]);
    auVar66[7] = -(pcVar2[7] == auVar55[7]);
    auVar66[8] = -(pcVar2[8] == auVar55[0]);
    auVar66[9] = -(pcVar2[9] == auVar55[1]);
    auVar66[10] = -(pcVar2[10] == auVar55[2]);
    auVar66[0xb] = -(pcVar2[0xb] == auVar55[3]);
    auVar66[0xc] = -(pcVar2[0xc] == auVar55[4]);
    auVar66[0xd] = -(pcVar2[0xd] == auVar55[5]);
    auVar66[0xe] = -(pcVar2[0xe] == auVar55[6]);
    auVar66[0xf] = -(pcVar2[0xf] == auVar55[7]);
    uVar49 = (ushort)(SUB161(auVar66 >> 7,0) & 1) | (ushort)(SUB161(auVar66 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar66 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar66 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar66 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar66 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar66 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar66 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar66 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar66 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar66 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar66 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar66 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar66 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar66 >> 0x77,0) & 1) << 0xe | (ushort)(auVar66[0xf] >> 7) << 0xf;
    uVar34 = (uint)uVar49;
    while (uVar49 != 0) {
      uVar46 = 0;
      if (uVar34 != 0) {
        for (; (uVar34 >> uVar46 & 1) == 0; uVar46 = uVar46 + 1) {
        }
      }
      if (*(HKL *)(*param_1 + -0xa8 + (uVar46 + uVar42 & param_1[1]) * -0xa8) == pHVar36) {
        return pHVar36;
      }
      uVar49 = (ushort)(uVar34 - 1) & (ushort)uVar34;
      uVar34 = CONCAT22((short)(uVar34 - 1 >> 0x10),uVar49);
    }
    auVar62[0] = -(*pcVar2 == -1);
    auVar62[1] = -(pcVar2[1] == -1);
    auVar62[2] = -(pcVar2[2] == -1);
    auVar62[3] = -(pcVar2[3] == -1);
    auVar62[4] = -(pcVar2[4] == -1);
    auVar62[5] = -(pcVar2[5] == -1);
    auVar62[6] = -(pcVar2[6] == -1);
    auVar62[7] = -(pcVar2[7] == -1);
    auVar62[8] = -(pcVar2[8] == -1);
    auVar62[9] = -(pcVar2[9] == -1);
    auVar62[10] = -(pcVar2[10] == -1);
    auVar62[0xb] = -(pcVar2[0xb] == -1);
    auVar62[0xc] = -(pcVar2[0xc] == -1);
    auVar62[0xd] = -(pcVar2[0xd] == -1);
    auVar62[0xe] = -(pcVar2[0xe] == -1);
    auVar62[0xf] = -(pcVar2[0xf] == -1);
    if ((((((((((((((((SUB161(auVar62 >> 7,0) & 1) != 0 || (SUB161(auVar62 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar62 >> 0x17,0) & 1) != 0) || (SUB161(auVar62 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar62 >> 0x27,0) & 1) != 0) || (SUB161(auVar62 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar62 >> 0x37,0) & 1) != 0) || (SUB161(auVar62 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar62 >> 0x47,0) & 1) != 0) || (SUB161(auVar62 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar62 >> 0x57,0) & 1) != 0) || (SUB161(auVar62 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar62 >> 0x67,0) & 1) != 0) || (SUB161(auVar62 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar62 >> 0x77,0) & 1) != 0) || auVar62[0xf] < '\0') break;
    uVar42 = uVar42 + lVar48 + 0x10;
    lVar48 = lVar48 + 0x10;
  }
  if (param_1[2] == 0) {
    FUN_140483575(param_1,param_1 + 4);
  }
  lVar48 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar48 + 0xf0);
  if (*(char *)(lVar48 + 0x100) == '\x01') {
    lVar39 = *plVar1;
    uVar38 = *(undefined8 *)(lVar48 + 0xf8);
    lVar47 = lVar39 + 1;
    *plVar1 = lVar47;
  }
  else {
    FUN_14046bdcd(plVar1,0);
    lVar39 = *plVar1;
    uVar38 = *(undefined8 *)(lVar48 + 0xf8);
    lVar47 = lVar39 + 1;
    *plVar1 = lVar47;
    if (*(char *)(lVar48 + 0x100) != '\x01') {
      FUN_14046bdcd(plVar1,0);
      lVar47 = *plVar1;
      local_2b0 = *(undefined8 *)(lVar48 + 0xf8);
      local_288 = lVar47 + 1;
      *plVar1 = local_288;
      if (*(char *)(lVar48 + 0x100) == '\0') {
        FUN_14046bdcd(plVar1,0);
        local_288 = *plVar1;
        local_280 = *(undefined8 *)(lVar48 + 0xf8);
      }
      else {
        local_280 = local_2b0;
      }
      goto LAB_140388168;
    }
  }
  local_288 = lVar47 + 1;
  *plVar1 = local_288;
  local_2b0 = uVar38;
  local_280 = uVar38;
LAB_140388168:
  *plVar1 = local_288 + 1;
  local_308 = &DAT_140576b30;
  uStack_300 = 0;
  local_2f8 = _DAT_140576b50;
  local_2d8 = &DAT_140576b30;
  uStack_2d0 = 0;
  local_2c8 = _DAT_140576b50;
  local_2a8 = (undefined1 (*) [16])&DAT_140576b30;
  uStack_2a0 = 0;
  local_298 = _DAT_140576b50;
  local_270 = '\0';
  local_2e8 = lVar39;
  local_2e0 = uVar38;
  local_2b8 = lVar47;
  local_278 = pHVar36;
  FUN_14046a0b0(local_178,0,0x100);
  if (DAT_1405c9358 != 0) {
    local_238 = &local_378;
    local_378 = &PTR_FUN_1405c9328;
    FUN_14047eb60(&DAT_1405c9358,1,&local_238,&DAT_14055cd30,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if ((ulonglong)local_2c8._0_8_ < DAT_1405c9340) {
    FUN_140483acd(&local_2d8,DAT_1405c9340,&local_2b8);
  }
  local_348 = param_1 + 6;
  iVar35 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                            CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                  CONCAT13(unaff_XMM6_Bd,
                           CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
  iVar7 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                           CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                 CONCAT13(unaff_XMM6_Bh,
                          CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
  iVar8 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                           CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                 CONCAT13(unaff_XMM6_Bl,
                          CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
  iVar9 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                           CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                 CONCAT13(unaff_XMM6_Bp,
                          CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
  UVar50 = 0;
  do {
    UVar33 = MapVirtualKeyExW(UVar50,4,pHVar36);
    if (UVar33 != 0) {
      ppuVar37 = (undefined **)FUN_140382855(UVar33);
      uVar34 = (UVar50 & 0xff) - 0x60;
      local_338 = ppuVar37;
      if ((0xf < uVar34) || (uVar34 == 10)) {
        if (DAT_1405c9358 != 0) {
          local_378 = &PTR_FUN_1405c9328;
          local_238 = &local_378;
          FUN_14047eb60(&DAT_1405c9358,1,&local_238,&DAT_14055cd30,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
        }
        if (DAT_1405c9340 != 0) {
          uVar40 = FUN_14038315d(DAT_1405c9348,DAT_1405c9350,&local_338);
          uVar42 = DAT_1405c9330;
          puVar28 = PTR_FUN_1405c9328;
          bVar30 = (byte)(uVar40 >> 0x39);
          auVar55 = ZEXT216(CONCAT11(bVar30,bVar30));
          auVar55 = pshuflw(auVar55,auVar55,0);
          lVar47 = 0;
          while( true ) {
            uVar40 = uVar40 & uVar42;
            pcVar2 = puVar28 + uVar40;
            cVar44 = *pcVar2;
            cVar10 = pcVar2[1];
            cVar11 = pcVar2[2];
            cVar12 = pcVar2[3];
            cVar13 = pcVar2[4];
            cVar14 = pcVar2[5];
            cVar15 = pcVar2[6];
            cVar16 = pcVar2[7];
            cVar17 = pcVar2[8];
            cVar18 = pcVar2[9];
            cVar19 = pcVar2[10];
            cVar20 = pcVar2[0xb];
            cVar21 = pcVar2[0xc];
            cVar22 = pcVar2[0xd];
            cVar23 = pcVar2[0xe];
            cVar24 = pcVar2[0xf];
            auVar56[0] = -(cVar44 == auVar55[0]);
            auVar56[1] = -(cVar10 == auVar55[1]);
            auVar56[2] = -(cVar11 == auVar55[2]);
            auVar56[3] = -(cVar12 == auVar55[3]);
            auVar56[4] = -(cVar13 == auVar55[4]);
            auVar56[5] = -(cVar14 == auVar55[5]);
            auVar56[6] = -(cVar15 == auVar55[6]);
            auVar56[7] = -(cVar16 == auVar55[7]);
            auVar56[8] = -(cVar17 == auVar55[0]);
            auVar56[9] = -(cVar18 == auVar55[1]);
            auVar56[10] = -(cVar19 == auVar55[2]);
            auVar56[0xb] = -(cVar20 == auVar55[3]);
            auVar56[0xc] = -(cVar21 == auVar55[4]);
            auVar56[0xd] = -(cVar22 == auVar55[5]);
            auVar56[0xe] = -(cVar23 == auVar55[6]);
            auVar56[0xf] = -(cVar24 == auVar55[7]);
            uVar49 = (ushort)(SUB161(auVar56 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar56 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar56 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar56 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar56 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar56 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar56 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar56 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar56 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar56 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar56 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar56 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar56 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar56 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar56 >> 0x77,0) & 1) << 0xe |
                     (ushort)(auVar56[0xf] >> 7) << 0xf;
            uVar34 = (uint)uVar49;
            while (uVar49 != 0) {
                    /* WARNING: Read-only address (ram,0x000140576b50) is written */
              uVar46 = 0;
              if (uVar34 != 0) {
                for (; (uVar34 >> uVar46 & 1) == 0; uVar46 = uVar46 + 1) {
                }
              }
              cVar31 = FUN_140383340(&local_338,puVar28 + (uVar46 + uVar40 & uVar42) * -8 + -8);
              if (cVar31 != '\0') {
                lVar48 = (ulonglong)((int)ppuVar37 + 0xfffbU & 0xffff) + 1;
                if ((ushort)ppuVar37 < 5) {
                  lVar48 = 0;
                }
                    /* WARNING: Could not recover jumptable at 0x0001403883af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                pHVar36 = (HKL)(*(code *)((longlong)&DAT_140585f0c +
                                         (longlong)(int)(&DAT_140585f0c)[lVar48]))();
                return pHVar36;
              }
              uVar49 = (ushort)(uVar34 - 1) & (ushort)uVar34;
              uVar34 = CONCAT22((short)(uVar34 - 1 >> 0x10),uVar49);
            }
                    /* WARNING: Read-only address (ram,0x000140576b50) is written */
            auVar67[0] = -(cVar44 == (char)iVar35);
            auVar67[1] = -(cVar10 == (char)((uint)iVar35 >> 8));
            auVar67[2] = -(cVar11 == (char)((uint)iVar35 >> 0x10));
            auVar67[3] = -(cVar12 == (char)((uint)iVar35 >> 0x18));
            auVar67[4] = -(cVar13 == (char)iVar7);
            auVar67[5] = -(cVar14 == (char)((uint)iVar7 >> 8));
            auVar67[6] = -(cVar15 == (char)((uint)iVar7 >> 0x10));
            auVar67[7] = -(cVar16 == (char)((uint)iVar7 >> 0x18));
            auVar67[8] = -(cVar17 == (char)iVar8);
            auVar67[9] = -(cVar18 == (char)((uint)iVar8 >> 8));
            auVar67[10] = -(cVar19 == (char)((uint)iVar8 >> 0x10));
            auVar67[0xb] = -(cVar20 == (char)((uint)iVar8 >> 0x18));
            auVar67[0xc] = -(cVar21 == (char)iVar9);
            auVar67[0xd] = -(cVar22 == (char)((uint)iVar9 >> 8));
            auVar67[0xe] = -(cVar23 == (char)((uint)iVar9 >> 0x10));
            auVar67[0xf] = -(cVar24 == (char)((uint)iVar9 >> 0x18));
            if ((((((((((((((((SUB161(auVar67 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar67 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar67 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar67 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar67 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar67 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar67 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar67 >> 0x3f,0) & 1) != 0) || (SUB161(auVar67 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar67 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar67 >> 0x57,0) & 1) != 0) || (SUB161(auVar67 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar67 >> 0x67,0) & 1) != 0) || (SUB161(auVar67 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar67 >> 0x77,0) & 1) != 0) || auVar67[0xf] < '\0') break;
            uVar40 = uVar40 + lVar47 + 0x10;
            lVar47 = lVar47 + 0x10;
          }
        }
      }
    }
    UVar50 = UVar50 + 1;
  } while (UVar50 != 0x100);
  if ((ulonglong)local_2f8._0_8_ < 0x10) {
    FUN_140483acd(&local_308,0x10,&local_2e8);
  }
  lVar47 = 0;
  do {
    uVar49 = *(ushort *)("`" + lVar47);
    UVar50 = MapVirtualKeyExW((uint)uVar49,4,pHVar36);
    pHVar70 = pHVar36;
    FUN_140389ded(local_190,local_178,uVar49,UVar50,pHVar36);
    if (-1 < local_190[0]) {
      plVar43 = local_190;
      uVar38 = FUN_14038a033(local_348);
      uStack_230 = (undefined7)uVar38;
      uStack_229 = (undefined1)((ulonglong)uVar38 >> 0x38);
      uStack_228 = SUB87(plVar43,0);
      uStack_221 = (undefined1)((ulonglong)plVar43 >> 0x38);
      local_238._0_4_ = 0;
      FUN_1403855bb(&local_378,&local_308,uVar49);
    }
    lVar47 = lVar47 + 2;
  } while (lVar47 != 0x20);
  local_3c1 = local_d8;
  local_3c2 = local_d7;
  local_3c3 = local_d6;
  local_3c4 = local_d5;
  local_3c5 = local_d4;
  local_3c6 = local_d3;
  local_3b4 = local_164;
  bVar45 = local_168;
  uVar34 = 0;
  bVar51 = local_167;
  bVar30 = local_166;
LAB_140388925:
  if (*(char *)(lVar48 + 0x100) == '\0') {
    FUN_14046bdcd(plVar1,0);
  }
  lVar47 = *plVar1;
  uVar38 = *(undefined8 *)(lVar48 + 0xf8);
  *plVar1 = lVar47 + 1;
  lVar39 = FUN_140361f10(0,0x4210);
  if (lVar39 == 0) {
    FUN_14046a644(0x10,0x4210);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  FUN_14046a0b0((undefined **)(lVar39 + 0x4000U),0xff,0x210);
  pcStack_330 = (char *)0x1ff;
  local_328 = (longlong *)0x1c0;
  uStack_320 = 0;
  bVar52 = (byte)uVar34;
  if ((uVar34 & 1) == 0) {
    bVar45 = bVar45 & 0x7f;
    local_3c1 = local_3c1 & 0x7f;
    local_3c2 = local_3c2 & 0x7f;
    local_d8 = local_3c1;
    local_d7 = local_3c2;
  }
  else {
    bVar45 = bVar45 | 0x80;
  }
  if ((uVar34 & 2) == 0) {
    bVar51 = bVar51 & 0x7f;
    local_3c3 = local_3c3 & 0x7f;
    local_3c4 = local_3c4 & 0x7f;
    local_d6 = local_3c3;
    local_d5 = local_3c4;
  }
  else {
    bVar51 = bVar51 | 0x80;
  }
  if ((uVar34 & 4) == 0) {
    bVar30 = bVar30 & 0x7f;
    local_3c5 = local_3c5 & 0x7f;
    local_3c6 = local_3c6 & 0x7f;
    local_d4 = local_3c5;
    local_d3 = local_3c6;
  }
  else {
    bVar30 = bVar30 | 0x80;
  }
  local_37c = uVar34 + 1;
  local_3b4 = bVar52 >> 3 | local_3b4 & 0xfe;
  UVar50 = 0;
  local_338 = (undefined **)(lVar39 + 0x4000U);
  local_318 = lVar47;
  uStack_310 = uVar38;
  local_168 = bVar45;
  local_167 = bVar51;
  local_166 = bVar30;
  local_164 = local_3b4;
  do {
    UVar33 = MapVirtualKeyExW(UVar50,4,pHVar36);
    if (UVar33 != 0) {
      uVar38 = FUN_140382855(UVar33);
      pHVar70 = (HKL)((ulonglong)pHVar70 & 0xffffffffffffff00);
      local_340 = uVar38;
      FUN_140389a04(&local_378,UVar50,UVar33 * 0x10000 + 1,pHVar36,pHVar70);
      if ((int)local_378 == 1) {
        pHVar70 = pHVar36;
        FUN_140389ded(&local_250,local_178,UVar50,UVar33,pHVar36);
        uVar42 = local_250 >> 0x3f & local_250 + 0x8000000000000001U;
        if (uVar42 == 0) {
          plVar43 = &local_250;
          pcStack_390 = (char *)FUN_14038a033(local_348);
          local_398 = (undefined **)((ulonglong)local_398 & 0xffffffff00000000);
          local_388 = plVar43;
LAB_140388bdc:
          if ((bVar52 == 6) && (local_270 == '\0')) {
            if (local_298._8_8_ != 0) {
              uVar42 = FUN_1403833ab(local_288,local_280,0);
              pauVar29 = local_2a8;
              bVar41 = (byte)(uVar42 >> 0x39);
              auVar55 = ZEXT216(CONCAT11(bVar41,bVar41));
              auVar55 = pshuflw(auVar55,auVar55,0);
              lVar47 = 0;
              while( true ) {
                uVar42 = uVar42 & uStack_2a0;
                auVar66 = *(undefined1 (*) [16])(*local_2a8 + uVar42);
                auVar63[0] = -(auVar66[0] == auVar55[0]);
                auVar63[1] = -(auVar66[1] == auVar55[1]);
                auVar63[2] = -(auVar66[2] == auVar55[2]);
                auVar63[3] = -(auVar66[3] == auVar55[3]);
                auVar63[4] = -(auVar66[4] == auVar55[4]);
                auVar63[5] = -(auVar66[5] == auVar55[5]);
                auVar63[6] = -(auVar66[6] == auVar55[6]);
                auVar63[7] = -(auVar66[7] == auVar55[7]);
                auVar63[8] = -(auVar66[8] == auVar55[0]);
                auVar63[9] = -(auVar66[9] == auVar55[1]);
                auVar63[10] = -(auVar66[10] == auVar55[2]);
                auVar63[0xb] = -(auVar66[0xb] == auVar55[3]);
                auVar63[0xc] = -(auVar66[0xc] == auVar55[4]);
                auVar63[0xd] = -(auVar66[0xd] == auVar55[5]);
                auVar63[0xe] = -(auVar66[0xe] == auVar55[6]);
                auVar63[0xf] = -(auVar66[0xf] == auVar55[7]);
                uVar49 = (ushort)(SUB161(auVar63 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar63 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar63 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar63 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar63 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar63 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar63 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar63 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar63 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar63 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar63 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar63 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar63 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar63 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar63 >> 0x77,0) & 1) << 0xe |
                         (ushort)(auVar63[0xf] >> 7) << 0xf;
                uVar46 = (uint)uVar49;
                while (uVar49 != 0) {
                  uVar5 = 0;
                  if (uVar46 != 0) {
                    for (; (uVar46 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
                    }
                  }
                  lVar39 = (uVar5 + uVar42 & uStack_2a0) * -0x38;
                  if (*(char *)((longlong)local_2a8 + lVar39 + -0x38) == '\0') {
                    if (*(longlong *)((longlong)local_2a8 + lVar39 + -0x18) == 0)
                    goto LAB_140388dca;
                    uVar40 = FUN_14038315d(*(undefined8 *)((longlong)local_2a8 + lVar39 + -0x10),
                                           *(undefined8 *)((longlong)local_2a8 + lVar39 + -8),
                                           &local_340);
                    lVar47 = *(longlong *)((longlong)pauVar29 + lVar39 + -0x30);
                    uVar42 = *(ulonglong *)((longlong)pauVar29 + lVar39 + -0x28);
                    bVar41 = (byte)(uVar40 >> 0x39);
                    auVar55 = ZEXT216(CONCAT11(bVar41,bVar41));
                    auVar55 = pshuflw(auVar55,auVar55,0);
                    lVar39 = 0;
                    goto LAB_140388cec;
                  }
                  uVar49 = (ushort)(uVar46 - 1) & (ushort)uVar46;
                  uVar46 = CONCAT22((short)(uVar46 - 1 >> 0x10),uVar49);
                }
                auVar59[0] = -(auVar66[0] == -1);
                auVar59[1] = -(auVar66[1] == -1);
                auVar59[2] = -(auVar66[2] == -1);
                auVar59[3] = -(auVar66[3] == -1);
                auVar59[4] = -(auVar66[4] == -1);
                auVar59[5] = -(auVar66[5] == -1);
                auVar59[6] = -(auVar66[6] == -1);
                auVar59[7] = -(auVar66[7] == -1);
                auVar59[8] = -(auVar66[8] == -1);
                auVar59[9] = -(auVar66[9] == -1);
                auVar59[10] = -(auVar66[10] == -1);
                auVar59[0xb] = -(auVar66[0xb] == -1);
                auVar59[0xc] = -(auVar66[0xc] == -1);
                auVar59[0xd] = -(auVar66[0xd] == -1);
                auVar59[0xe] = -(auVar66[0xe] == -1);
                auVar59[0xf] = -(auVar66[0xf] == -1);
                if ((((((((((((((((SUB161(auVar59 >> 7,0) & 1) != 0 ||
                                 (SUB161(auVar59 >> 0xf,0) & 1) != 0) ||
                                (SUB161(auVar59 >> 0x17,0) & 1) != 0) ||
                               (SUB161(auVar59 >> 0x1f,0) & 1) != 0) ||
                              (SUB161(auVar59 >> 0x27,0) & 1) != 0) ||
                             (SUB161(auVar59 >> 0x2f,0) & 1) != 0) ||
                            (SUB161(auVar59 >> 0x37,0) & 1) != 0) ||
                           (SUB161(auVar59 >> 0x3f,0) & 1) != 0) ||
                          (SUB161(auVar59 >> 0x47,0) & 1) != 0) ||
                         (SUB161(auVar59 >> 0x4f,0) & 1) != 0) ||
                        (SUB161(auVar59 >> 0x57,0) & 1) != 0) ||
                       (SUB161(auVar59 >> 0x5f,0) & 1) != 0) || (SUB161(auVar59 >> 0x67,0) & 1) != 0
                      ) || (SUB161(auVar59 >> 0x6f,0) & 1) != 0) ||
                    (SUB161(auVar59 >> 0x77,0) & 1) != 0) || auVar59[0xf] < '\0') break;
                uVar42 = uVar42 + lVar47 + 0x10;
                lVar47 = lVar47 + 0x10;
              }
            }
            FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14055d5f0);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
        }
        else {
          if (uVar42 == 1) {
            local_398 = (undefined **)CONCAT44(local_248,2);
            goto LAB_140388bdc;
          }
          if (((uVar34 & 6) != 0) || (((uint)uVar38 & 0xffff) != 0x6a)) {
            local_388 = local_368;
            local_398 = local_378;
            pcStack_390 = pcStack_370;
            goto LAB_140388bdc;
          }
          pcStack_390 = "/";
          local_388 = (longlong *)0x1;
          local_398 = (undefined **)((ulonglong)local_398 & 0xffffffff00000000);
        }
LAB_140388dca:
        FUN_140385060(&local_238,&local_338,uVar38);
      }
      else {
        FUN_140385060(&local_238,&local_338,uVar38);
      }
    }
    UVar50 = UVar50 + 1;
  } while (UVar50 != 0x100);
  local_358 = local_318;
  uStack_350 = uStack_310;
  local_368 = local_328;
  uStack_360 = uStack_320;
  local_378 = local_338;
  pcStack_370 = pcStack_330;
  uVar42 = (ulonglong)uVar34;
  uVar40 = FUN_1403833ab(local_288,local_280);
  if (local_298._0_8_ == 0) {
    FUN_140482afb(&local_2a8,&local_288);
  }
  bVar41 = (byte)(uVar40 >> 0x38);
  bVar54 = bVar41 >> 1;
  auVar55 = ZEXT216(CONCAT11(bVar54,bVar54));
  auVar55 = pshuflw(auVar55,auVar55,0);
  bVar53 = false;
  lVar47 = 0;
  do {
    uVar40 = uVar40 & uStack_2a0;
    auVar66 = *(undefined1 (*) [16])(*local_2a8 + uVar40);
    auVar64[0] = -(auVar66[0] == auVar55[0]);
    auVar64[1] = -(auVar66[1] == auVar55[1]);
    auVar64[2] = -(auVar66[2] == auVar55[2]);
    auVar64[3] = -(auVar66[3] == auVar55[3]);
    auVar64[4] = -(auVar66[4] == auVar55[4]);
    auVar64[5] = -(auVar66[5] == auVar55[5]);
    auVar64[6] = -(auVar66[6] == auVar55[6]);
    auVar64[7] = -(auVar66[7] == auVar55[7]);
    auVar64[8] = -(auVar66[8] == auVar55[0]);
    auVar64[9] = -(auVar66[9] == auVar55[1]);
    auVar64[10] = -(auVar66[10] == auVar55[2]);
    auVar64[0xb] = -(auVar66[0xb] == auVar55[3]);
    auVar64[0xc] = -(auVar66[0xc] == auVar55[4]);
    auVar64[0xd] = -(auVar66[0xd] == auVar55[5]);
    bVar54 = auVar66[0xf];
    auVar64[0xe] = -(auVar66[0xe] == auVar55[6]);
    auVar64[0xf] = -(bVar54 == auVar55[7]);
    uVar49 = (ushort)(SUB161(auVar64 >> 7,0) & 1) | (ushort)(SUB161(auVar64 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar64 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar64 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar64 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar64 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar64 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar64 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar64 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar64 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar64 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar64 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar64 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar64 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar64 >> 0x77,0) & 1) << 0xe | (ushort)(auVar64[0xf] >> 7) << 0xf;
    uVar34 = (uint)uVar49;
    while (uVar49 != 0) {
      uVar46 = 0;
      if (uVar34 != 0) {
        for (; (uVar34 >> uVar46 & 1) == 0; uVar46 = uVar46 + 1) {
        }
      }
      lVar39 = (uVar46 + uVar40 & uStack_2a0) * -0x38;
      if (bVar52 == *(byte *)((longlong)local_2a8 + lVar39 + -0x38)) {
        lVar47 = *(longlong *)((longlong)local_2a8 + lVar39 + -0x30);
        lVar4 = *(longlong *)((longlong)local_2a8 + lVar39 + -0x28);
        auVar55._8_8_ = uStack_360;
        auVar55._0_8_ = local_368;
        auVar25._8_8_ = uStack_350;
        auVar25._0_8_ = local_358;
        *(undefined1 (*) [16])((longlong)local_2a8 + lVar39 + -0x20) = auVar55;
        *(undefined1 (*) [16])((longlong)local_2a8 + lVar39 + -0x10) = auVar25;
        *(undefined ***)((longlong)local_2a8 + lVar39 + -0x30) = local_378;
        *(char **)((longlong)local_2a8 + lVar39 + -0x28) = pcStack_370;
        if (((lVar47 != 0) && (lVar4 != 0)) &&
           (lVar39 = lVar4 * 0x20 + 0x20, lVar4 + lVar39 != -0x11)) {
          hHeap = GetProcessHeap();
          HeapFree(hHeap,0,(LPVOID)(lVar47 - lVar39));
        }
        goto LAB_14038904b;
      }
      uVar49 = (ushort)(uVar34 - 1) & (ushort)uVar34;
      uVar34 = CONCAT22((short)(uVar34 - 1 >> 0x10),uVar49);
    }
    if (bVar53) {
LAB_140388ee2:
      auVar60[0] = -(auVar66[0] == -1);
      auVar60[1] = -(auVar66[1] == -1);
      auVar60[2] = -(auVar66[2] == -1);
      auVar60[3] = -(auVar66[3] == -1);
      auVar60[4] = -(auVar66[4] == -1);
      auVar60[5] = -(auVar66[5] == -1);
      auVar60[6] = -(auVar66[6] == -1);
      auVar60[7] = -(auVar66[7] == 0xff);
      auVar60[8] = -(auVar66[8] == -1);
      auVar60[9] = -(auVar66[9] == -1);
      auVar60[10] = -(auVar66[10] == -1);
      auVar60[0xb] = -(auVar66[0xb] == -1);
      auVar60[0xc] = -(auVar66[0xc] == -1);
      auVar60[0xd] = -(auVar66[0xd] == -1);
      auVar60[0xe] = -(auVar66[0xe] == -1);
      auVar60[0xf] = -(bVar54 == 0xff);
      if ((((((((((((((((SUB161(auVar60 >> 7,0) & 1) != 0 || (SUB161(auVar60 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar60 >> 0x17,0) & 1) != 0) || (SUB161(auVar60 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar60 >> 0x27,0) & 1) != 0) || (SUB161(auVar60 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar60 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar60 >> 0x3f,0) & 1) != 0) || (SUB161(auVar60 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar60 >> 0x4f,0) & 1) != 0) || (SUB161(auVar60 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar60 >> 0x5f,0) & 1) != 0) || (SUB161(auVar60 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar60 >> 0x6f,0) & 1) != 0) || (SUB161(auVar60 >> 0x77,0) & 1) != 0) ||
          auVar60[0xf] < '\0') goto LAB_140388f98;
      bVar53 = true;
    }
    else {
      uVar49 = (ushort)(SUB161(auVar66 >> 7,0) & 1) | (ushort)(SUB161(auVar66 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar66 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar66 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar66 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar66 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar66 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar66 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar66 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar66 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar66 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar66 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar66 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar66 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar66 >> 0x77,0) & 1) << 0xe | (ushort)(bVar54 >> 7) << 0xf;
      if (uVar49 != 0) {
        uVar34 = 0;
        if (uVar49 != 0) {
          for (; (uVar49 >> uVar34 & 1) == 0; uVar34 = uVar34 + 1) {
          }
        }
        uVar42 = uVar34 + uVar40 & uStack_2a0;
        goto LAB_140388ee2;
      }
      bVar53 = false;
      uVar42 = 0;
    }
    uVar40 = uVar40 + lVar47 + 0x10;
    lVar47 = lVar47 + 0x10;
  } while( true );
LAB_140388cec:
  uVar40 = uVar40 & uVar42;
  pcVar2 = (char *)(lVar47 + uVar40);
  cVar44 = *pcVar2;
  cVar10 = pcVar2[1];
  cVar11 = pcVar2[2];
  cVar12 = pcVar2[3];
  cVar13 = pcVar2[4];
  cVar14 = pcVar2[5];
  cVar15 = pcVar2[6];
  cVar16 = pcVar2[7];
  cVar17 = pcVar2[8];
  cVar18 = pcVar2[9];
  cVar19 = pcVar2[10];
  cVar20 = pcVar2[0xb];
  cVar21 = pcVar2[0xc];
  cVar22 = pcVar2[0xd];
  cVar23 = pcVar2[0xe];
  cVar24 = pcVar2[0xf];
  auVar57[0] = -(cVar44 == auVar55[0]);
  auVar57[1] = -(cVar10 == auVar55[1]);
  auVar57[2] = -(cVar11 == auVar55[2]);
  auVar57[3] = -(cVar12 == auVar55[3]);
  auVar57[4] = -(cVar13 == auVar55[4]);
  auVar57[5] = -(cVar14 == auVar55[5]);
  auVar57[6] = -(cVar15 == auVar55[6]);
  auVar57[7] = -(cVar16 == auVar55[7]);
  auVar57[8] = -(cVar17 == auVar55[0]);
  auVar57[9] = -(cVar18 == auVar55[1]);
  auVar57[10] = -(cVar19 == auVar55[2]);
  auVar57[0xb] = -(cVar20 == auVar55[3]);
  auVar57[0xc] = -(cVar21 == auVar55[4]);
  auVar57[0xd] = -(cVar22 == auVar55[5]);
  auVar57[0xe] = -(cVar23 == auVar55[6]);
  auVar57[0xf] = -(cVar24 == auVar55[7]);
  uVar49 = (ushort)(SUB161(auVar57 >> 7,0) & 1) | (ushort)(SUB161(auVar57 >> 0xf,0) & 1) << 1 |
           (ushort)(SUB161(auVar57 >> 0x17,0) & 1) << 2 |
           (ushort)(SUB161(auVar57 >> 0x1f,0) & 1) << 3 |
           (ushort)(SUB161(auVar57 >> 0x27,0) & 1) << 4 |
           (ushort)(SUB161(auVar57 >> 0x2f,0) & 1) << 5 |
           (ushort)(SUB161(auVar57 >> 0x37,0) & 1) << 6 |
           (ushort)(SUB161(auVar57 >> 0x3f,0) & 1) << 7 |
           (ushort)(SUB161(auVar57 >> 0x47,0) & 1) << 8 |
           (ushort)(SUB161(auVar57 >> 0x4f,0) & 1) << 9 |
           (ushort)(SUB161(auVar57 >> 0x57,0) & 1) << 10 |
           (ushort)(SUB161(auVar57 >> 0x5f,0) & 1) << 0xb |
           (ushort)(SUB161(auVar57 >> 0x67,0) & 1) << 0xc |
           (ushort)(SUB161(auVar57 >> 0x6f,0) & 1) << 0xd |
           (ushort)(SUB161(auVar57 >> 0x77,0) & 1) << 0xe | (ushort)(auVar57[0xf] >> 7) << 0xf;
  uVar46 = (uint)uVar49;
  if (uVar49 != 0) {
    local_260 = lVar39;
    do {
      uVar5 = 0;
      if (uVar46 != 0) {
        for (; (uVar46 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      lVar39 = lVar47 + (uVar5 + uVar40 & uVar42) * -0x20;
      cVar31 = FUN_140383340(&local_340,lVar39 + -0x20);
      if (cVar31 != '\0') {
        if (*(int *)(lVar39 + -0x18) == 0) {
          FUN_140386018(&local_238,&local_398);
          if ((int)local_238 == 0) {
            bVar53 = true;
            if (CONCAT17(uStack_221,uStack_228) == *(size_t *)(lVar39 + -8)) {
              iVar35 = memcmp((void *)CONCAT17(uStack_229,uStack_230),*(void **)(lVar39 + -0x10),
                              CONCAT17(uStack_221,uStack_228));
              bVar53 = iVar35 != 0;
            }
            local_270 = bVar53;
          }
        }
        goto LAB_140388dca;
      }
      uVar49 = (ushort)(uVar46 - 1) & (ushort)uVar46;
      uVar46 = CONCAT22((short)(uVar46 - 1 >> 0x10),uVar49);
      lVar39 = local_260;
    } while (uVar49 != 0);
  }
  auVar68[0] = -(cVar44 == -1);
  auVar68[1] = -(cVar10 == -1);
  auVar68[2] = -(cVar11 == -1);
  auVar68[3] = -(cVar12 == -1);
  auVar68[4] = -(cVar13 == -1);
  auVar68[5] = -(cVar14 == -1);
  auVar68[6] = -(cVar15 == -1);
  auVar68[7] = -(cVar16 == -1);
  auVar68[8] = -(cVar17 == -1);
  auVar68[9] = -(cVar18 == -1);
  auVar68[10] = -(cVar19 == -1);
  auVar68[0xb] = -(cVar20 == -1);
  auVar68[0xc] = -(cVar21 == -1);
  auVar68[0xd] = -(cVar22 == -1);
  auVar68[0xe] = -(cVar23 == -1);
  auVar68[0xf] = -(cVar24 == -1);
  if ((((((((((((((((SUB161(auVar68 >> 7,0) & 1) != 0 || (SUB161(auVar68 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar68 >> 0x17,0) & 1) != 0) || (SUB161(auVar68 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar68 >> 0x27,0) & 1) != 0) || (SUB161(auVar68 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar68 >> 0x37,0) & 1) != 0) || (SUB161(auVar68 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar68 >> 0x47,0) & 1) != 0) || (SUB161(auVar68 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar68 >> 0x57,0) & 1) != 0) || (SUB161(auVar68 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar68 >> 0x67,0) & 1) != 0) || (SUB161(auVar68 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar68 >> 0x77,0) & 1) != 0) || auVar68[0xf] < '\0') goto LAB_140388dca;
  uVar40 = uVar40 + lVar39 + 0x10;
  lVar39 = lVar39 + 0x10;
  goto LAB_140388cec;
LAB_140388f98:
  bVar54 = (*local_2a8)[uVar42];
  if (-1 < (char)bVar54) {
    auVar55 = *local_2a8;
    uVar49 = (ushort)(SUB161(auVar55 >> 7,0) & 1) | (ushort)(SUB161(auVar55 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar55 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar55 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar55 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar55 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar55 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar55 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar55 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar55 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar55 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar55 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar55 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar55 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar55 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar55[0xf] >> 7) << 0xf;
    uVar34 = 0;
    if (uVar49 != 0) {
      for (; (uVar49 >> uVar34 & 1) == 0; uVar34 = uVar34 + 1) {
      }
    }
    uVar42 = (ulonglong)uVar34;
    bVar54 = (*local_2a8)[uVar42];
  }
  local_211 = local_358;
  uStack_209 = (undefined1)uStack_350;
  uStack_208 = (undefined7)((ulonglong)uStack_350 >> 8);
  uStack_221 = SUB81(local_368,0);
  uStack_220 = (undefined7)((ulonglong)local_368 >> 8);
  uStack_219 = (undefined1)uStack_360;
  uStack_218 = (undefined7)((ulonglong)uStack_360 >> 8);
  uVar40 = (ulonglong)local_238 >> 0x20;
  local_238._4_3_ = (undefined3)uVar40;
  local_238._7_1_ = SUB81(local_378,0);
  uStack_230 = (undefined7)((ulonglong)local_378 >> 8);
  uStack_229 = SUB81(pcStack_370,0);
  uStack_228 = (undefined7)((ulonglong)pcStack_370 >> 8);
  bVar41 = bVar41 >> 1;
  (*local_2a8)[uVar42] = bVar41;
  local_2a8[1][uVar42 - 0x10 & uStack_2a0] = bVar41;
  local_298._8_8_ = local_298._8_8_ + 1;
  local_298._0_8_ = local_298._0_8_ - (ulonglong)(bVar54 & 1);
  lVar47 = uVar42 * -0x38;
  *(byte *)((longlong)local_2a8 + lVar47 + -0x38) = bVar52;
  auVar26[7] = uStack_221;
  auVar26._0_7_ = uStack_228;
  auVar26._8_7_ = uStack_220;
  auVar26[0xf] = uStack_219;
  auVar27._7_8_ = local_358;
  auVar27._0_7_ = uStack_218;
  auVar27[0xf] = uStack_209;
  puVar3 = (undefined8 *)((longlong)local_2a8 + lVar47 + -0x37);
  *puVar3 = CONCAT44(local_238._4_4_,(int)local_238);
  puVar3[1] = CONCAT17(uStack_229,uStack_230);
  *(undefined1 (*) [16])((longlong)local_2a8 + lVar47 + -0x27) = auVar26;
  *(undefined1 (*) [16])((longlong)local_2a8 + lVar47 + -0x17) = auVar27;
  *(undefined8 *)((longlong)local_2a8 + lVar47 + -8) = uStack_350;
LAB_14038904b:
  uVar34 = local_37c;
  if ((char)local_37c == '\x10') {
    if (local_270 == '\x01') {
      cVar44 = '\0';
      do {
        if (local_298._8_8_ != 0) {
          uVar42 = FUN_1403833ab(local_288,local_280,cVar44);
          pauVar29 = local_2a8;
          bVar30 = (byte)(uVar42 >> 0x39);
          auVar55 = ZEXT216(CONCAT11(bVar30,bVar30));
          auVar55 = pshuflw(auVar55,auVar55,0);
          lVar48 = 0;
          while( true ) {
            uVar42 = uVar42 & uStack_2a0;
            auVar66 = *(undefined1 (*) [16])(*local_2a8 + uVar42);
            auVar65[0] = -(auVar66[0] == auVar55[0]);
            auVar65[1] = -(auVar66[1] == auVar55[1]);
            auVar65[2] = -(auVar66[2] == auVar55[2]);
            auVar65[3] = -(auVar66[3] == auVar55[3]);
            auVar65[4] = -(auVar66[4] == auVar55[4]);
            auVar65[5] = -(auVar66[5] == auVar55[5]);
            auVar65[6] = -(auVar66[6] == auVar55[6]);
            auVar65[7] = -(auVar66[7] == auVar55[7]);
            auVar65[8] = -(auVar66[8] == auVar55[0]);
            auVar65[9] = -(auVar66[9] == auVar55[1]);
            auVar65[10] = -(auVar66[10] == auVar55[2]);
            auVar65[0xb] = -(auVar66[0xb] == auVar55[3]);
            auVar65[0xc] = -(auVar66[0xc] == auVar55[4]);
            auVar65[0xd] = -(auVar66[0xd] == auVar55[5]);
            auVar65[0xe] = -(auVar66[0xe] == auVar55[6]);
            auVar65[0xf] = -(auVar66[0xf] == auVar55[7]);
            uVar49 = (ushort)(SUB161(auVar65 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                     (ushort)(auVar65[0xf] >> 7) << 0xf;
            uVar34 = (uint)uVar49;
            while (uVar49 != 0) {
              uVar46 = 0;
              if (uVar34 != 0) {
                for (; (uVar34 >> uVar46 & 1) == 0; uVar46 = uVar46 + 1) {
                }
              }
              lVar47 = (uVar46 + uVar42 & uStack_2a0) * -0x38;
              if (cVar44 == *(char *)((longlong)local_2a8 + lVar47 + -0x38)) {
                if (*(longlong *)((longlong)local_2a8 + lVar47 + -0x18) == 0) goto LAB_14038922c;
                uVar40 = FUN_14038315d(*(undefined8 *)((longlong)local_2a8 + lVar47 + -0x10),
                                       *(undefined8 *)((longlong)local_2a8 + lVar47 + -8),"9");
                lVar48 = *(longlong *)((longlong)pauVar29 + lVar47 + -0x30);
                uVar42 = *(ulonglong *)((longlong)pauVar29 + lVar47 + -0x28);
                bVar30 = (byte)(uVar40 >> 0x39);
                auVar55 = ZEXT216(CONCAT11(bVar30,bVar30));
                auVar55 = pshuflw(auVar55,auVar55,0);
                lVar47 = 0;
                goto LAB_1403891b9;
              }
              uVar49 = (ushort)(uVar34 - 1) & (ushort)uVar34;
              uVar34 = CONCAT22((short)(uVar34 - 1 >> 0x10),uVar49);
            }
            auVar61[0] = -(auVar66[0] == -1);
            auVar61[1] = -(auVar66[1] == -1);
            auVar61[2] = -(auVar66[2] == -1);
            auVar61[3] = -(auVar66[3] == -1);
            auVar61[4] = -(auVar66[4] == -1);
            auVar61[5] = -(auVar66[5] == -1);
            auVar61[6] = -(auVar66[6] == -1);
            auVar61[7] = -(auVar66[7] == -1);
            auVar61[8] = -(auVar66[8] == -1);
            auVar61[9] = -(auVar66[9] == -1);
            auVar61[10] = -(auVar66[10] == -1);
            auVar61[0xb] = -(auVar66[0xb] == -1);
            auVar61[0xc] = -(auVar66[0xc] == -1);
            auVar61[0xd] = -(auVar66[0xd] == -1);
            auVar61[0xe] = -(auVar66[0xe] == -1);
            auVar61[0xf] = -(auVar66[0xf] == -1);
            if ((((((((((((((((SUB161(auVar61 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar61 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar61 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar61 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar61 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar61 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar61 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar61 >> 0x3f,0) & 1) != 0) || (SUB161(auVar61 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar61 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar61 >> 0x57,0) & 1) != 0) || (SUB161(auVar61 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar61 >> 0x67,0) & 1) != 0) || (SUB161(auVar61 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar61 >> 0x77,0) & 1) != 0) || auVar61[0xf] < '\0') break;
            uVar42 = uVar42 + lVar48 + 0x10;
            lVar48 = lVar48 + 0x10;
          }
        }
LAB_14038922c:
        cVar44 = cVar44 + '\x01';
      } while (cVar44 != '\x10');
    }
    FUN_140469a10(&uStack_230,&local_308,0xa0);
    local_238._4_4_ = (undefined4)((ulonglong)pHVar36 >> 0x20);
    local_238._0_4_ = (int)pHVar36;
    FUN_140386401(param_1,local_258,&local_238);
                    /* WARNING: Read-only address (ram,0x000140576b50) is written */
    return pHVar36;
  }
  goto LAB_140388925;
LAB_1403891b9:
  uVar40 = uVar40 & uVar42;
  pcVar2 = (char *)(lVar48 + uVar40);
  cVar10 = *pcVar2;
  cVar11 = pcVar2[1];
  cVar12 = pcVar2[2];
  cVar13 = pcVar2[3];
  cVar14 = pcVar2[4];
  cVar15 = pcVar2[5];
  cVar16 = pcVar2[6];
  cVar17 = pcVar2[7];
  cVar18 = pcVar2[8];
  cVar19 = pcVar2[9];
  cVar20 = pcVar2[10];
  cVar21 = pcVar2[0xb];
  cVar22 = pcVar2[0xc];
  cVar23 = pcVar2[0xd];
  cVar24 = pcVar2[0xe];
  cVar31 = pcVar2[0xf];
  auVar58[0] = -(cVar10 == auVar55[0]);
  auVar58[1] = -(cVar11 == auVar55[1]);
  auVar58[2] = -(cVar12 == auVar55[2]);
  auVar58[3] = -(cVar13 == auVar55[3]);
  auVar58[4] = -(cVar14 == auVar55[4]);
  auVar58[5] = -(cVar15 == auVar55[5]);
  auVar58[6] = -(cVar16 == auVar55[6]);
  auVar58[7] = -(cVar17 == auVar55[7]);
  auVar58[8] = -(cVar18 == auVar55[0]);
  auVar58[9] = -(cVar19 == auVar55[1]);
  auVar58[10] = -(cVar20 == auVar55[2]);
  auVar58[0xb] = -(cVar21 == auVar55[3]);
  auVar58[0xc] = -(cVar22 == auVar55[4]);
  auVar58[0xd] = -(cVar23 == auVar55[5]);
  auVar58[0xe] = -(cVar24 == auVar55[6]);
  auVar58[0xf] = -(cVar31 == auVar55[7]);
  uVar49 = (ushort)(SUB161(auVar58 >> 7,0) & 1) | (ushort)(SUB161(auVar58 >> 0xf,0) & 1) << 1 |
           (ushort)(SUB161(auVar58 >> 0x17,0) & 1) << 2 |
           (ushort)(SUB161(auVar58 >> 0x1f,0) & 1) << 3 |
           (ushort)(SUB161(auVar58 >> 0x27,0) & 1) << 4 |
           (ushort)(SUB161(auVar58 >> 0x2f,0) & 1) << 5 |
           (ushort)(SUB161(auVar58 >> 0x37,0) & 1) << 6 |
           (ushort)(SUB161(auVar58 >> 0x3f,0) & 1) << 7 |
           (ushort)(SUB161(auVar58 >> 0x47,0) & 1) << 8 |
           (ushort)(SUB161(auVar58 >> 0x4f,0) & 1) << 9 |
           (ushort)(SUB161(auVar58 >> 0x57,0) & 1) << 10 |
           (ushort)(SUB161(auVar58 >> 0x5f,0) & 1) << 0xb |
           (ushort)(SUB161(auVar58 >> 0x67,0) & 1) << 0xc |
           (ushort)(SUB161(auVar58 >> 0x6f,0) & 1) << 0xd |
           (ushort)(SUB161(auVar58 >> 0x77,0) & 1) << 0xe | (ushort)(auVar58[0xf] >> 7) << 0xf;
  uVar34 = (uint)uVar49;
  while (uVar49 != 0) {
                    /* WARNING: Read-only address (ram,0x000140576b50) is written */
    uVar46 = 0;
    if (uVar34 != 0) {
      for (; (uVar34 >> uVar46 & 1) == 0; uVar46 = uVar46 + 1) {
      }
    }
    lVar39 = lVar48 + (uVar46 + uVar40 & uVar42) * -0x20;
    cVar32 = FUN_140383340("9",lVar39 + -0x20);
    if (cVar32 != '\0') {
      *(undefined4 *)(lVar39 + -0x18) = 4;
      goto LAB_14038922c;
    }
    uVar49 = (ushort)(uVar34 - 1) & (ushort)uVar34;
    uVar34 = CONCAT22((short)(uVar34 - 1 >> 0x10),uVar49);
  }
                    /* WARNING: Read-only address (ram,0x000140576b50) is written */
  auVar69[0] = -(cVar10 == -1);
  auVar69[1] = -(cVar11 == -1);
  auVar69[2] = -(cVar12 == -1);
  auVar69[3] = -(cVar13 == -1);
  auVar69[4] = -(cVar14 == -1);
  auVar69[5] = -(cVar15 == -1);
  auVar69[6] = -(cVar16 == -1);
  auVar69[7] = -(cVar17 == -1);
  auVar69[8] = -(cVar18 == -1);
  auVar69[9] = -(cVar19 == -1);
  auVar69[10] = -(cVar20 == -1);
  auVar69[0xb] = -(cVar21 == -1);
  auVar69[0xc] = -(cVar22 == -1);
  auVar69[0xd] = -(cVar23 == -1);
  auVar69[0xe] = -(cVar24 == -1);
  auVar69[0xf] = -(cVar31 == -1);
  if ((((((((((((((((SUB161(auVar69 >> 7,0) & 1) != 0 || (SUB161(auVar69 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar69 >> 0x17,0) & 1) != 0) || (SUB161(auVar69 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar69 >> 0x27,0) & 1) != 0) || (SUB161(auVar69 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar69 >> 0x37,0) & 1) != 0) || (SUB161(auVar69 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar69 >> 0x47,0) & 1) != 0) || (SUB161(auVar69 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar69 >> 0x57,0) & 1) != 0) || (SUB161(auVar69 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar69 >> 0x67,0) & 1) != 0) || (SUB161(auVar69 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar69 >> 0x77,0) & 1) != 0) || auVar69[0xf] < '\0') goto LAB_14038922c;
  uVar40 = uVar40 + lVar47 + 0x10;
  lVar47 = lVar47 + 0x10;
  goto LAB_1403891b9;
}


