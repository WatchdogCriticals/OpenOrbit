// FUN_140019dd0 @ 140019dd0 size=669

/* WARNING: Type propagation algorithm not settling */

longlong FUN_140019dd0(longlong param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  code *pcVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  
  if (param_2 < 8) {
    uVar13 = *(ulonglong *)(param_1 + 0xa0);
    if (0x14 < uVar13) {
LAB_14001a03c:
      FUN_14046c060(0,uVar13,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    if (uVar13 == 0) {
      *(undefined8 *)(param_1 + 0xa0) = 0;
    }
    else {
      uVar10 = *(ulonglong *)(&DAT_1404ba5f0 + param_2 * 8);
      uVar12 = 0;
      lVar14 = 0;
      do {
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar12;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar10;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *(ulonglong *)(param_1 + lVar14);
        auVar7 = auVar1 * auVar3 + auVar7;
        uVar12 = auVar7._8_8_;
        *(longlong *)(param_1 + lVar14) = auVar7._0_8_;
        lVar14 = lVar14 + 8;
      } while (uVar13 * 8 != lVar14);
      if (uVar12 != 0) {
        if (uVar13 == 0x14) {
LAB_14001a055:
          FUN_14046c139(0x14,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        *(ulonglong *)(param_1 + uVar13 * 8) = uVar12;
        uVar13 = uVar13 + 1;
      }
      *(ulonglong *)(param_1 + 0xa0) = uVar13;
    }
  }
  else {
    uVar10 = param_2 & 7;
    if (uVar10 != 0) {
      uVar12 = *(ulonglong *)(&DAT_1404ba5f0 + uVar10 * 8);
      uVar13 = *(ulonglong *)(param_1 + 0xa0);
      if (0x14 < uVar13) goto LAB_14001a03c;
      if (uVar13 == 0) {
        *(undefined8 *)(param_1 + 0xa0) = 0;
      }
      else {
        uVar11 = 0;
        lVar14 = 0;
        do {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = uVar11;
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uVar12 >> (sbyte)uVar10;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulonglong *)(param_1 + lVar14);
          auVar8 = auVar2 * auVar4 + auVar8;
          uVar11 = auVar8._8_8_;
          *(longlong *)(param_1 + lVar14) = auVar8._0_8_;
          lVar14 = lVar14 + 8;
        } while (uVar13 * 8 != lVar14);
        if (uVar11 != 0) {
          if (uVar13 == 0x14) goto LAB_14001a055;
          *(ulonglong *)(param_1 + uVar13 * 8) = uVar11;
          uVar13 = uVar13 + 1;
        }
        *(ulonglong *)(param_1 + 0xa0) = uVar13;
      }
    }
    if ((param_2 & 8) != 0) {
      uVar13 = *(ulonglong *)(param_1 + 0xa0);
      if (0x14 < uVar13) goto LAB_14001a03c;
      if (uVar13 == 0) {
        uVar13 = 0;
      }
      else {
        uVar10 = 0;
        lVar14 = 0;
        do {
          auVar9._8_8_ = 0;
          auVar9._0_8_ = uVar10;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulonglong *)(param_1 + lVar14);
          auVar9 = ZEXT816(0x5f5e1) * auVar5 + auVar9;
          uVar10 = auVar9._8_8_;
          *(longlong *)(param_1 + lVar14) = auVar9._0_8_;
          lVar14 = lVar14 + 8;
        } while (uVar13 * 8 != lVar14);
        if (uVar10 != 0) {
          if (uVar13 == 0x14) goto LAB_14001a055;
          *(ulonglong *)(param_1 + uVar13 * 8) = uVar10;
          uVar13 = uVar13 + 1;
        }
      }
      *(ulonglong *)(param_1 + 0xa0) = uVar13;
    }
    if ((param_2 & 0x10) != 0) {
      FUN_140014c80(param_1,&DAT_1404ba640,1);
    }
    if ((param_2 & 0x20) != 0) {
      FUN_140014c80(param_1,&DAT_1404ba648,2);
    }
    if ((param_2 & 0x40) != 0) {
      FUN_140014c80(param_1,&DAT_1404ba658,3);
    }
    if ((char)param_2 < '\0') {
      FUN_140014c80(param_1,&DAT_1404ba670,5);
    }
    if ((param_2 & 0x100) != 0) {
      FUN_140014c80(param_1,&DAT_1404ba698,10);
    }
    FUN_140014ed0(param_1,param_2);
  }
  return param_1;
}


