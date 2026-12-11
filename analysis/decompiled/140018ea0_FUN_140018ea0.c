// FUN_140018ea0 @ 140018ea0 size=866

void FUN_140018ea0(undefined8 *param_1,ulonglong param_2,short param_3,longlong param_4,
                  ulonglong param_5,short param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  code *pcVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  byte bVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  short sVar13;
  uint uVar14;
  ulonglong uVar15;
  byte bVar16;
  bool bVar17;
  
  if (param_2 == 0) {
    FUN_14046c120("assertion failed: d.mant > 0",0x1c,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba1d8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar9 = 0x3f;
  if (param_2 != 0) {
    for (; param_2 >> uVar9 == 0; uVar9 = uVar9 - 1) {
    }
  }
  param_3 = param_3 - (short)(uVar9 ^ 0x3f);
  uVar8 = ((short)(-0x60 - param_3) * 0x50 + 0x153b0) / 0x84e;
  if (0x50 < uVar8) {
    FUN_14046c139((longlong)(int)uVar8,0x51,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba1f0);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar12 = (longlong)(int)uVar8 * 0x10;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_2 << ((byte)(uVar9 ^ 0x3f) & 0x3f);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = *(ulonglong *)(&DAT_1404b9c48 + lVar12);
  uVar5 = SUB168(auVar1 * auVar2,8) - (SUB168(auVar1 * auVar2,0) >> 0x3f);
  cVar4 = -((char)param_3 + (char)*(undefined2 *)(&DAT_1404b9c50 + lVar12));
  bVar7 = cVar4 - 0x40U & 0x3f;
  uVar9 = uVar5 >> bVar7;
  uVar10 = 1L << bVar7;
  uVar15 = uVar10 - 1 & uVar5;
  if (uVar15 == 0) {
    *param_1 = 0;
  }
  else {
    uVar8 = (uint)uVar9;
    if (uVar8 < 10000) {
      if (uVar8 < 100) {
        bVar16 = 9 < uVar8;
        uVar14 = (uint)bVar16 * 9 + 1;
      }
      else {
        uVar14 = 1000;
        if (uVar8 < 1000) {
          uVar14 = 100;
        }
        bVar16 = uVar8 < 1000 ^ 3;
      }
    }
    else if (uVar8 < 1000000) {
      uVar14 = 100000;
      if (uVar8 < 100000) {
        uVar14 = 10000;
      }
      bVar16 = uVar8 < 100000 ^ 5;
    }
    else if (uVar8 < 100000000) {
      uVar14 = 10000000;
      if (uVar8 < 10000000) {
        uVar14 = 1000000;
      }
      bVar16 = uVar8 < 10000000 ^ 7;
    }
    else {
      uVar14 = 1000000000;
      if (uVar8 < 1000000000) {
        uVar14 = 100000000;
      }
      bVar16 = uVar8 < 1000000000 ^ 9;
    }
    sVar13 = ((ushort)bVar16 - *(short *)(&DAT_1404b9c52 + lVar12)) + 1;
    if (param_6 < sVar13) {
      uVar5 = (longlong)(short)(sVar13 - param_6);
      if (param_5 <= (ulonglong)((longlong)sVar13 - (longlong)param_6)) {
        uVar5 = param_5;
      }
      uVar11 = 1;
      while( true ) {
        uVar6 = uVar9 & 0xffffffff;
        uVar9 = uVar6 % (ulonglong)uVar14;
        *(char *)(param_4 + -1 + uVar11) = (char)(uVar6 / uVar14) + '0';
        if (uVar5 == uVar11) {
          uVar15 = (uVar9 << bVar7) + uVar15;
          uVar9 = (ulonglong)uVar14 << bVar7;
          goto LAB_14001918e;
        }
        if (uVar11 - bVar16 == 1) break;
        uVar11 = uVar11 + 1;
        bVar17 = uVar14 < 10;
        uVar14 = uVar14 / 10;
        if (bVar17) {
          FUN_14046c3c0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba208);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
      }
      uVar6 = 1;
      do {
        if (uVar6 >> (cVar4 + 0xbfU & 0x3f) != 0) {
          *param_1 = 0;
          return;
        }
        if (param_5 == uVar11) {
          FUN_14046c139(param_5,param_5,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba220);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        uVar9 = uVar15 * 10;
        uVar15 = uVar9 & uVar10 - 1;
        uVar6 = uVar6 * 10;
        *(char *)(param_4 + uVar11) = (char)(uVar9 >> bVar7) + '0';
        uVar11 = uVar11 + 1;
      } while (uVar5 != uVar11);
      uVar9 = uVar10;
      uVar10 = uVar6;
LAB_14001918e:
      FUN_14001a070(param_1,param_4,param_5,uVar5,sVar13,param_6,uVar15,uVar9,uVar10);
      return;
    }
    FUN_14001a070(param_1,param_4,param_5,0,sVar13,param_6,uVar5 / 10,(ulonglong)uVar14 << bVar7,
                  uVar10);
  }
  return;
}


