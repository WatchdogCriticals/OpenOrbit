// FUN_14031592b @ 14031592b size=1560

void FUN_14031592b(char *param_1,longlong param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  char cVar3;
  char cVar4;
  undefined2 uVar5;
  LPVOID lpMem;
  HANDLE hHeap;
  longlong lVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 local_33f;
  undefined1 local_33e;
  undefined1 local_33d;
  undefined1 local_33c;
  undefined1 local_33b;
  undefined2 local_338;
  undefined2 local_336;
  undefined2 local_334;
  undefined2 local_330;
  undefined1 local_328;
  undefined1 local_320;
  undefined1 local_318;
  undefined1 local_310;
  undefined1 local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8 [2];
  undefined8 local_2d8;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined8 local_298;
  char local_288;
  char cStack_287;
  char cStack_286;
  undefined1 uStack_285;
  undefined2 uStack_284;
  undefined2 uStack_282;
  undefined4 uStack_280;
  undefined2 uStack_27c;
  undefined2 uStack_27a;
  undefined4 uStack_278;
  undefined2 uStack_274;
  undefined2 uStack_272;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 local_1e0;
  longlong local_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  longlong local_168 [3];
  longlong local_150 [3];
  undefined8 local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined2 local_120;
  undefined2 local_11e;
  undefined2 local_11c;
  undefined2 local_11a;
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  undefined2 local_112;
  undefined4 local_110;
  longlong local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined1 local_e8 [168];
  
  FUN_1403191a5(&local_288);
  if (CONCAT13(uStack_285,CONCAT12(cStack_286,CONCAT11(cStack_287,local_288))) == 1) {
    uStack_fc = CONCAT22(uStack_27a,uStack_27c);
    uStack_f4 = CONCAT22(uStack_272,uStack_274);
    *(undefined8 *)(param_1 + 0x10) = uStack_270;
LAB_140315975:
    *(undefined4 *)param_1 = uStack_280;
    *(undefined4 *)(param_1 + 4) = uStack_fc;
    *(undefined4 *)(param_1 + 8) = uStack_278;
    *(undefined4 *)(param_1 + 0xc) = uStack_f4;
LAB_140315a39:
    param_1[0x56] = -1;
    param_1[0x57] = -1;
    return;
  }
  uStack_2b4 = CONCAT22(uStack_27a,uStack_27c);
  uStack_2ac = CONCAT22(uStack_272,uStack_274);
  local_2b8 = uStack_280;
  uStack_2b0 = uStack_278;
  local_2a8 = (undefined4)uStack_270;
  uStack_2a4 = uStack_270._4_4_;
  uStack_2a0 = (undefined4)uStack_268;
  uStack_29c = uStack_268._4_4_;
  local_298 = local_260;
  FUN_140319285(&local_288,param_2);
  uVar5 = uStack_284;
  if (local_288 != -1) {
    *(ulonglong *)(param_1 + 6) = CONCAT26(uStack_27c,CONCAT42(uStack_280,uStack_282));
    *(ulonglong *)(param_1 + 0xe) = CONCAT26(uStack_274,CONCAT42(uStack_278,uStack_27a));
    *(undefined2 *)(param_1 + 0x16) = uStack_272;
    *param_1 = local_288;
    param_1[1] = cStack_287;
    *(uint *)(param_1 + 2) = CONCAT22(uStack_284,CONCAT11(uStack_285,cStack_286));
    goto LAB_140315a39;
  }
  uVar2 = CONCAT11(uStack_285,cStack_286);
  FUN_14031a07a(&local_288,param_2);
  cVar4 = cStack_286;
  cVar3 = cStack_287;
  if (local_288 != -1) {
    *(ulonglong *)(param_1 + 0x10) = CONCAT26(uStack_272,CONCAT24(uStack_274,uStack_278));
    *(ulonglong *)(param_1 + 3) =
         CONCAT35((undefined3)uStack_280,CONCAT23(uStack_282,CONCAT21(uStack_284,uStack_285)));
    *(ulonglong *)(param_1 + 0xb) =
         CONCAT35((undefined3)uStack_278,CONCAT23(uStack_27a,CONCAT21(uStack_27c,uStack_280._3_1_)))
    ;
    *param_1 = local_288;
    param_1[1] = cStack_287;
    param_1[2] = cStack_286;
    goto LAB_140315a39;
  }
  if (*(ulonglong *)(param_2 + 0x10) < *(ulonglong *)(param_2 + 8)) {
    FUN_140314a99(&local_108,param_2);
    if (local_108 == -2) {
      *(undefined8 *)(param_1 + 0x10) = local_f0;
      uStack_280 = local_100;
      uStack_278 = uStack_f8;
      goto LAB_140315975;
    }
    FUN_140469a10(&uStack_1b0,local_e8,0xa8);
    uVar9 = local_114;
    uVar10 = local_118;
    local_330 = local_120;
    lVar6 = local_150[0];
    local_1d0 = local_108;
    uStack_1c8 = local_100;
    uStack_1c4 = uStack_fc;
    uStack_1c0 = uStack_f8;
    uStack_1bc = uStack_f4;
    local_1b8 = local_f0;
    local_33e = local_110._3_1_;
    local_328 = (undefined1)local_112;
    local_320 = local_112._1_1_;
    local_33f = local_116;
    local_318 = (undefined1)local_110;
    local_310 = local_110._1_1_;
    local_338 = local_11c;
    local_308 = local_110._2_1_;
    local_33b = local_113;
    local_33c = local_115;
    local_33d = local_117;
    local_334 = local_11a;
    local_336 = local_11e;
    if (local_168[0] == -2) {
      local_300 = 0xfffffffffffffffe;
    }
    else {
      FUN_140304445(&local_300,local_168);
    }
    if (lVar6 != -2) {
      FUN_140304445(local_2e8,local_150);
      goto LAB_140315b8f;
    }
  }
  else {
    uVar10 = 0;
    local_112 = 0;
    local_1d0 = -1;
    local_1b8 = 0xffffffffffffffff;
    local_1a0 = 0xffffffffffffffff;
    local_120 = 0;
    uVar9 = 0xff;
    local_116 = 0xff;
    local_114 = 0xff;
    local_110 = 0x2000000;
    local_11c = 0xffff;
    local_168[0] = -2;
    local_150[0] = -2;
    local_118 = 0;
    local_180 = 0xffffffffffffffff;
    local_138 = 0;
    local_128 = 0;
    local_300 = 0xfffffffffffffffe;
    local_33e = 2;
    local_338 = 0xffff;
    local_308 = 0;
    local_310 = 0;
    local_318 = 0;
    local_33f = 0xff;
    local_330 = 0;
    local_320 = 0;
    local_328 = 0;
  }
  local_2e8[0] = 0xfffffffffffffffe;
LAB_140315b8f:
  uStack_278 = uStack_1c0;
  uStack_274 = (undefined2)uStack_1bc;
  uStack_272 = (undefined2)((uint)uStack_1bc >> 0x10);
  local_288 = (char)local_1d0;
  cStack_287 = (char)((ulonglong)local_1d0 >> 8);
  cStack_286 = (char)((ulonglong)local_1d0 >> 0x10);
  uStack_285 = (undefined1)((ulonglong)local_1d0 >> 0x18);
  uStack_284 = (undefined2)((ulonglong)local_1d0 >> 0x20);
  uStack_282 = (undefined2)((ulonglong)local_1d0 >> 0x30);
  uStack_280 = uStack_1c8;
  uStack_27c = (undefined2)uStack_1c4;
  uStack_27a = (undefined2)((uint)uStack_1c4 >> 0x10);
  uStack_270 = local_1b8;
  uStack_268 = uStack_1b0;
  local_260 = local_1a8;
  local_258 = local_1a0;
  uStack_250 = uStack_198;
  local_248 = local_190;
  uStack_240 = uStack_188;
  local_220 = local_300;
  uStack_218 = uStack_2f8;
  local_210 = local_2f0;
  local_1f8 = local_2d8;
  local_208 = local_2e8[0];
  local_228 = local_170;
  local_238 = local_180;
  uStack_230 = uStack_178;
  local_1f0 = (undefined4)local_138;
  uStack_1ec = local_138._4_4_;
  uStack_1e8 = uStack_130;
  uStack_1e4 = uStack_12c;
  local_1e0 = local_128;
  lpMem = (LPVOID)FUN_140361f10(0,200);
  if (lpMem == (LPVOID)0x0) {
    FUN_14046a644(8,200);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lpMem,&local_288,0xb0);
  *(undefined2 *)((longlong)lpMem + 0xb0) = local_330;
  *(undefined2 *)((longlong)lpMem + 0xb2) = local_336;
  *(undefined2 *)((longlong)lpMem + 0xb4) = local_338;
  *(undefined2 *)((longlong)lpMem + 0xb6) = local_334;
  *(undefined1 *)((longlong)lpMem + 0xb8) = uVar10;
  *(undefined1 *)((longlong)lpMem + 0xb9) = local_33d;
  *(undefined1 *)((longlong)lpMem + 0xba) = local_33f;
  *(undefined1 *)((longlong)lpMem + 0xbb) = local_33c;
  *(undefined1 *)((longlong)lpMem + 0xbc) = uVar9;
  *(undefined1 *)((longlong)lpMem + 0xbd) = local_33b;
  *(undefined1 *)((longlong)lpMem + 0xbe) = local_328;
  *(undefined1 *)((longlong)lpMem + 0xbf) = local_320;
  *(undefined1 *)((longlong)lpMem + 0xc0) = local_318;
  *(undefined1 *)((longlong)lpMem + 0xc1) = local_310;
  *(undefined1 *)((longlong)lpMem + 0xc2) = local_308;
  *(undefined1 *)((longlong)lpMem + 0xc3) = local_33e;
  uStack_278 = 0;
  uStack_274 = 0;
  uStack_272 = 0;
  uStack_270 = 0;
  local_288 = '\0';
  cStack_287 = 0;
  cStack_286 = 0;
  uStack_285 = 0;
  uStack_284 = 0;
  uStack_282 = 0;
  uStack_280 = 0;
  uStack_27c = 0;
  uStack_27a = 0;
  local_248 = local_298;
  local_258 = CONCAT44(uStack_2a4,local_2a8);
  uStack_250 = CONCAT44(uStack_29c,uStack_2a0);
  uStack_268 = CONCAT44(uStack_2b4,local_2b8);
  local_260 = CONCAT44(uStack_2ac,uStack_2b0);
  if (*(ulonglong *)(param_2 + 0x10) < *(ulonglong *)(param_2 + 8)) {
    *param_1 = '\x0f';
    *(undefined **)(param_1 + 8) = &DAT_1405540f6;
    param_1[0x10] = '\x12';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    param_1[0x14] = '\0';
    param_1[0x15] = '\0';
    param_1[0x16] = '\0';
    param_1[0x17] = '\0';
    FUN_1403046f9(lpMem);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
    uVar5 = 0xffff;
  }
  else {
    pcVar7 = &local_288;
    pcVar8 = param_1;
    for (lVar6 = 9; lVar6 != 0; lVar6 = lVar6 + -1) {
      *(undefined8 *)pcVar8 = *(undefined8 *)pcVar7;
      pcVar7 = pcVar7 + 8;
      pcVar8 = pcVar8 + 8;
    }
    *(LPVOID *)(param_1 + 0x48) = lpMem;
    *(undefined2 *)(param_1 + 0x50) = uVar2;
    *(undefined2 *)(param_1 + 0x52) = uVar5;
    param_1[0x54] = cVar3;
    param_1[0x55] = cVar4;
    param_1[0x58] = '\0';
    param_1[0x59] = '\0';
    uVar5 = 9;
  }
  *(undefined2 *)(param_1 + 0x56) = uVar5;
  return;
}


