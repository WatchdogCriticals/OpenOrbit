// FUN_1400d0c75 @ 1400d0c75 size=813

void FUN_1400d0c75(undefined8 *param_1,ulonglong param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  char *pcVar7;
  char *pcVar8;
  longlong *plVar9;
  ulonglong _Size;
  undefined8 *puVar10;
  longlong *plVar11;
  char *pcVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 local_158;
  undefined8 uStack_150;
  ulonglong local_148;
  char local_130;
  uint local_12c;
  char local_118;
  ulonglong local_100;
  undefined8 local_f8;
  longlong local_d8 [11];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  
  FUN_1402e7667(local_d8);
  if (local_d8[0] == -1) {
    pcVar8 = *(char **)(local_d8[1] + 0x80);
    if (pcVar8 != (char *)0x0) {
      pcVar12 = *(char **)(local_d8[1] + 0x88);
      do {
        pcVar1 = *(code **)(pcVar12 + 0x38);
        pcVar7 = pcVar8;
        (*pcVar1)(&local_158);
        auVar13[0] = -((char)local_158 == '3');
        auVar13[1] = -(local_158._1_1_ == 'h');
        auVar13[2] = -(local_158._2_1_ == 'Z');
        auVar13[3] = -(local_158._3_1_ == '\b');
        auVar13[4] = -(local_158._4_1_ == '\\');
        auVar13[5] = -(local_158._5_1_ == -0x6a);
        auVar13[6] = -(local_158._6_1_ == '\x18');
        auVar13[7] = -(local_158._7_1_ == -0xe);
        auVar13[8] = -((char)uStack_150 == -0x7a);
        auVar13[9] = -(uStack_150._1_1_ == '!');
        auVar13[10] = -(uStack_150._2_1_ == '{');
        auVar13[0xb] = -(uStack_150._3_1_ == -0x5b);
        auVar13[0xc] = -(uStack_150._4_1_ == 'Q');
        auVar13[0xd] = -(uStack_150._5_1_ == '9');
        auVar13[0xe] = -(uStack_150._6_1_ == '\x03');
        auVar13[0xf] = -(uStack_150._7_1_ == -0x1b);
        if ((ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar13 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar13 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar13[0xf] >> 7) << 0xf) == 0xffff) {
          if (*pcVar8 == '\x06') {
LAB_1400d0df1:
            local_158 = &local_100;
            uStack_150 = &LAB_1402fc805;
            local_100 = param_2;
            local_f8 = param_3;
            FUN_140004220(&local_80,&DAT_140541c8d);
            FUN_1402e7667(&local_158,local_78,local_70);
            FUN_1400011d8(local_80,local_78,1,1);
            puVar2 = uStack_150;
            if (local_158 != (ulonglong *)0xffffffffffffffff) {
              puVar10 = &local_158;
              for (lVar6 = 0xb; lVar6 != 0; lVar6 = lVar6 + -1) {
                *param_1 = *puVar10;
                puVar10 = puVar10 + 1;
                param_1 = param_1 + 1;
              }
              FUN_1400d25eb(local_d8[1]);
              return;
            }
            local_100 = local_100 & 0xffffffffffff0000;
            uVar5 = FUN_1402afa84(&local_100,local_d8[1]);
            FUN_1400d25eb(puVar2);
            param_1[1] = uVar5;
            goto LAB_1400d0d96;
          }
        }
        else {
          pcVar7 = pcVar8;
          (*pcVar1)(&local_158);
          auVar14[0] = -((char)local_158 == -0x44);
          auVar14[1] = -(local_158._1_1_ == '(');
          auVar14[2] = -(local_158._2_1_ == '\x16');
          auVar14[3] = -(local_158._3_1_ == -0x28);
          auVar14[4] = -(local_158._4_1_ == -0x72);
          auVar14[5] = -(local_158._5_1_ == -0x6f);
          auVar14[6] = -(local_158._6_1_ == '?');
          auVar14[7] = -(local_158._7_1_ == '\x7f');
          auVar14[8] = -((char)uStack_150 == ' ');
          auVar14[9] = -(uStack_150._1_1_ == 'M');
          auVar14[10] = -(uStack_150._2_1_ == 'h');
          auVar14[0xb] = -(uStack_150._3_1_ == -0x6e);
          auVar14[0xc] = -(uStack_150._4_1_ == '=');
          auVar14[0xd] = -(uStack_150._5_1_ == '\x06');
          auVar14[0xe] = -(uStack_150._6_1_ == 'o');
          auVar14[0xf] = -(uStack_150._7_1_ == -0x68);
          if ((ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar14 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar14 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar14 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar14 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar14[0xf] >> 7) << 0xf) == 0xffff) goto LAB_1400d0df1;
        }
        pcVar8 = (char *)(**(code **)(pcVar12 + 0x30))(pcVar8);
        pcVar12 = pcVar7;
      } while (pcVar8 != (char *)0x0);
    }
    local_158 = (ulonglong *)((ulonglong)local_158 & 0xffffffffffff0000);
    uVar5 = FUN_1402afa84(&local_158,local_d8[1]);
    param_1[1] = uVar5;
LAB_1400d0d96:
    *param_1 = 0xffffffffffffffff;
    return;
  }
  plVar9 = local_d8;
  plVar11 = &local_158;
  for (lVar6 = 0xb; lVar6 != 0; lVar6 = lVar6 + -1) {
    *plVar11 = *plVar9;
    plVar9 = plVar9 + 1;
    plVar11 = plVar11 + 1;
  }
  if ((local_130 != '\0') || (_Size = (ulonglong)local_12c, _Size == 0)) goto LAB_1400d0cdb;
  if (_Size < local_148) {
    if (*(char *)((longlong)uStack_150 + _Size) < -0x40) goto LAB_1400d0f3b;
  }
  else if (local_148 != _Size) goto LAB_1400d0f3b;
  if (local_12c == 7) {
    iVar4 = memcmp(uStack_150,&DAT_140541c7f,7);
    if (iVar4 != 0) {
      pcVar8 = &DAT_140541c86;
LAB_1400d0ed0:
      iVar4 = memcmp(uStack_150,pcVar8,_Size);
      if (iVar4 != 0) goto LAB_1400d0cdb;
    }
  }
  else {
    if (local_12c != 6) goto LAB_1400d0cdb;
    iVar4 = memcmp(uStack_150,&DAT_140541c79,6);
    if (iVar4 != 0) {
      pcVar8 = "socks5";
      goto LAB_1400d0ed0;
    }
  }
  if ((local_118 != '\0') &&
     ((FUN_140407d6b(&local_100,local_d8), (char)local_100 == -1 ||
      (cVar3 = FUN_140407e03(&local_100,&DAT_140571950), cVar3 == '\0')))) {
    if (_Size < local_148) {
      if ((*(char *)((longlong)uStack_150 + _Size) < -0x40) ||
         (*(char *)((longlong)uStack_150 + _Size) < -0x40)) {
LAB_1400d0f3b:
        FUN_14046c1c0(uStack_150,local_148,0,_Size,&PTR_s____cargo_registry_src_index_crat_140572090
                     );
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    else if (local_148 != _Size) goto LAB_1400d0f3b;
    FUN_140407e5d(&local_158,1,0x438);
  }
LAB_1400d0cdb:
  puVar10 = &local_158;
  for (lVar6 = 0xb; lVar6 != 0; lVar6 = lVar6 + -1) {
    *param_1 = *puVar10;
    puVar10 = puVar10 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


