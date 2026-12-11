// FUN_1403ee80b @ 1403ee80b size=262

byte FUN_1403ee80b(void)

{
  byte bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  bVar1 = 0xff;
  if (DAT_1405c95e0 == 0x1b) {
    auVar4[0] = -(PTR_s___TAURI_BUN_1405c95d8[0xb] == 'D');
    auVar4[1] = -(PTR_s___TAURI_BUN_1405c95d8[0xc] == 'L');
    auVar4[2] = -(PTR_s___TAURI_BUN_1405c95d8[0xd] == 'E');
    auVar4[3] = -(PTR_s___TAURI_BUN_1405c95d8[0xe] == '_');
    auVar4[4] = -(PTR_s___TAURI_BUN_1405c95d8[0xf] == 'T');
    auVar4[5] = -(PTR_s___TAURI_BUN_1405c95d8[0x10] == 'Y');
    auVar4[6] = -(PTR_s___TAURI_BUN_1405c95d8[0x11] == 'P');
    auVar4[7] = -(PTR_s___TAURI_BUN_1405c95d8[0x12] == 'E');
    auVar4[8] = -(PTR_s___TAURI_BUN_1405c95d8[0x13] == '_');
    auVar4[9] = -(PTR_s___TAURI_BUN_1405c95d8[0x14] == 'V');
    auVar4[10] = -(PTR_s___TAURI_BUN_1405c95d8[0x15] == 'A');
    auVar4[0xb] = -(PTR_s___TAURI_BUN_1405c95d8[0x16] == 'R');
    auVar4[0xc] = -(PTR_s___TAURI_BUN_1405c95d8[0x17] == '_');
    auVar4[0xd] = -(PTR_s___TAURI_BUN_1405c95d8[0x18] == 'D');
    auVar4[0xe] = -(PTR_s___TAURI_BUN_1405c95d8[0x19] == 'E');
    auVar4[0xf] = -(PTR_s___TAURI_BUN_1405c95d8[0x1a] == 'B');
    auVar3[0] = -(*PTR_s___TAURI_BUN_1405c95d8 == '_');
    auVar3[1] = -(PTR_s___TAURI_BUN_1405c95d8[1] == '_');
    auVar3[2] = -(PTR_s___TAURI_BUN_1405c95d8[2] == 'T');
    auVar3[3] = -(PTR_s___TAURI_BUN_1405c95d8[3] == 'A');
    auVar3[4] = -(PTR_s___TAURI_BUN_1405c95d8[4] == 'U');
    auVar3[5] = -(PTR_s___TAURI_BUN_1405c95d8[5] == 'R');
    auVar3[6] = -(PTR_s___TAURI_BUN_1405c95d8[6] == 'I');
    auVar3[7] = -(PTR_s___TAURI_BUN_1405c95d8[7] == '_');
    auVar3[8] = -(PTR_s___TAURI_BUN_1405c95d8[8] == 'B');
    auVar3[9] = -(PTR_s___TAURI_BUN_1405c95d8[9] == 'U');
    auVar3[10] = -(PTR_s___TAURI_BUN_1405c95d8[10] == 'N');
    auVar3[0xb] = -(PTR_s___TAURI_BUN_1405c95d8[0xb] == 'D');
    auVar3[0xc] = -(PTR_s___TAURI_BUN_1405c95d8[0xc] == 'L');
    auVar3[0xd] = -(PTR_s___TAURI_BUN_1405c95d8[0xd] == 'E');
    auVar3[0xe] = -(PTR_s___TAURI_BUN_1405c95d8[0xe] == '_');
    auVar3[0xf] = -(PTR_s___TAURI_BUN_1405c95d8[0xf] == 'T');
    auVar3 = auVar3 & auVar4;
    if ((ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) == 0xffff) {
      bVar1 = 0;
    }
    else {
      auVar8[0] = -(PTR_s___TAURI_BUN_1405c95d8[0xb] == 'D');
      auVar8[1] = -(PTR_s___TAURI_BUN_1405c95d8[0xc] == 'L');
      auVar8[2] = -(PTR_s___TAURI_BUN_1405c95d8[0xd] == 'E');
      auVar8[3] = -(PTR_s___TAURI_BUN_1405c95d8[0xe] == '_');
      auVar8[4] = -(PTR_s___TAURI_BUN_1405c95d8[0xf] == 'T');
      auVar8[5] = -(PTR_s___TAURI_BUN_1405c95d8[0x10] == 'Y');
      auVar8[6] = -(PTR_s___TAURI_BUN_1405c95d8[0x11] == 'P');
      auVar8[7] = -(PTR_s___TAURI_BUN_1405c95d8[0x12] == 'E');
      auVar8[8] = -(PTR_s___TAURI_BUN_1405c95d8[0x13] == '_');
      auVar8[9] = -(PTR_s___TAURI_BUN_1405c95d8[0x14] == 'V');
      auVar8[10] = -(PTR_s___TAURI_BUN_1405c95d8[0x15] == 'A');
      auVar8[0xb] = -(PTR_s___TAURI_BUN_1405c95d8[0x16] == 'R');
      auVar8[0xc] = -(PTR_s___TAURI_BUN_1405c95d8[0x17] == '_');
      auVar8[0xd] = -(PTR_s___TAURI_BUN_1405c95d8[0x18] == 'R');
      auVar8[0xe] = -(PTR_s___TAURI_BUN_1405c95d8[0x19] == 'P');
      auVar8[0xf] = -(PTR_s___TAURI_BUN_1405c95d8[0x1a] == 'M');
      auVar5[0] = -(*PTR_s___TAURI_BUN_1405c95d8 == '_');
      auVar5[1] = -(PTR_s___TAURI_BUN_1405c95d8[1] == '_');
      auVar5[2] = -(PTR_s___TAURI_BUN_1405c95d8[2] == 'T');
      auVar5[3] = -(PTR_s___TAURI_BUN_1405c95d8[3] == 'A');
      auVar5[4] = -(PTR_s___TAURI_BUN_1405c95d8[4] == 'U');
      auVar5[5] = -(PTR_s___TAURI_BUN_1405c95d8[5] == 'R');
      auVar5[6] = -(PTR_s___TAURI_BUN_1405c95d8[6] == 'I');
      auVar5[7] = -(PTR_s___TAURI_BUN_1405c95d8[7] == '_');
      auVar5[8] = -(PTR_s___TAURI_BUN_1405c95d8[8] == 'B');
      auVar5[9] = -(PTR_s___TAURI_BUN_1405c95d8[9] == 'U');
      auVar5[10] = -(PTR_s___TAURI_BUN_1405c95d8[10] == 'N');
      auVar5[0xb] = -(PTR_s___TAURI_BUN_1405c95d8[0xb] == 'D');
      auVar5[0xc] = -(PTR_s___TAURI_BUN_1405c95d8[0xc] == 'L');
      auVar5[0xd] = -(PTR_s___TAURI_BUN_1405c95d8[0xd] == 'E');
      auVar5[0xe] = -(PTR_s___TAURI_BUN_1405c95d8[0xe] == '_');
      auVar5[0xf] = -(PTR_s___TAURI_BUN_1405c95d8[0xf] == 'T');
      auVar8 = auVar8 & auVar5;
      if ((ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) | (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar8[0xf] >> 7) << 0xf) == 0xffff) {
        bVar1 = 1;
      }
      else {
        auVar9[0] = -(PTR_s___TAURI_BUN_1405c95d8[0xb] == 'D');
        auVar9[1] = -(PTR_s___TAURI_BUN_1405c95d8[0xc] == 'L');
        auVar9[2] = -(PTR_s___TAURI_BUN_1405c95d8[0xd] == 'E');
        auVar9[3] = -(PTR_s___TAURI_BUN_1405c95d8[0xe] == '_');
        auVar9[4] = -(PTR_s___TAURI_BUN_1405c95d8[0xf] == 'T');
        auVar9[5] = -(PTR_s___TAURI_BUN_1405c95d8[0x10] == 'Y');
        auVar9[6] = -(PTR_s___TAURI_BUN_1405c95d8[0x11] == 'P');
        auVar9[7] = -(PTR_s___TAURI_BUN_1405c95d8[0x12] == 'E');
        auVar9[8] = -(PTR_s___TAURI_BUN_1405c95d8[0x13] == '_');
        auVar9[9] = -(PTR_s___TAURI_BUN_1405c95d8[0x14] == 'V');
        auVar9[10] = -(PTR_s___TAURI_BUN_1405c95d8[0x15] == 'A');
        auVar9[0xb] = -(PTR_s___TAURI_BUN_1405c95d8[0x16] == 'R');
        auVar9[0xc] = -(PTR_s___TAURI_BUN_1405c95d8[0x17] == '_');
        auVar9[0xd] = -(PTR_s___TAURI_BUN_1405c95d8[0x18] == 'A');
        auVar9[0xe] = -(PTR_s___TAURI_BUN_1405c95d8[0x19] == 'P');
        auVar9[0xf] = -(PTR_s___TAURI_BUN_1405c95d8[0x1a] == 'P');
        auVar6[0] = -(*PTR_s___TAURI_BUN_1405c95d8 == '_');
        auVar6[1] = -(PTR_s___TAURI_BUN_1405c95d8[1] == '_');
        auVar6[2] = -(PTR_s___TAURI_BUN_1405c95d8[2] == 'T');
        auVar6[3] = -(PTR_s___TAURI_BUN_1405c95d8[3] == 'A');
        auVar6[4] = -(PTR_s___TAURI_BUN_1405c95d8[4] == 'U');
        auVar6[5] = -(PTR_s___TAURI_BUN_1405c95d8[5] == 'R');
        auVar6[6] = -(PTR_s___TAURI_BUN_1405c95d8[6] == 'I');
        auVar6[7] = -(PTR_s___TAURI_BUN_1405c95d8[7] == '_');
        auVar6[8] = -(PTR_s___TAURI_BUN_1405c95d8[8] == 'B');
        auVar6[9] = -(PTR_s___TAURI_BUN_1405c95d8[9] == 'U');
        auVar6[10] = -(PTR_s___TAURI_BUN_1405c95d8[10] == 'N');
        auVar6[0xb] = -(PTR_s___TAURI_BUN_1405c95d8[0xb] == 'D');
        auVar6[0xc] = -(PTR_s___TAURI_BUN_1405c95d8[0xc] == 'L');
        auVar6[0xd] = -(PTR_s___TAURI_BUN_1405c95d8[0xd] == 'E');
        auVar6[0xe] = -(PTR_s___TAURI_BUN_1405c95d8[0xe] == '_');
        auVar6[0xf] = -(PTR_s___TAURI_BUN_1405c95d8[0xf] == 'T');
        auVar9 = auVar9 & auVar6;
        if ((ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar9[0xf] >> 7) << 0xf) == 0xffff) {
          bVar1 = 2;
        }
        else {
          auVar10[0] = -(PTR_s___TAURI_BUN_1405c95d8[0xb] == 'D');
          auVar10[1] = -(PTR_s___TAURI_BUN_1405c95d8[0xc] == 'L');
          auVar10[2] = -(PTR_s___TAURI_BUN_1405c95d8[0xd] == 'E');
          auVar10[3] = -(PTR_s___TAURI_BUN_1405c95d8[0xe] == '_');
          auVar10[4] = -(PTR_s___TAURI_BUN_1405c95d8[0xf] == 'T');
          auVar10[5] = -(PTR_s___TAURI_BUN_1405c95d8[0x10] == 'Y');
          auVar10[6] = -(PTR_s___TAURI_BUN_1405c95d8[0x11] == 'P');
          auVar10[7] = -(PTR_s___TAURI_BUN_1405c95d8[0x12] == 'E');
          auVar10[8] = -(PTR_s___TAURI_BUN_1405c95d8[0x13] == '_');
          auVar10[9] = -(PTR_s___TAURI_BUN_1405c95d8[0x14] == 'V');
          auVar10[10] = -(PTR_s___TAURI_BUN_1405c95d8[0x15] == 'A');
          auVar10[0xb] = -(PTR_s___TAURI_BUN_1405c95d8[0x16] == 'R');
          auVar10[0xc] = -(PTR_s___TAURI_BUN_1405c95d8[0x17] == '_');
          auVar10[0xd] = -(PTR_s___TAURI_BUN_1405c95d8[0x18] == 'M');
          auVar10[0xe] = -(PTR_s___TAURI_BUN_1405c95d8[0x19] == 'S');
          auVar10[0xf] = -(PTR_s___TAURI_BUN_1405c95d8[0x1a] == 'I');
          auVar7[0] = -(*PTR_s___TAURI_BUN_1405c95d8 == '_');
          auVar7[1] = -(PTR_s___TAURI_BUN_1405c95d8[1] == '_');
          auVar7[2] = -(PTR_s___TAURI_BUN_1405c95d8[2] == 'T');
          auVar7[3] = -(PTR_s___TAURI_BUN_1405c95d8[3] == 'A');
          auVar7[4] = -(PTR_s___TAURI_BUN_1405c95d8[4] == 'U');
          auVar7[5] = -(PTR_s___TAURI_BUN_1405c95d8[5] == 'R');
          auVar7[6] = -(PTR_s___TAURI_BUN_1405c95d8[6] == 'I');
          auVar7[7] = -(PTR_s___TAURI_BUN_1405c95d8[7] == '_');
          auVar7[8] = -(PTR_s___TAURI_BUN_1405c95d8[8] == 'B');
          auVar7[9] = -(PTR_s___TAURI_BUN_1405c95d8[9] == 'U');
          auVar7[10] = -(PTR_s___TAURI_BUN_1405c95d8[10] == 'N');
          auVar7[0xb] = -(PTR_s___TAURI_BUN_1405c95d8[0xb] == 'D');
          auVar7[0xc] = -(PTR_s___TAURI_BUN_1405c95d8[0xc] == 'L');
          auVar7[0xd] = -(PTR_s___TAURI_BUN_1405c95d8[0xd] == 'E');
          auVar7[0xe] = -(PTR_s___TAURI_BUN_1405c95d8[0xe] == '_');
          auVar7[0xf] = -(PTR_s___TAURI_BUN_1405c95d8[0xf] == 'T');
          auVar10 = auVar10 & auVar7;
          if ((ushort)((ushort)(SUB161(auVar10 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar10[0xf] >> 7) << 0xf) == 0xffff) {
            bVar1 = 3;
          }
          else {
            iVar2 = memcmp(PTR_s___TAURI_BUN_1405c95d8,"__TAURI_BUNDLE_TYPE_VAR_NSS",0x1b);
            bVar1 = -(iVar2 != 0) | 4;
          }
        }
      }
    }
  }
  return bVar1;
}


