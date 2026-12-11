// FUN_140352736 @ 140352736 size=210

void FUN_140352736(longlong *param_1,char *param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  if (param_3 == 0x1e) {
    auVar6[0] = -(param_2[0xe] == 'r');
    auVar6[1] = -(param_2[0xf] == 'i');
    auVar6[2] = -(param_2[0x10] == 'v');
    auVar6[3] = -(param_2[0x11] == 'a');
    auVar6[4] = -(param_2[0x12] == 't');
    auVar6[5] = -(param_2[0x13] == 'e');
    auVar6[6] = -(param_2[0x14] == ':');
    auVar6[7] = -(param_2[0x15] == ':');
    auVar6[8] = -(param_2[0x16] == 'R');
    auVar6[9] = -(param_2[0x17] == 'a');
    auVar6[10] = -(param_2[0x18] == 'w');
    auVar6[0xb] = -(param_2[0x19] == 'V');
    auVar6[0xc] = -(param_2[0x1a] == 'a');
    auVar6[0xd] = -(param_2[0x1b] == 'l');
    auVar6[0xe] = -(param_2[0x1c] == 'u');
    auVar6[0xf] = -(param_2[0x1d] == 'e');
    auVar5[0] = -(*param_2 == '$');
    auVar5[1] = -(param_2[1] == 's');
    auVar5[2] = -(param_2[2] == 'e');
    auVar5[3] = -(param_2[3] == 'r');
    auVar5[4] = -(param_2[4] == 'd');
    auVar5[5] = -(param_2[5] == 'e');
    auVar5[6] = -(param_2[6] == '_');
    auVar5[7] = -(param_2[7] == 'j');
    auVar5[8] = -(param_2[8] == 's');
    auVar5[9] = -(param_2[9] == 'o');
    auVar5[10] = -(param_2[10] == 'n');
    auVar5[0xb] = -(param_2[0xb] == ':');
    auVar5[0xc] = -(param_2[0xc] == ':');
    auVar5[0xd] = -(param_2[0xd] == 'p');
    auVar5[0xe] = -(param_2[0xe] == 'r');
    auVar5[0xf] = -(param_2[0xf] == 'i');
    auVar5 = auVar5 & auVar6;
    if ((ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar5[0xf] >> 7) << 0xf) == 0xffff) {
      *param_1 = -1;
      return;
    }
    lVar2 = FUN_140361f10(0,0x1e);
    if (lVar2 == 0) {
      uVar3 = 1;
      param_3 = 0x1e;
LAB_14035279b:
      FUN_14046a627(uVar3,param_3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar4 = 0x1e;
  }
  else {
    if (param_3 < 0) {
      uVar3 = 0;
      goto LAB_14035279b;
    }
    if (param_3 == 0) {
      lVar2 = 1;
      lVar4 = 0;
      goto LAB_1403527ca;
    }
    lVar2 = FUN_140361f10(0,param_3);
    if (lVar2 == 0) {
      uVar3 = 1;
      goto LAB_14035279b;
    }
    lVar4 = param_3;
  }
  FUN_140469a10(lVar2,param_2,param_3);
LAB_1403527ca:
  *param_1 = lVar4;
  param_1[1] = lVar2;
  param_1[2] = param_3;
  return;
}


