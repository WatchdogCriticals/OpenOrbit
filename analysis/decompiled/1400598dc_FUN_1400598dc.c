// FUN_1400598dc @ 1400598dc size=1316

LRESULT FUN_1400598dc(HWND param_1,UINT param_2,ulonglong param_3,LPARAM param_4,longlong param_5,
                     longlong param_6)

{
  char *pcVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  ulonglong uVar5;
  HWND pHVar6;
  longlong *plVar7;
  LRESULT LVar8;
  undefined **ppuVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint uVar12;
  ushort uVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  bool bVar17;
  byte bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  longlong *local_40;
  
  if ((int)param_2 < 0x91) {
    if (param_2 == 0x82) {
      if (param_5 == 200) {
        lVar16 = *(longlong *)(param_6 + 0x18);
        if (*(longlong *)(lVar16 + 0x10) != 0) {
          ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404e26a0;
LAB_140059df9:
          FUN_14046c200(ppuVar9);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        *(undefined8 *)(lVar16 + 0x10) = 0xffffffffffffffff;
        uVar15 = FUN_140382ff6(*(undefined8 *)(lVar16 + 0x38),*(undefined8 *)(lVar16 + 0x40),param_1
                              );
        FUN_140058ca6(lVar16 + 0x18,uVar15,param_1);
        *(longlong *)(lVar16 + 0x10) = *(longlong *)(lVar16 + 0x10) + 1;
        if (*(longlong *)(param_6 + 0x38) != 0) {
          ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404e26b8;
          goto LAB_140059df9;
        }
        *(undefined8 *)(param_6 + 0x38) = 0xffffffffffffffff;
        uVar15 = FUN_140382ff6(*(undefined8 *)(param_6 + 0x60),*(undefined8 *)(param_6 + 0x68),
                               param_1);
        FUN_140058d9a(param_6 + 0x40,uVar15,param_1);
        *(longlong *)(param_6 + 0x38) = *(longlong *)(param_6 + 0x38) + 1;
      }
      else if (param_5 == 0xca) {
        if (*(longlong *)(param_6 + 0x98) != 0) {
          ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404e26d0;
          goto LAB_140059df9;
        }
        *(undefined8 *)(param_6 + 0x98) = 0xffffffffffffffff;
        uVar15 = FUN_140382ff6(*(undefined8 *)(param_6 + 0xc0),*(undefined8 *)(param_6 + 200),
                               param_1);
        FUN_140058d9a(param_6 + 0xa0,uVar15,param_1);
        *(longlong *)(param_6 + 0x98) = *(longlong *)(param_6 + 0x98) + 1;
      }
      param_2 = 0x82;
    }
    else if (((param_2 == 0x85) || (param_2 == 0x86)) && (param_5 == 200)) {
      LVar8 = DefSubclassProc(param_1,param_2,param_3,param_4);
      lVar16 = *(longlong *)(param_6 + 0x18);
      if (0x7ffffffffffffffe < *(ulonglong *)(lVar16 + 0x10)) {
        ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404e2730;
        goto LAB_140059db6;
      }
      *(ulonglong *)(lVar16 + 0x10) = *(ulonglong *)(lVar16 + 0x10) + 1;
      uVar15 = 2;
      if (*(longlong *)(lVar16 + 0x30) != 0) {
        uVar5 = FUN_140382ff6(*(undefined8 *)(lVar16 + 0x38),*(undefined8 *)(lVar16 + 0x40),param_1)
        ;
        bVar18 = (byte)(uVar5 >> 0x39);
        auVar19 = ZEXT216(CONCAT11(bVar18,bVar18));
        auVar19 = pshuflw(auVar19,auVar19,0);
        lVar10 = 0;
        while( true ) {
          uVar5 = uVar5 & *(ulonglong *)(lVar16 + 0x20);
          pcVar1 = (char *)(*(longlong *)(lVar16 + 0x18) + uVar5);
          auVar23[0] = -(*pcVar1 == auVar19[0]);
          auVar23[1] = -(pcVar1[1] == auVar19[1]);
          auVar23[2] = -(pcVar1[2] == auVar19[2]);
          auVar23[3] = -(pcVar1[3] == auVar19[3]);
          auVar23[4] = -(pcVar1[4] == auVar19[4]);
          auVar23[5] = -(pcVar1[5] == auVar19[5]);
          auVar23[6] = -(pcVar1[6] == auVar19[6]);
          auVar23[7] = -(pcVar1[7] == auVar19[7]);
          auVar23[8] = -(pcVar1[8] == auVar19[0]);
          auVar23[9] = -(pcVar1[9] == auVar19[1]);
          auVar23[10] = -(pcVar1[10] == auVar19[2]);
          auVar23[0xb] = -(pcVar1[0xb] == auVar19[3]);
          auVar23[0xc] = -(pcVar1[0xc] == auVar19[4]);
          auVar23[0xd] = -(pcVar1[0xd] == auVar19[5]);
          auVar23[0xe] = -(pcVar1[0xe] == auVar19[6]);
          auVar23[0xf] = -(pcVar1[0xf] == auVar19[7]);
          uVar13 = (ushort)(SUB161(auVar23 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar23[0xf] >> 7) << 0xf;
          uVar12 = (uint)uVar13;
          while (uVar13 != 0) {
            uVar2 = 0;
            if (uVar12 != 0) {
              for (; (uVar12 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
              }
            }
            lVar14 = *(longlong *)(lVar16 + 0x18) +
                     (uVar2 + uVar5 & *(ulonglong *)(lVar16 + 0x20)) * -0x10;
            if (*(HWND *)(lVar14 + -0x10) == param_1) {
              uVar15 = *(undefined8 *)(lVar14 + -8);
              goto LAB_140059cc8;
            }
            uVar13 = (ushort)(uVar12 - 1) & (ushort)uVar12;
            uVar12 = CONCAT22((short)(uVar12 - 1 >> 0x10),uVar13);
          }
          auVar21[0] = -(*pcVar1 == -1);
          auVar21[1] = -(pcVar1[1] == -1);
          auVar21[2] = -(pcVar1[2] == -1);
          auVar21[3] = -(pcVar1[3] == -1);
          auVar21[4] = -(pcVar1[4] == -1);
          auVar21[5] = -(pcVar1[5] == -1);
          auVar21[6] = -(pcVar1[6] == -1);
          auVar21[7] = -(pcVar1[7] == -1);
          auVar21[8] = -(pcVar1[8] == -1);
          auVar21[9] = -(pcVar1[9] == -1);
          auVar21[10] = -(pcVar1[10] == -1);
          auVar21[0xb] = -(pcVar1[0xb] == -1);
          auVar21[0xc] = -(pcVar1[0xc] == -1);
          auVar21[0xd] = -(pcVar1[0xd] == -1);
          auVar21[0xe] = -(pcVar1[0xe] == -1);
          auVar21[0xf] = -(pcVar1[0xf] == -1);
          if ((((((((((((((((SUB161(auVar21 >> 7,0) & 1) != 0 || (SUB161(auVar21 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar21 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar21 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar21 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar21 >> 0x2f,0) & 1) != 0) || (SUB161(auVar21 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar21 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar21 >> 0x47,0) & 1) != 0) || (SUB161(auVar21 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar21 >> 0x57,0) & 1) != 0) || (SUB161(auVar21 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar21 >> 0x67,0) & 1) != 0) || (SUB161(auVar21 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar21 >> 0x77,0) & 1) != 0) || auVar21[0xf] < '\0') break;
          uVar5 = uVar5 + lVar10 + 0x10;
          lVar10 = lVar10 + 0x10;
        }
      }
LAB_140059cc8:
      cVar4 = FUN_14005b189(uVar15,param_1);
      if (cVar4 != '\0') {
        FUN_14005b224(param_1,param_2,param_4);
      }
      goto LAB_140059ce4;
    }
  }
  else if ((int)param_2 < 0xc9) {
    if (((param_2 == 0x91) || (param_2 == 0x92)) && (param_5 == 200)) {
      lVar16 = *(longlong *)(param_6 + 0x18);
      if (0x7ffffffffffffffe < *(ulonglong *)(lVar16 + 0x10)) {
        ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404e2718;
LAB_140059db6:
        FUN_14046c240(ppuVar9);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      *(ulonglong *)(lVar16 + 0x10) = *(ulonglong *)(lVar16 + 0x10) + 1;
      uVar15 = 2;
      if (*(longlong *)(lVar16 + 0x30) != 0) {
        uVar5 = FUN_140382ff6(*(undefined8 *)(lVar16 + 0x38),*(undefined8 *)(lVar16 + 0x40),param_1)
        ;
        bVar18 = (byte)(uVar5 >> 0x39);
        auVar19 = ZEXT216(CONCAT11(bVar18,bVar18));
        auVar19 = pshuflw(auVar19,auVar19,0);
        lVar10 = 0;
        while( true ) {
          uVar5 = uVar5 & *(ulonglong *)(lVar16 + 0x20);
          pcVar1 = (char *)(*(longlong *)(lVar16 + 0x18) + uVar5);
          auVar22[0] = -(*pcVar1 == auVar19[0]);
          auVar22[1] = -(pcVar1[1] == auVar19[1]);
          auVar22[2] = -(pcVar1[2] == auVar19[2]);
          auVar22[3] = -(pcVar1[3] == auVar19[3]);
          auVar22[4] = -(pcVar1[4] == auVar19[4]);
          auVar22[5] = -(pcVar1[5] == auVar19[5]);
          auVar22[6] = -(pcVar1[6] == auVar19[6]);
          auVar22[7] = -(pcVar1[7] == auVar19[7]);
          auVar22[8] = -(pcVar1[8] == auVar19[0]);
          auVar22[9] = -(pcVar1[9] == auVar19[1]);
          auVar22[10] = -(pcVar1[10] == auVar19[2]);
          auVar22[0xb] = -(pcVar1[0xb] == auVar19[3]);
          auVar22[0xc] = -(pcVar1[0xc] == auVar19[4]);
          auVar22[0xd] = -(pcVar1[0xd] == auVar19[5]);
          auVar22[0xe] = -(pcVar1[0xe] == auVar19[6]);
          auVar22[0xf] = -(pcVar1[0xf] == auVar19[7]);
          uVar13 = (ushort)(SUB161(auVar22 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar22[0xf] >> 7) << 0xf;
          uVar12 = (uint)uVar13;
          while (uVar13 != 0) {
            uVar2 = 0;
            if (uVar12 != 0) {
              for (; (uVar12 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
              }
            }
            lVar14 = *(longlong *)(lVar16 + 0x18) +
                     (uVar2 + uVar5 & *(ulonglong *)(lVar16 + 0x20)) * -0x10;
            if (*(HWND *)(lVar14 + -0x10) == param_1) {
              uVar15 = *(undefined8 *)(lVar14 + -8);
              goto LAB_140059c93;
            }
            uVar13 = (ushort)(uVar12 - 1) & (ushort)uVar12;
            uVar12 = CONCAT22((short)(uVar12 - 1 >> 0x10),uVar13);
          }
          auVar20[0] = -(*pcVar1 == -1);
          auVar20[1] = -(pcVar1[1] == -1);
          auVar20[2] = -(pcVar1[2] == -1);
          auVar20[3] = -(pcVar1[3] == -1);
          auVar20[4] = -(pcVar1[4] == -1);
          auVar20[5] = -(pcVar1[5] == -1);
          auVar20[6] = -(pcVar1[6] == -1);
          auVar20[7] = -(pcVar1[7] == -1);
          auVar20[8] = -(pcVar1[8] == -1);
          auVar20[9] = -(pcVar1[9] == -1);
          auVar20[10] = -(pcVar1[10] == -1);
          auVar20[0xb] = -(pcVar1[0xb] == -1);
          auVar20[0xc] = -(pcVar1[0xc] == -1);
          auVar20[0xd] = -(pcVar1[0xd] == -1);
          auVar20[0xe] = -(pcVar1[0xe] == -1);
          auVar20[0xf] = -(pcVar1[0xf] == -1);
          if ((((((((((((((((SUB161(auVar20 >> 7,0) & 1) != 0 || (SUB161(auVar20 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar20 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar20 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar20 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar20 >> 0x2f,0) & 1) != 0) || (SUB161(auVar20 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar20 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar20 >> 0x47,0) & 1) != 0) || (SUB161(auVar20 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar20 >> 0x57,0) & 1) != 0) || (SUB161(auVar20 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar20 >> 0x67,0) & 1) != 0) || (SUB161(auVar20 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar20 >> 0x77,0) & 1) != 0) || auVar20[0xf] < '\0') break;
          uVar5 = uVar5 + lVar10 + 0x10;
          lVar10 = lVar10 + 0x10;
        }
      }
LAB_140059c93:
      cVar4 = FUN_14005b189(uVar15,param_1);
      if (cVar4 == '\0') {
        LVar8 = DefSubclassProc(param_1,param_2,param_3,param_4);
      }
      else {
        FUN_14005b224(param_1,param_2,param_4);
        LVar8 = 0;
      }
LAB_140059ce4:
      *(longlong *)(lVar16 + 0x10) = *(longlong *)(lVar16 + 0x10) + -1;
      return LVar8;
    }
  }
  else if (param_2 == 0xc9) {
    if (param_5 == 200) {
      lVar16 = *(longlong *)(param_6 + 0x18);
      if (*(longlong *)(lVar16 + 0x10) == 0) {
        *(undefined8 *)(lVar16 + 0x10) = 0xffffffffffffffff;
        FUN_14005a2ad(lVar16 + 0x18,param_1,param_4);
        pHVar6 = GetActiveWindow();
        PostMessageW(param_1,0x86,(ulonglong)(pHVar6 != param_1),0);
        PostMessageW(param_1,0x86,(ulonglong)(pHVar6 == param_1),0);
        *(longlong *)(lVar16 + 0x10) = *(longlong *)(lVar16 + 0x10) + 1;
        return 0;
      }
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404e26e8;
      goto LAB_140059df9;
    }
  }
  else if (param_2 == 0x111) {
    if (param_5 == 200) {
      uVar15 = *(undefined8 *)(param_6 + 8);
      uVar11 = *(undefined8 *)(param_6 + 0x10);
    }
    else {
      if (param_5 != 0xca) {
        FUN_14046c120("internal error: entered unreachable code",0x28,
                      &PTR_s____cargo_registry_src_index_crat_1404e2700);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      bVar17 = *(longlong *)(param_6 + 0x28) != -1;
      uVar15 = 8;
      if (bVar17) {
        uVar15 = *(undefined8 *)(param_6 + 0x30);
      }
      uVar11 = 0;
      if (bVar17) {
        uVar11 = *(undefined8 *)(param_6 + 0x38);
      }
    }
    plVar7 = (longlong *)FUN_14005a414(param_3 & 0xffff,uVar15,uVar11);
    if (plVar7 != (longlong *)0x0) {
      local_40 = plVar7;
      FUN_14005a4b8(param_1,plVar7);
      *plVar7 = *plVar7 + -1;
      if (*plVar7 == 0) {
        FUN_1400592d3(&local_40);
      }
      return 0;
    }
    param_2 = 0x111;
  }
                    /* WARNING: Could not recover jumptable at 0x000140059d9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar8 = DefSubclassProc(param_1,param_2,param_3,param_4);
  return LVar8;
}


