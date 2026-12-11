// FUN_140037176 @ 140037176 size=341

void FUN_140037176(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  HANDLE hHeap;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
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
  
  puVar13 = (undefined8 *)*param_2;
  if (puVar13 == (undefined8 *)0x0) {
    puVar13 = (undefined8 *)FUN_140361f10(0,0x20);
    if (puVar13 == (undefined8 *)0x0) {
      uVar16 = 8;
      uVar18 = 0x20;
      goto LAB_1400372c4;
    }
    puVar13[2] = 0;
    puVar13[3] = 0;
    *puVar13 = &DAT_140576b30;
    puVar13[1] = 0;
    *param_2 = puVar13;
  }
  puVar14 = (undefined8 *)FUN_140361f10(0,0x40);
  if (puVar14 != (undefined8 *)0x0) {
    uVar16 = *param_3;
    uVar18 = param_3[1];
    uVar2 = *(undefined4 *)(param_3 + 2);
    uVar3 = *(undefined4 *)((longlong)param_3 + 0x14);
    uVar4 = *(undefined4 *)(param_3 + 3);
    uVar5 = *(undefined4 *)((longlong)param_3 + 0x1c);
    uVar6 = *(undefined4 *)(param_3 + 4);
    uVar7 = *(undefined4 *)((longlong)param_3 + 0x24);
    uVar8 = *(undefined4 *)(param_3 + 5);
    uVar9 = *(undefined4 *)((longlong)param_3 + 0x2c);
    uVar10 = *(undefined4 *)((longlong)param_3 + 0x34);
    uVar11 = *(undefined4 *)(param_3 + 7);
    uVar12 = *(undefined4 *)((longlong)param_3 + 0x3c);
    *(undefined4 *)(puVar14 + 6) = *(undefined4 *)(param_3 + 6);
    *(undefined4 *)((longlong)puVar14 + 0x34) = uVar10;
    *(undefined4 *)(puVar14 + 7) = uVar11;
    *(undefined4 *)((longlong)puVar14 + 0x3c) = uVar12;
    *(undefined4 *)(puVar14 + 4) = uVar6;
    *(undefined4 *)((longlong)puVar14 + 0x24) = uVar7;
    *(undefined4 *)(puVar14 + 5) = uVar8;
    *(undefined4 *)((longlong)puVar14 + 0x2c) = uVar9;
    *(undefined4 *)(puVar14 + 2) = uVar2;
    *(undefined4 *)((longlong)puVar14 + 0x14) = uVar3;
    *(undefined4 *)(puVar14 + 3) = uVar4;
    *(undefined4 *)((longlong)puVar14 + 0x1c) = uVar5;
    *puVar14 = uVar16;
    puVar14[1] = uVar18;
    puVar17 = &DAT_1404c1fa0;
    lVar15 = FUN_140029e5b(puVar13,&DAT_1404c1fa0,puVar14,&DAT_1404c1fb0);
    if (lVar15 != 0) {
      puVar13 = (undefined8 *)(*(code *)puVar17[7])(lVar15);
      (*(code *)puVar17[3])(&local_38,puVar13);
      auVar19[0] = -(local_38 == ':');
      auVar19[1] = -(cStack_37 == '\x13');
      auVar19[2] = -(cStack_36 == -0x1a);
      auVar19[3] = -(cStack_35 == '1');
      auVar19[4] = -(cStack_34 == '2');
      auVar19[5] = -(cStack_33 == -0x3e);
      auVar19[6] = -(cStack_32 == -0x26);
      auVar19[7] = -(cStack_31 == ')');
      auVar19[8] = -(cStack_30 == -0x71);
      auVar19[9] = -(cStack_2f == -1);
      auVar19[10] = -(cStack_2e == 'c');
      auVar19[0xb] = -(cStack_2d == -0x52);
      auVar19[0xc] = -(cStack_2c == '.');
      auVar19[0xd] = -(cStack_2b == '3');
      auVar19[0xe] = -(cStack_2a == '\0');
      auVar19[0xf] = -(cStack_29 == '\x04');
      if ((ushort)((ushort)(SUB161(auVar19 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar19[0xf] >> 7) << 0xf) == 0xffff) {
        uVar16 = *puVar13;
        uVar18 = puVar13[1];
        uVar2 = *(undefined4 *)(puVar13 + 2);
        uVar3 = *(undefined4 *)((longlong)puVar13 + 0x14);
        uVar4 = *(undefined4 *)(puVar13 + 3);
        uVar5 = *(undefined4 *)((longlong)puVar13 + 0x1c);
        uVar6 = *(undefined4 *)(puVar13 + 4);
        uVar7 = *(undefined4 *)((longlong)puVar13 + 0x24);
        uVar8 = *(undefined4 *)(puVar13 + 5);
        uVar9 = *(undefined4 *)((longlong)puVar13 + 0x2c);
        uVar10 = *(undefined4 *)((longlong)puVar13 + 0x34);
        uVar11 = *(undefined4 *)(puVar13 + 7);
        uVar12 = *(undefined4 *)((longlong)puVar13 + 0x3c);
        *(undefined4 *)(param_1 + 6) = *(undefined4 *)(puVar13 + 6);
        *(undefined4 *)((longlong)param_1 + 0x34) = uVar10;
        *(undefined4 *)(param_1 + 7) = uVar11;
        *(undefined4 *)((longlong)param_1 + 0x3c) = uVar12;
        *(undefined4 *)(param_1 + 4) = uVar6;
        *(undefined4 *)((longlong)param_1 + 0x24) = uVar7;
        *(undefined4 *)(param_1 + 5) = uVar8;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uVar9;
        *(undefined4 *)(param_1 + 2) = uVar2;
        *(undefined4 *)((longlong)param_1 + 0x14) = uVar3;
        *(undefined4 *)(param_1 + 3) = uVar4;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uVar5;
        *param_1 = uVar16;
        param_1[1] = uVar18;
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,puVar13);
        return;
      }
      if ((code *)*puVar17 != (code *)0x0) {
        (*(code *)*puVar17)(puVar13);
      }
      if (puVar17[1] != 0) {
        FUN_140006e1f(puVar13,puVar17[2]);
      }
    }
    *(undefined2 *)param_1 = 2;
    return;
  }
  uVar16 = 4;
  uVar18 = 0x40;
LAB_1400372c4:
  FUN_14046a644(uVar16,uVar18);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


