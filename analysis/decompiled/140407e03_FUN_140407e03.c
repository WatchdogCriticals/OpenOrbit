// FUN_140407e03 @ 140407e03 size=90

undefined8 FUN_140407e03(char *param_1,char *param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  undefined8 uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  
  cVar1 = *param_1;
  if (cVar1 == *param_2) {
    if (cVar1 == '\0') {
      if (*(size_t *)(param_1 + 0x10) != *(size_t *)(param_2 + 0x10)) goto LAB_140407e3a;
      iVar3 = memcmp(*(void **)(param_1 + 8),*(void **)(param_2 + 8),*(size_t *)(param_1 + 0x10));
      uVar4 = CONCAT44(extraout_var,iVar3);
      bVar6 = iVar3 == 0;
    }
    else if (cVar1 == '\x01') {
      uVar4 = (ulonglong)*(uint *)(param_1 + 1);
      bVar6 = *(uint *)(param_1 + 1) == *(uint *)(param_2 + 1);
    }
    else {
      auVar7[0] = -(param_2[1] == param_1[1]);
      auVar7[1] = -(param_2[2] == param_1[2]);
      auVar7[2] = -(param_2[3] == param_1[3]);
      auVar7[3] = -(param_2[4] == param_1[4]);
      auVar7[4] = -(param_2[5] == param_1[5]);
      auVar7[5] = -(param_2[6] == param_1[6]);
      auVar7[6] = -(param_2[7] == param_1[7]);
      auVar7[7] = -(param_2[8] == param_1[8]);
      auVar7[8] = -(param_2[9] == param_1[9]);
      auVar7[9] = -(param_2[10] == param_1[10]);
      auVar7[10] = -(param_2[0xb] == param_1[0xb]);
      auVar7[0xb] = -(param_2[0xc] == param_1[0xc]);
      auVar7[0xc] = -(param_2[0xd] == param_1[0xd]);
      auVar7[0xd] = -(param_2[0xe] == param_1[0xe]);
      auVar7[0xe] = -(param_2[0xf] == param_1[0xf]);
      auVar7[0xf] = -(param_2[0x10] == param_1[0x10]);
      uVar2 = (ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe | (ushort)(auVar7[0xf] >> 7) << 0xf;
      uVar4 = (ulonglong)uVar2;
      bVar6 = uVar2 == 0xffff;
    }
    uVar5 = CONCAT71((int7)(uVar4 >> 8),bVar6);
  }
  else {
LAB_140407e3a:
    uVar5 = 0;
  }
  return uVar5;
}


