// FUN_14026b605 @ 14026b605 size=304

void FUN_14026b605(undefined1 *param_1,longlong *param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  switch(param_3) {
  case 2:
    if ((short)*param_2 == 0x6469) {
      uVar1 = 0;
      goto LAB_14026b726;
    }
    break;
  case 4:
    if ((int)*param_2 == 0x756e656d) {
      uVar1 = 1;
      goto LAB_14026b726;
    }
    if ((int)*param_2 == 0x6e6f6369) {
      uVar1 = 2;
      goto LAB_14026b726;
    }
    break;
  case 5:
    if (*(char *)((longlong)param_2 + 4) == 'e' && (int)*param_2 == 0x6c746974) {
      uVar1 = 4;
      goto LAB_14026b726;
    }
    break;
  case 7:
    if (*(int *)((longlong)param_2 + 3) == 0x7069746c && (int)*param_2 == 0x6c6f6f74) {
      uVar1 = 3;
      goto LAB_14026b726;
    }
    break;
  case 0xb:
    if (*(longlong *)((longlong)param_2 + 3) == 0x6874615072694470 && *param_2 == 0x50726944706d6574
       ) {
      uVar1 = 5;
      goto LAB_14026b726;
    }
    break;
  case 0xe:
    if (*(longlong *)((longlong)param_2 + 6) == 0x6574616c706d6554 && *param_2 == 0x655473416e6f6369
       ) {
      uVar1 = 6;
      goto LAB_14026b726;
    }
    break;
  case 0xf:
    if (*(longlong *)((longlong)param_2 + 7) == 0x6b63696c43746665 && *param_2 == 0x654c6e4f756e656d
       ) {
      uVar1 = 7;
      goto LAB_14026b726;
    }
    break;
  case 0x13:
    auVar3[0] = -(*(char *)((longlong)param_2 + 3) == 'w');
    auVar3[1] = -(*(char *)((longlong)param_2 + 4) == 'M');
    auVar3[2] = -(*(char *)((longlong)param_2 + 5) == 'e');
    auVar3[3] = -(*(char *)((longlong)param_2 + 6) == 'n');
    auVar3[4] = -(*(char *)((longlong)param_2 + 7) == 'u');
    auVar3[5] = -((char)param_2[1] == 'O');
    auVar3[6] = -(*(char *)((longlong)param_2 + 9) == 'n');
    auVar3[7] = -(*(char *)((longlong)param_2 + 10) == 'L');
    auVar3[8] = -(*(char *)((longlong)param_2 + 0xb) == 'e');
    auVar3[9] = -(*(char *)((longlong)param_2 + 0xc) == 'f');
    auVar3[10] = -(*(char *)((longlong)param_2 + 0xd) == 't');
    auVar3[0xb] = -(*(char *)((longlong)param_2 + 0xe) == 'C');
    auVar3[0xc] = -(*(char *)((longlong)param_2 + 0xf) == 'l');
    auVar3[0xd] = -((char)param_2[2] == 'i');
    auVar3[0xe] = -(*(char *)((longlong)param_2 + 0x11) == 'c');
    auVar3[0xf] = -(*(char *)((longlong)param_2 + 0x12) == 'k');
    auVar2[0] = -((char)*param_2 == 's');
    auVar2[1] = -(*(char *)((longlong)param_2 + 1) == 'h');
    auVar2[2] = -(*(char *)((longlong)param_2 + 2) == 'o');
    auVar2[3] = -(*(char *)((longlong)param_2 + 3) == 'w');
    auVar2[4] = -(*(char *)((longlong)param_2 + 4) == 'M');
    auVar2[5] = -(*(char *)((longlong)param_2 + 5) == 'e');
    auVar2[6] = -(*(char *)((longlong)param_2 + 6) == 'n');
    auVar2[7] = -(*(char *)((longlong)param_2 + 7) == 'u');
    auVar2[8] = -((char)param_2[1] == 'O');
    auVar2[9] = -(*(char *)((longlong)param_2 + 9) == 'n');
    auVar2[10] = -(*(char *)((longlong)param_2 + 10) == 'L');
    auVar2[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'e');
    auVar2[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'f');
    auVar2[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 't');
    auVar2[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'C');
    auVar2[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'l');
    auVar2 = auVar2 & auVar3;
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
                 (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) == 0xffff) {
      uVar1 = 8;
      goto LAB_14026b726;
    }
  }
  uVar1 = 9;
LAB_14026b726:
  param_1[1] = uVar1;
  *param_1 = 0;
  return;
}


