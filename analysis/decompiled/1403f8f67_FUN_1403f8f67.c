// FUN_1403f8f67 @ 1403f8f67 size=124

undefined8 FUN_1403f8f67(undefined8 *param_1,code *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char local_28;
  char cStack_27;
  char cStack_26;
  char cStack_25;
  char cStack_24;
  char cStack_23;
  char cStack_22;
  char cStack_21;
  char cStack_20;
  char cStack_1f;
  char cStack_1e;
  char cStack_1d;
  char cStack_1c;
  char cStack_1b;
  char cStack_1a;
  char cStack_19;
  
  (*param_2)(&local_28,param_1);
  auVar1[0] = -(local_28 == 'A');
  auVar1[1] = -(cStack_27 == ' ');
  auVar1[2] = -(cStack_26 == 'Z');
  auVar1[3] = -(cStack_25 == -0x14);
  auVar1[4] = -(cStack_24 == -10);
  auVar1[5] = -(cStack_23 == '\b');
  auVar1[6] = -(cStack_22 == '\x1f');
  auVar1[7] = -(cStack_21 == '#');
  auVar1[8] = -(cStack_20 == -0x5b);
  auVar1[9] = -(cStack_1f == -0x65);
  auVar1[10] = -(cStack_1e == 'O');
  auVar1[0xb] = -(cStack_1d == -0x32);
  auVar1[0xc] = -(cStack_1c == -0x77);
  auVar1[0xd] = -(cStack_1b == 'l');
  auVar1[0xe] = -(cStack_1a == '#');
  auVar1[0xf] = -(cStack_19 == '`');
  if ((ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(auVar1[0xf] >> 7) << 0xf) ==
      0xffff) {
    param_1 = param_1 + 1;
  }
  else {
    (*param_2)(&local_28,param_1);
    auVar2[0] = -(local_28 == '\\');
    auVar2[1] = -(cStack_27 == -10);
    auVar2[2] = -(cStack_26 == -0x17);
    auVar2[3] = -(cStack_25 == '_');
    auVar2[4] = -(cStack_24 == -0x24);
    auVar2[5] = -(cStack_23 == '\x02');
    auVar2[6] = -(cStack_22 == -10);
    auVar2[7] = -(cStack_21 == -0x47);
    auVar2[8] = -(cStack_20 == -0xf);
    auVar2[9] = -(cStack_1f == -0x3f);
    auVar2[10] = -(cStack_1e == 'p');
    auVar2[0xb] = -(cStack_1d == 'l');
    auVar2[0xc] = -(cStack_1c == -0xe);
    auVar2[0xd] = -(cStack_1b == 'a');
    auVar2[0xe] = -(cStack_1a == -0x3f);
    auVar2[0xf] = -(cStack_19 == '$');
    if ((ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(auVar2[0xf] >> 7) << 0xf)
        != 0xffff) {
      return 0;
    }
  }
  return *param_1;
}


