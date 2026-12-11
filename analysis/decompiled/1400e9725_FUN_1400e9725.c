// FUN_1400e9725 @ 1400e9725 size=230

void FUN_1400e9725(undefined8 *param_1,longlong param_2,longlong param_3,uint param_4)

{
  uint uVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  bool bVar8;
  undefined1 auVar9 [16];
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
  
  if (param_2 != 0) {
    while( true ) {
      lVar5 = (ulonglong)*(ushort *)(param_2 + 0xe6) << 2;
      uVar6 = 0xffffffffffffffff;
      do {
        if (lVar5 == 0) {
          uVar6 = (ulonglong)*(ushort *)(param_2 + 0xe6);
          goto LAB_1400e9780;
        }
        uVar1 = *(uint *)(param_2 + 0xbc + uVar6 * 4);
        uVar6 = uVar6 + 1;
        lVar5 = lVar5 + -4;
      } while ((char)((uVar1 < param_4) - (param_4 < uVar1)) == '\x01');
      if (uVar1 < param_4 == param_4 < uVar1) break;
LAB_1400e9780:
      bVar8 = param_3 == 0;
      param_3 = param_3 + -1;
      if (bVar8) goto LAB_1400e97ed;
      param_2 = *(longlong *)(param_2 + 0xe8 + uVar6 * 8);
    }
    lVar7 = uVar6 * 0x10;
    lVar5 = *(longlong *)(param_2 + 8 + lVar7);
    (**(code **)(lVar5 + 0x18))
              (&local_38,
               *(longlong *)(param_2 + lVar7) +
               (*(longlong *)(lVar5 + 0x10) - 1U & 0xfffffffffffffff0) + 0x10);
    auVar9[0] = -(local_38 == '\x1f');
    auVar9[1] = -(cStack_37 == -0x49);
    auVar9[2] = -(cStack_36 == -0x2c);
    auVar9[3] = -(cStack_35 == '*');
    auVar9[4] = -(cStack_34 == -0x33);
    auVar9[5] = -(cStack_33 == '0');
    auVar9[6] = -(cStack_32 == -0x4a);
    auVar9[7] = -(cStack_31 == -0x37);
    auVar9[8] = -(cStack_30 == '[');
    auVar9[9] = -(cStack_2f == -0x5b);
    auVar9[10] = -(cStack_2e == -6);
    auVar9[0xb] = -(cStack_2d == '\t');
    auVar9[0xc] = -(cStack_2c == '\x01');
    auVar9[0xd] = -(cStack_2b == 'R');
    auVar9[0xe] = -(cStack_2a == '\x1e');
    auVar9[0xf] = -(cStack_29 == -0x75);
    if ((ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) | (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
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
                 (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe | (ushort)(auVar9[0xf] >> 7) << 0xf)
        == 0xffff) {
      plVar2 = *(longlong **)(param_2 + lVar7);
      LOCK();
      lVar5 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
      if (*plVar2 == 0 || SCARRY8(lVar5,1) != *plVar2 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      param_1[1] = plVar2;
      uVar4 = 0xffffffffffffffff;
      goto LAB_1400e97fa;
    }
  }
LAB_1400e97ed:
  *(uint *)(param_1 + 1) = param_4;
  uVar4 = 0x800000000000001d;
LAB_1400e97fa:
  *param_1 = uVar4;
  return;
}


