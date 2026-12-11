// FUN_1402d3aa9 @ 1402d3aa9 size=295

void FUN_1402d3aa9(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  HANDLE hHeap;
  undefined8 *puVar10;
  undefined1 auVar11 [16];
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
  
  puVar7 = (undefined8 *)*param_2;
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)FUN_140361f10(0,0x20);
    if (puVar7 == (undefined8 *)0x0) goto LAB_1402d3bbf;
    puVar7[2] = 0;
    puVar7[3] = 0;
    *puVar7 = &DAT_140576b30;
    puVar7[1] = 0;
    *param_2 = puVar7;
  }
  puVar8 = (undefined8 *)FUN_140361f10(0,0x20);
  if (puVar8 != (undefined8 *)0x0) {
    uVar2 = *param_3;
    uVar3 = param_3[1];
    uVar4 = *(undefined4 *)((longlong)param_3 + 0x14);
    uVar5 = *(undefined4 *)(param_3 + 3);
    uVar6 = *(undefined4 *)((longlong)param_3 + 0x1c);
    *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)((longlong)puVar8 + 0x14) = uVar4;
    *(undefined4 *)(puVar8 + 3) = uVar5;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar6;
    *puVar8 = uVar2;
    puVar8[1] = uVar3;
    puVar10 = &DAT_140547e98;
    lVar9 = FUN_140029e5b(puVar7,&DAT_140547e98,puVar8,&PTR_LAB_140548058);
    if (lVar9 != 0) {
      puVar7 = (undefined8 *)(*(code *)puVar10[7])(lVar9);
      (*(code *)puVar10[3])(&local_38,puVar7);
      auVar11[0] = -(local_38 == 'A');
      auVar11[1] = -(cStack_37 == 'D');
      auVar11[2] = -(cStack_36 == '\x04');
      auVar11[3] = -(cStack_35 == '6');
      auVar11[4] = -(cStack_34 == -0x76);
      auVar11[5] = -(cStack_33 == -0x5b);
      auVar11[6] = -(cStack_32 == -0x6c);
      auVar11[7] = -(cStack_31 == -0x3b);
      auVar11[8] = -(cStack_30 == -0x6c);
      auVar11[9] = -(cStack_2f == '`');
      auVar11[10] = -(cStack_2e == -0x48);
      auVar11[0xb] = -(cStack_2d == -0x28);
      auVar11[0xc] = -(cStack_2c == -0x49);
      auVar11[0xd] = -(cStack_2b == -0x53);
      auVar11[0xe] = -(cStack_2a == -0x7a);
      auVar11[0xf] = -(cStack_29 == -0x5d);
      if ((ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar11[0xf] >> 7) << 0xf) == 0xffff) {
        uVar2 = *puVar7;
        uVar3 = puVar7[1];
        uVar4 = *(undefined4 *)((longlong)puVar7 + 0x14);
        uVar5 = *(undefined4 *)(puVar7 + 3);
        uVar6 = *(undefined4 *)((longlong)puVar7 + 0x1c);
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar7 + 2);
        *(undefined4 *)((longlong)param_1 + 0x14) = uVar4;
        *(undefined4 *)(param_1 + 3) = uVar5;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uVar6;
        *param_1 = uVar2;
        param_1[1] = uVar3;
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,puVar7);
        return;
      }
      if ((code *)*puVar10 != (code *)0x0) {
        (*(code *)*puVar10)(puVar7);
      }
      if (puVar10[1] != 0) {
        FUN_140006e1f(puVar7,puVar10[2]);
      }
    }
    *param_1 = 0xfffffffffffffffe;
    return;
  }
LAB_1402d3bbf:
  FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


