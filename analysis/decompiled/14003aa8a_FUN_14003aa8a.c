// FUN_14003aa8a @ 14003aa8a size=85

void FUN_14003aa8a(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  char local_38;
  char cStack_37;
  char cStack_36;
  char cStack_35;
  char cStack_34;
  char cStack_33;
  char cStack_32;
  char cStack_31;
  char cStack_30;
  char cStack_2f;
  char cStack_2e;
  char cStack_2d;
  char cStack_2c;
  char cStack_2b;
  char cStack_2a;
  char cStack_29;
  
  uVar1 = *param_2;
  (**(code **)(param_2[1] + 0x20))(&local_38,uVar1);
  auVar2[0] = -(local_38 == '3');
  auVar2[1] = -(cStack_37 == -0x4c);
  auVar2[2] = -(cStack_36 == -0x16);
  auVar2[3] = -(cStack_35 == '\x02');
  auVar2[4] = -(cStack_34 == '`');
  auVar2[5] = -(cStack_33 == -7);
  auVar2[6] = -(cStack_32 == -0xc);
  auVar2[7] = -(cStack_31 == -0x5a);
  auVar2[8] = -(cStack_30 == -0x7e);
  auVar2[9] = -(cStack_2f == -0x78);
  auVar2[10] = -(cStack_2e == -0x55);
  auVar2[0xb] = -(cStack_2d == -0x32);
  auVar2[0xc] = -(cStack_2c == 's');
  auVar2[0xd] = -(cStack_2b == -0x37);
  auVar2[0xe] = -(cStack_2a == -7);
  auVar2[0xf] = -(cStack_29 == -0x2a);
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
               (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(auVar2[0xf] >> 7) << 0xf) ==
      0xffff) {
    FUN_1403f78f6(uVar1,param_3,param_4);
  }
  return;
}


