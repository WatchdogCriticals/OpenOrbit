// FUN_140114ce8 @ 140114ce8 size=228

void FUN_140114ce8(undefined1 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  char *pcVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 local_9;
  
  plVar2 = (longlong *)*param_2;
  lVar3 = param_2[1];
  pcVar4 = (char *)param_2[2];
  if (lVar3 == 6) {
    if (*(short *)((longlong)plVar2 + 4) == 0x6576 && (int)*plVar2 == 0x69746361) {
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) goto LAB_140114db3;
      param_1[1] = 1;
LAB_140114d92:
      uVar5 = 0;
      goto LAB_140114d94;
    }
LAB_140114d9c:
    uVar6 = FUN_140487f00(plVar2,lVar3,&PTR_s_followsWindowActiveStateactivein_1404ee1c0,3);
  }
  else {
    if (lVar3 != 0x18) {
      if ((lVar3 == 8) && (*plVar2 == 0x6576697463616e69)) {
        if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) goto LAB_140114db3;
        param_1[1] = 2;
        goto LAB_140114d92;
      }
      goto LAB_140114d9c;
    }
    lVar1 = plVar2[2];
    auVar8[0] = -((char)lVar1 == 'i');
    auVar8[1] = -((char)((ulonglong)lVar1 >> 8) == 'v');
    auVar8[2] = -((char)((ulonglong)lVar1 >> 0x10) == 'e');
    auVar8[3] = -((char)((ulonglong)lVar1 >> 0x18) == 'S');
    auVar8[4] = -((char)((ulonglong)lVar1 >> 0x20) == 't');
    auVar8[5] = -((char)((ulonglong)lVar1 >> 0x28) == 'a');
    auVar8[6] = -((char)((ulonglong)lVar1 >> 0x30) == 't');
    auVar8[7] = -((char)((ulonglong)lVar1 >> 0x38) == 'e');
    auVar8[8] = 0xff;
    auVar8[9] = 0xff;
    auVar8[10] = 0xff;
    auVar8[0xb] = 0xff;
    auVar8[0xc] = 0xff;
    auVar8[0xd] = 0xff;
    auVar8[0xe] = 0xff;
    auVar8[0xf] = 0xff;
    auVar7[0] = -((char)*plVar2 == 'f');
    auVar7[1] = -(*(char *)((longlong)plVar2 + 1) == 'o');
    auVar7[2] = -(*(char *)((longlong)plVar2 + 2) == 'l');
    auVar7[3] = -(*(char *)((longlong)plVar2 + 3) == 'l');
    auVar7[4] = -(*(char *)((longlong)plVar2 + 4) == 'o');
    auVar7[5] = -(*(char *)((longlong)plVar2 + 5) == 'w');
    auVar7[6] = -(*(char *)((longlong)plVar2 + 6) == 's');
    auVar7[7] = -(*(char *)((longlong)plVar2 + 7) == 'W');
    auVar7[8] = -((char)plVar2[1] == 'i');
    auVar7[9] = -(*(char *)((longlong)plVar2 + 9) == 'n');
    auVar7[10] = -(*(char *)((longlong)plVar2 + 10) == 'd');
    auVar7[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == 'o');
    auVar7[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == 'w');
    auVar7[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'A');
    auVar7[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == 'c');
    auVar7[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 't');
    auVar7 = auVar7 & auVar8;
    if ((ushort)((ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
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
                 (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar7[0xf] >> 7) << 0xf) != 0xffff) goto LAB_140114d9c;
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      param_1[1] = 0;
      goto LAB_140114d92;
    }
LAB_140114db3:
    uVar6 = FUN_14047d3ed(pcVar4,&local_9,&DAT_140566ee8);
  }
  *(undefined8 *)(param_1 + 8) = uVar6;
  uVar5 = 1;
LAB_140114d94:
  *param_1 = uVar5;
  return;
}


