// FUN_1403ef6c3 @ 1403ef6c3 size=624

void FUN_1403ef6c3(longlong *param_1,ulonglong *param_2,undefined8 param_3,ulonglong param_4,
                  undefined8 param_5,ulonglong param_6,ulonglong param_7)

{
  byte *pbVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  code *pcVar10;
  byte *pbVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  byte *pbVar14;
  ulonglong uVar15;
  byte *pbVar16;
  ulonglong uVar17;
  longlong lVar18;
  byte local_6c [4];
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  char cStack_50;
  undefined7 uStack_4f;
  longlong *local_48;
  
  uVar17 = param_4 + param_6;
  if (CARRY8(param_4,param_6)) {
    uVar17 = 0xffffffffffffffff;
  }
  lVar18 = uVar17 + param_7;
  if (CARRY8(uVar17,param_7)) {
    lVar18 = -1;
  }
  if (lVar18 < 0) {
    uVar12 = 0;
LAB_1403ef6ff:
    FUN_14046a627(uVar12,lVar18);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  local_48 = param_1;
  if (lVar18 == 0) {
    lStack_60 = 1;
    lVar18 = 0;
  }
  else {
    lStack_60 = FUN_140361f10(0,lVar18);
    if (lStack_60 == 0) {
      uVar12 = 1;
      goto LAB_1403ef6ff;
    }
  }
  local_58 = 0;
  cStack_50 = '\x01';
  local_68 = lVar18;
  FUN_1403ef933(&local_68,param_3,param_4);
  local_6c[0] = 0;
  local_6c[1] = 0;
  local_6c[2] = 0;
  local_6c[3] = 0;
  if (param_7 != 0) {
    uVar17 = *param_2;
    pbVar1 = local_6c + 1;
    do {
      uVar15 = uVar17 + 0x2d358dccaa6c78a5;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar15 ^ 0x8bb84b93962eacc9;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar15;
      *param_2 = uVar15;
      uVar13 = SUB168(auVar4 * auVar8,8) ^ SUB168(auVar4 * auVar8,0);
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar13;
      lVar18 = SUB168(auVar5 * ZEXT816(0x3e),8);
      if (uVar13 * 0x3e < 0x10) {
        uVar17 = uVar17 + 0x5a6b1b9954d8f14a;
        do {
          uVar15 = uVar15 + 0x2d358dccaa6c78a5;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = uVar17 ^ 0x8bb84b93962eacc9;
          auVar9._8_8_ = 0;
          auVar9._0_8_ = uVar17;
          uVar13 = SUB168(auVar6 * auVar9,8) ^ SUB168(auVar6 * auVar9,0);
          uVar17 = uVar17 + 0x2d358dccaa6c78a5;
        } while (uVar13 * 0x3e < 0x10);
        *param_2 = uVar15;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar13;
        lVar18 = SUB168(auVar7 * ZEXT816(0x3e),8);
      }
      uVar17 = uVar15;
      uVar2 = (&DAT_140568030)[lVar18];
      local_6c[0] = uVar2;
      if (cStack_50 == '\x01') {
        pbVar14 = local_6c;
        do {
          pbVar11 = pbVar14 + 1;
          bVar3 = *pbVar14;
          if ((char)bVar3 < '\0') {
            if (bVar3 < 0xe0) {
              if (pbVar14 != local_6c) {
                pbVar11 = pbVar14 + 2;
              }
            }
            else if (bVar3 == 0xed) {
              if ((pbVar14 == local_6c) || (pbVar14 + 2 == pbVar1)) break;
              if (0x9f < pbVar14[1]) {
                cStack_50 = '\0';
                break;
              }
              pbVar11 = pbVar14 + 3;
            }
            else {
              pbVar16 = pbVar14 + 2;
              if (pbVar14 == local_6c) {
                pbVar16 = pbVar11;
              }
              pbVar11 = pbVar16 + (pbVar16 != pbVar1);
              if (0xef < bVar3) {
                pbVar11 = pbVar11 + (pbVar11 != pbVar1);
              }
            }
          }
          pbVar14 = pbVar11;
        } while (pbVar11 != pbVar1);
      }
      if (local_68 == local_58) {
        FUN_14046c962(&local_68,local_58,1,1,1);
      }
      param_7 = param_7 - 1;
      *(undefined1 *)(lStack_60 + local_58) = uVar2;
      local_58 = local_58 + 1;
    } while (param_7 != 0);
  }
  FUN_1403ef933(&local_68,param_5,param_6);
  local_48[2] = local_58;
  local_48[3] = CONCAT71(uStack_4f,cStack_50);
  *local_48 = local_68;
  local_48[1] = lStack_60;
  return;
}


