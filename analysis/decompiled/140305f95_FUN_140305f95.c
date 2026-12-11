// FUN_140305f95 @ 140305f95 size=73

undefined8 FUN_140305f95(char *param_1,char *param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  
  if (*param_1 == *param_2) {
    if (*param_1 == '\0') {
      uVar3 = FUN_14034a235(param_1 + 8,param_2 + 8);
      return uVar3;
    }
    if (param_1[1] == param_2[1]) {
      if (param_1[1] == '\0') {
        uVar2 = (ulonglong)*(uint *)(param_1 + 2);
        bVar4 = *(uint *)(param_1 + 2) == *(uint *)(param_2 + 2);
      }
      else {
        auVar5[0] = -(param_2[2] == param_1[2]);
        auVar5[1] = -(param_2[3] == param_1[3]);
        auVar5[2] = -(param_2[4] == param_1[4]);
        auVar5[3] = -(param_2[5] == param_1[5]);
        auVar5[4] = -(param_2[6] == param_1[6]);
        auVar5[5] = -(param_2[7] == param_1[7]);
        auVar5[6] = -(param_2[8] == param_1[8]);
        auVar5[7] = -(param_2[9] == param_1[9]);
        auVar5[8] = -(param_2[10] == param_1[10]);
        auVar5[9] = -(param_2[0xb] == param_1[0xb]);
        auVar5[10] = -(param_2[0xc] == param_1[0xc]);
        auVar5[0xb] = -(param_2[0xd] == param_1[0xd]);
        auVar5[0xc] = -(param_2[0xe] == param_1[0xe]);
        auVar5[0xd] = -(param_2[0xf] == param_1[0xf]);
        auVar5[0xe] = -(param_2[0x10] == param_1[0x10]);
        auVar5[0xf] = -(param_2[0x11] == param_1[0x11]);
        uVar1 = (ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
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
                (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe | (ushort)(auVar5[0xf] >> 7) << 0xf;
        uVar2 = (ulonglong)uVar1;
        bVar4 = uVar1 == 0xffff;
      }
      return CONCAT71((int7)(uVar2 >> 8),bVar4);
    }
  }
  return 0;
}


