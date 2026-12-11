// FUN_14045fc3c @ 14045fc3c size=1641

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045fc3c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  ulonglong *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined1 auStack_278 [32];
  uint local_258;
  uint local_254;
  ulonglong local_250 [6];
  ulonglong local_220 [5];
  undefined8 local_1f8;
  longlong local_1f0;
  longlong local_1e8 [5];
  longlong local_1c0 [5];
  longlong local_198 [5];
  longlong alStack_170 [5];
  longlong local_148;
  longlong local_140;
  longlong local_138;
  longlong local_130;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  longlong local_110;
  longlong local_108;
  ulonglong local_100;
  longlong lStack_f8;
  longlong local_f0;
  longlong lStack_e8;
  longlong local_e0;
  ulonglong local_d8 [15];
  byte local_60 [32];
  ulonglong local_40;
  
  plVar1 = local_198 + 4;
  local_40 = DAT_1405c9740 ^ (ulonglong)auStack_278;
  local_1f8 = param_1;
  FUN_140469a10(local_60,param_2,0x20);
  FUN_14045cca4(&local_100,param_3);
  FUN_14046a0b0(local_d8 + 10,0,0x28);
  local_d8[10] = 1;
  FUN_14046a0b0(local_d8 + 5,0,0x28);
  local_250[0] = local_100;
  local_250[1] = lStack_f8;
  local_250[4] = local_e0;
  local_250[2] = local_f0;
  local_250[3] = lStack_e8;
  FUN_14046a0b0(local_d8,0,0x28);
  lVar15 = 0xffffffffffffe;
  lVar18 = 0xffffffffffffe;
  local_d8[0] = 1;
  uVar13 = 0xfe;
  uVar19 = 0;
  local_258 = 0xfe;
  do {
    lVar16 = 5;
    lVar14 = 0;
    local_254 = local_60[uVar13 >> 3] >> ((byte)uVar13 & 7) & 1;
    local_220[4] = (ulonglong)local_254;
    lVar12 = lVar14;
    lVar17 = lVar16;
    do {
      uVar13 = (*(ulonglong *)((longlong)local_d8 + lVar12 + 0x50) ^
               *(ulonglong *)((longlong)local_250 + lVar12)) & -(local_254 ^ uVar19);
      puVar2 = (ulonglong *)((longlong)local_d8 + lVar12 + 0x50);
      *puVar2 = *puVar2 ^ uVar13;
      *(ulonglong *)((longlong)local_250 + lVar12) =
           *(ulonglong *)((longlong)local_250 + lVar12) ^ uVar13;
      lVar17 = lVar17 + -1;
      lVar12 = lVar12 + 8;
    } while (lVar17 != 0);
    lVar12 = lVar14;
    do {
      uVar13 = (*(ulonglong *)((longlong)local_d8 + lVar12 + 0x28) ^
               *(ulonglong *)((longlong)local_d8 + lVar12)) & -(local_254 ^ uVar19);
      puVar2 = (ulonglong *)((longlong)local_d8 + lVar12 + 0x28);
      *puVar2 = *puVar2 ^ uVar13;
      *(ulonglong *)((longlong)local_d8 + lVar12) =
           *(ulonglong *)((longlong)local_d8 + lVar12) ^ uVar13;
      lVar16 = lVar16 + -1;
      lVar12 = lVar12 + 8;
    } while (lVar16 != 0);
    local_1c0[4] = (local_250[0] - local_d8[0]) + 0xfffffffffffda;
    lVar12 = lVar14;
    do {
      lVar17 = *(longlong *)((longlong)local_250 + lVar12 + 0x10);
      lVar16 = *(longlong *)((longlong)local_d8 + lVar12 + 0x10);
      *(longlong *)((longlong)local_198 + lVar12) =
           (*(longlong *)((longlong)local_250 + lVar12 + 8) -
           *(longlong *)((longlong)local_d8 + lVar12 + 8)) + lVar15;
      *(longlong *)((longlong)local_198 + lVar12 + 8) = (lVar17 - lVar16) + lVar18;
      lVar12 = lVar12 + 0x10;
    } while (lVar12 < 0x20);
    local_250[5] = (local_d8[10] - local_d8[5]) + 0xfffffffffffda;
    lVar12 = lVar14;
    do {
      lVar17 = *(longlong *)((longlong)local_d8 + lVar12 + 0x60);
      lVar16 = *(longlong *)((longlong)local_d8 + lVar12 + 0x38);
      *(longlong *)((longlong)local_220 + lVar12) =
           (*(longlong *)((longlong)local_d8 + lVar12 + 0x58) -
           *(longlong *)((longlong)local_d8 + lVar12 + 0x30)) + lVar15;
      *(longlong *)((longlong)local_220 + lVar12 + 8) = (lVar17 - lVar16) + lVar18;
      lVar12 = lVar12 + 0x10;
    } while (lVar12 < 0x20);
    alStack_170[4] = local_d8[5] + local_d8[10];
    local_148 = local_d8[0xb] + local_d8[6];
    local_140 = local_d8[0xc] + local_d8[7];
    local_138 = local_d8[0xd] + local_d8[8];
    local_130 = local_d8[0xe] + local_d8[9];
    local_1e8[0] = local_250[1] + local_d8[1];
    local_1e8[1] = local_250[2] + local_d8[2];
    local_1e8[2] = local_250[3] + local_d8[3];
    local_1e8[3] = local_250[4] + local_d8[4];
    local_1f0 = local_250[0] + local_d8[0];
    FUN_14045d3a0(local_d8,local_1c0 + 4,alStack_170 + 4);
    FUN_14045d3a0(local_d8 + 5,&local_1f0,local_250 + 5);
    FUN_14045d7f0(local_1e8 + 4,local_250 + 5);
    FUN_14045d7f0(plVar1,alStack_170 + 4);
    local_120 = local_d8[6] + local_d8[1];
    local_118 = local_d8[7] + local_d8[2];
    local_110 = local_d8[8] + local_d8[3];
    local_128 = local_d8[5] + local_d8[0];
    local_1f0 = (local_d8[0] - local_d8[5]) + 0xfffffffffffda;
    local_108 = local_d8[9] + local_d8[4];
    lVar12 = lVar14;
    do {
      lVar17 = *(longlong *)((longlong)local_d8 + lVar12 + 0x10);
      lVar16 = *(longlong *)((longlong)local_d8 + lVar12 + 0x38);
      *(longlong *)((longlong)local_1e8 + lVar12) =
           (*(longlong *)((longlong)local_d8 + lVar12 + 8) -
           *(longlong *)((longlong)local_d8 + lVar12 + 0x30)) + lVar15;
      *(longlong *)((longlong)local_1e8 + lVar12 + 8) = (lVar17 - lVar16) + lVar18;
      lVar12 = lVar12 + 0x10;
    } while (lVar12 < 0x20);
    FUN_14045d3a0(local_d8 + 10,plVar1,local_1e8 + 4);
    local_250[5] = (local_198[4] - local_1e8[4]) + 0xfffffffffffda;
    do {
      lVar12 = *(longlong *)((longlong)alStack_170 + lVar14 + 8);
      lVar17 = *(longlong *)((longlong)local_1c0 + lVar14 + 8);
      *(longlong *)((longlong)local_220 + lVar14) =
           (*(longlong *)((longlong)alStack_170 + lVar14) -
           *(longlong *)((longlong)local_1c0 + lVar14)) + lVar15;
      *(longlong *)((longlong)local_220 + lVar14 + 8) = (lVar12 - lVar17) + lVar18;
      lVar14 = lVar14 + 0x10;
    } while (lVar14 < 0x20);
    FUN_14045d7f0(local_d8 + 5,&local_1f0);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = local_220[3];
    auVar4._8_8_ = 0;
    auVar4._0_8_ = local_220[2];
    auVar5._8_8_ = 0;
    auVar5._0_8_ = local_220[1];
    auVar6._8_8_ = 0;
    auVar6._0_8_ = local_220[0];
    auVar7._8_8_ = 0;
    auVar7._0_8_ = local_250[5];
    uVar13 = SUB168(auVar7 * ZEXT816(0x1db42),0);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar13 >> 0x33 | SUB168(auVar7 * ZEXT816(0x1db42),8) << 0xd;
    auVar11 = auVar6 * ZEXT816(0x1db42) + auVar11;
    uVar20 = auVar11._0_8_;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = auVar11._8_8_ * 0x2000 | uVar20 >> 0x33;
    auVar10 = auVar5 * ZEXT816(0x1db42) + auVar10;
    uVar19 = auVar10._0_8_;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = auVar10._8_8_ * 0x2000 | uVar19 >> 0x33;
    auVar9 = auVar4 * ZEXT816(0x1db42) + auVar9;
    local_d8[3] = auVar9._0_8_;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auVar9._8_8_ * 0x2000 | local_d8[3] >> 0x33;
    auVar8 = auVar3 * ZEXT816(0x1db42) + auVar8;
    local_d8[4] = auVar8._0_8_;
    local_d8[3] = local_d8[3] & 0x7ffffffffffff;
    uVar13 = (auVar8._8_8_ * 0x2000 | local_d8[4] >> 0x33) * 0x13 + (uVar13 & 0x7ffffffffffff);
    local_d8[0] = uVar13 & 0x7ffffffffffff;
    uVar13 = (uVar13 >> 0x33 & 0xff) + (uVar20 & 0x7ffffffffffff);
    local_d8[1] = uVar13 & 0x7ffffffffffff;
    local_d8[2] = (uVar13 >> 0x33) + (uVar19 & 0x7ffffffffffff);
    local_d8[4] = local_d8[4] & 0x7ffffffffffff;
    FUN_14045d7f0(local_250,&local_128);
    local_1c0[4] = local_1e8[4] + local_d8[0];
    local_198[0] = local_d8[1] + local_1c0[0];
    local_198[1] = local_d8[2] + local_1c0[1];
    local_198[2] = local_d8[3] + local_1c0[2];
    local_198[3] = local_d8[4] + local_1c0[3];
    FUN_14045d3a0(local_d8,&local_100,local_d8 + 5);
    FUN_14045d3a0(local_d8 + 5,local_250 + 5,local_1c0 + 4);
    uVar19 = (ulonglong)local_254;
    local_258 = local_258 - 1;
    uVar13 = (ulonglong)local_258;
    lVar12 = 5;
  } while (-1 < (int)local_258);
  lVar18 = 5;
  uVar13 = -local_220[4];
  lVar15 = 0;
  do {
    uVar19 = (*(ulonglong *)((longlong)local_d8 + lVar15 + 0x50) ^
             *(ulonglong *)((longlong)local_250 + lVar15)) & uVar13;
    puVar2 = (ulonglong *)((longlong)local_d8 + lVar15 + 0x50);
    *puVar2 = *puVar2 ^ uVar19;
    *(ulonglong *)((longlong)local_250 + lVar15) =
         *(ulonglong *)((longlong)local_250 + lVar15) ^ uVar19;
    lVar18 = lVar18 + -1;
    lVar17 = 0;
    lVar15 = lVar15 + 8;
  } while (lVar18 != 0);
  do {
    uVar19 = (*(ulonglong *)((longlong)local_d8 + lVar17 + 0x28) ^
             *(ulonglong *)((longlong)local_d8 + lVar17)) & uVar13;
    puVar2 = (ulonglong *)((longlong)local_d8 + lVar17 + 0x28);
    *puVar2 = *puVar2 ^ uVar19;
    *(ulonglong *)((longlong)local_d8 + lVar17) =
         *(ulonglong *)((longlong)local_d8 + lVar17) ^ uVar19;
    lVar12 = lVar12 + -1;
    lVar17 = lVar17 + 8;
  } while (lVar12 != 0);
  local_198[4] = local_d8[5];
  alStack_170[0] = local_d8[6];
  alStack_170[3] = local_d8[9];
  alStack_170[1] = local_d8[7];
  alStack_170[2] = local_d8[8];
  FUN_14045cf10(local_d8 + 5,plVar1);
  FUN_14045d3a0(local_d8 + 10,local_d8 + 10,local_d8 + 5);
  FUN_14045da78(local_1f8,local_d8 + 10);
}


