// FUN_1402c1058 @ 1402c1058 size=87

undefined8 FUN_1402c1058(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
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
  
  (**(code **)(param_2 + 0x38))(&local_28,param_1);
  auVar1[0] = -(local_28 == '0');
  auVar1[1] = -(cStack_27 == -0x3d);
  auVar1[2] = -(cStack_26 == -0x51);
  auVar1[3] = -(cStack_25 == 'c');
  auVar1[4] = -(cStack_24 == '&');
  auVar1[5] = -(cStack_23 == 'R');
  auVar1[6] = -(cStack_22 == ';');
  auVar1[7] = -(cStack_21 == -0x43);
  auVar1[8] = -(cStack_20 == -0x5a);
  auVar1[9] = -(cStack_1f == -0x12);
  auVar1[10] = -(cStack_1e == -0x67);
  auVar1[0xb] = -(cStack_1d == 'b');
  auVar1[0xc] = -(cStack_1c == -0x32);
  auVar1[0xd] = -(cStack_1b == '\n');
  auVar1[0xe] = -(cStack_1a == -0x16);
  auVar1[0xf] = -(cStack_19 == '\x0f');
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
    FUN_14003010a(param_1,param_2);
    param_1 = 1;
  }
  return param_1;
}


