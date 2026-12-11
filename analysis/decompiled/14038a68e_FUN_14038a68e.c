// FUN_14038a68e @ 14038a68e size=653

void FUN_14038a68e(undefined8 *param_1,ushort param_2,char param_3,ulonglong param_4,
                  undefined1 param_5,HKL param_6)

{
  undefined1 auVar1 [16];
  uint uVar2;
  code *pcVar3;
  undefined1 uVar4;
  UINT UVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined2 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  ushort uVar14;
  longlong lVar15;
  longlong lVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118 [6];
  undefined8 local_e8;
  longlong local_e0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  ushort local_48;
  undefined2 local_46;
  char local_44;
  undefined1 local_43;
  undefined1 local_42;
  
  UVar5 = MapVirtualKeyExW((uint)param_2,4,param_6);
  if (UVar5 == 0) {
    *(undefined4 *)param_1 = 0xffffffff;
    return;
  }
  uVar10 = (undefined2)UVar5;
  uVar6 = FUN_140382855(UVar5 & 0xffff);
  if (DAT_1405c92d8 != 0) {
    uVar7 = FUN_140382ff6(DAT_1405c92e0,DAT_1405c92e8,param_6);
    bVar17 = (byte)(uVar7 >> 0x39);
    auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
    auVar18 = pshuflw(auVar18,auVar18,0);
    lVar9 = 0;
    while( true ) {
      uVar7 = uVar7 & DAT_1405c92c8;
      auVar1 = *(undefined1 (*) [16])(DAT_1405c92c0 + uVar7);
      auVar20[0] = -(auVar1[0] == auVar18[0]);
      auVar20[1] = -(auVar1[1] == auVar18[1]);
      auVar20[2] = -(auVar1[2] == auVar18[2]);
      auVar20[3] = -(auVar1[3] == auVar18[3]);
      auVar20[4] = -(auVar1[4] == auVar18[4]);
      auVar20[5] = -(auVar1[5] == auVar18[5]);
      auVar20[6] = -(auVar1[6] == auVar18[6]);
      auVar20[7] = -(auVar1[7] == auVar18[7]);
      auVar20[8] = -(auVar1[8] == auVar18[0]);
      auVar20[9] = -(auVar1[9] == auVar18[1]);
      auVar20[10] = -(auVar1[10] == auVar18[2]);
      auVar20[0xb] = -(auVar1[0xb] == auVar18[3]);
      auVar20[0xc] = -(auVar1[0xc] == auVar18[4]);
      auVar20[0xd] = -(auVar1[0xd] == auVar18[5]);
      auVar20[0xe] = -(auVar1[0xe] == auVar18[6]);
      auVar20[0xf] = -(auVar1[0xf] == auVar18[7]);
      uVar14 = (ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe | (ushort)(auVar20[0xf] >> 7) << 0xf;
      uVar13 = (uint)uVar14;
      while (uVar14 != 0) {
        uVar2 = 0;
        if (uVar13 != 0) {
          for (; (uVar13 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
          }
        }
        lVar15 = (uVar2 + uVar7 & DAT_1405c92c8) * -0xa8;
        if (*(HKL *)(DAT_1405c92c0 + -0xa8 + lVar15) == param_6) {
          lVar16 = DAT_1405c92c0 + lVar15 + -0xa0;
          FUN_140389477(&local_160,lVar16,
                        CONCAT71((int7)((param_4 & 0xffffffff) >> 8),
                                 (char)(param_4 & 0xffffffff) << 3),
                        CONCAT71((int7)((ulonglong)lVar15 >> 8),param_5),param_2,uVar10,uVar6);
          uVar8 = 0;
          lVar9 = lVar16;
          FUN_140389477(&local_148,lVar16,0,0,param_2,uVar10,uVar6);
          if (param_3 == '\0') {
            uVar8 = FUN_140389807(&local_160);
            lVar16 = lVar9;
          }
          FUN_140386018(&local_130,&local_160);
          uVar4 = FUN_14038a340(UVar5,param_6);
          local_90 = FUN_140361f10(0,0x10);
          if (local_90 == 0) {
            FUN_14046a627(2,0x10);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          local_43 = 0;
          local_b8 = 1;
          local_b0 = local_130;
          uStack_a8 = uStack_128;
          local_a0 = local_120;
          local_68 = local_148;
          uStack_60 = uStack_140;
          local_58 = local_138;
          local_98 = 8;
          local_88 = 0;
          local_80 = 0xffffffffffffffff;
          local_78 = uVar8;
          local_70 = lVar16;
          local_50 = uVar6;
          local_48 = param_2;
          local_46 = uVar10;
          local_44 = param_3;
          local_42 = uVar4;
          FUN_140386b8c(local_118,&local_b8,&DAT_1405c92f0);
          local_118[2] = local_150;
          local_118[0] = local_160;
          local_118[1] = uStack_158;
          local_e8 = uVar8;
          local_e0 = lVar16;
          puVar11 = local_118;
          puVar12 = param_1;
          for (lVar9 = 0xc; lVar9 != 0; lVar9 = lVar9 + -1) {
            *puVar12 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar12 = puVar12 + 1;
          }
          *(undefined1 *)(param_1 + 0xc) = 1;
          return;
        }
        uVar14 = (ushort)(uVar13 - 1) & (ushort)uVar13;
        uVar13 = CONCAT22((short)(uVar13 - 1 >> 0x10),uVar14);
      }
      auVar19[0] = -(auVar1[0] == -1);
      auVar19[1] = -(auVar1[1] == -1);
      auVar19[2] = -(auVar1[2] == -1);
      auVar19[3] = -(auVar1[3] == -1);
      auVar19[4] = -(auVar1[4] == -1);
      auVar19[5] = -(auVar1[5] == -1);
      auVar19[6] = -(auVar1[6] == -1);
      auVar19[7] = -(auVar1[7] == -1);
      auVar19[8] = -(auVar1[8] == -1);
      auVar19[9] = -(auVar1[9] == -1);
      auVar19[10] = -(auVar1[10] == -1);
      auVar19[0xb] = -(auVar1[0xb] == -1);
      auVar19[0xc] = -(auVar1[0xc] == -1);
      auVar19[0xd] = -(auVar1[0xd] == -1);
      auVar19[0xe] = -(auVar1[0xe] == -1);
      auVar19[0xf] = -(auVar1[0xf] == -1);
      if ((((((((((((((((SUB161(auVar19 >> 7,0) & 1) != 0 || (SUB161(auVar19 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar19 >> 0x17,0) & 1) != 0) || (SUB161(auVar19 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar19 >> 0x27,0) & 1) != 0) || (SUB161(auVar19 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar19 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar19 >> 0x3f,0) & 1) != 0) || (SUB161(auVar19 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar19 >> 0x4f,0) & 1) != 0) || (SUB161(auVar19 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar19 >> 0x5f,0) & 1) != 0) || (SUB161(auVar19 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar19 >> 0x6f,0) & 1) != 0) || (SUB161(auVar19 >> 0x77,0) & 1) != 0) ||
          auVar19[0xf] < '\0') break;
      uVar7 = uVar7 + lVar9 + 0x10;
      lVar9 = lVar9 + 0x10;
    }
  }
  FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14055d7e0);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


