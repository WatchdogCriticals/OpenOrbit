// FUN_140182b4d @ 140182b4d size=699

void FUN_140182b4d(undefined8 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  puVar2 = (undefined4 *)FUN_140361f10(0,7);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)((longlong)puVar2 + 3) = 0x30303030;
    *puVar2 = 0x30303023;
    puVar3 = (undefined4 *)FUN_140361f10(0,7);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)((longlong)puVar3 + 3) = 0x66666238;
      *puVar3 = 0x38643323;
      puVar4 = (undefined8 *)FUN_140361f10(0,0x48);
      if (puVar4 == (undefined8 *)0x0) {
        FUN_14046a644(8,0x48);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      puVar5 = (undefined4 *)FUN_140361f10(0,7);
      if (puVar5 != (undefined4 *)0x0) {
        *(undefined4 *)((longlong)puVar5 + 3) = 0x74706774;
        *puVar5 = 0x74616863;
        puVar6 = (undefined4 *)FUN_140361f10(0,6);
        if (puVar6 != (undefined4 *)0x0) {
          *(undefined2 *)(puVar6 + 1) = 0x6564;
          *puVar6 = 0x75616c63;
          puVar7 = (undefined4 *)FUN_140361f10(0,6);
          if (puVar7 != (undefined4 *)0x0) {
            *(undefined2 *)(puVar7 + 1) = 0x696e;
            *puVar7 = 0x696d6567;
            *puVar4 = 7;
            puVar4[1] = puVar5;
            puVar4[2] = 7;
            puVar4[3] = 6;
            puVar4[4] = puVar6;
            puVar4[5] = 6;
            puVar4[6] = 6;
            puVar4[7] = puVar7;
            puVar4[8] = 6;
            puVar5 = (undefined4 *)FUN_140361f10(0,5);
            if (puVar5 != (undefined4 *)0x0) {
              *(undefined1 *)(puVar5 + 1) = 0x56;
              *puVar5 = 0x2b746c41;
              *param_1 = 7;
              param_1[1] = puVar2;
              param_1[2] = 7;
              param_1[3] = 7;
              param_1[4] = puVar3;
              param_1[5] = 7;
              param_1[0xf] = 0x3ff0000000000000;
              param_1[0x10] = 0x3ff0000000000000;
              *(undefined1 *)((longlong)param_1 + 0xe5) = 1;
              param_1[0x11] = 0;
              param_1[0x12] = 0x4020000000000000;
              param_1[0x13] = 0x3ff0000000000000;
              *(undefined1 *)((longlong)param_1 + 0xc4) = 1;
              param_1[0x15] = 0x15e00000050;
              *(undefined8 *)((longlong)param_1 + 0xc5) = 0x101010100000101;
              param_1[0x16] = 0x177000000fa0;
              *(undefined2 *)((longlong)param_1 + 0xcd) = 1;
              *(undefined4 *)(param_1 + 0x17) = 5000;
              *(undefined1 *)((longlong)param_1 + 0xcf) = 1;
              param_1[6] = 0;
              param_1[7] = 8;
              param_1[8] = 0;
              *(undefined2 *)(param_1 + 0x1a) = 0;
              param_1[9] = 3;
              param_1[10] = puVar4;
              param_1[0xb] = 3;
              *(undefined4 *)((longlong)param_1 + 0xd2) = 0x1010101;
              *(undefined1 *)((longlong)param_1 + 0xd6) = 1;
              *(undefined1 *)((longlong)param_1 + 0xe6) = 0x14;
              *(undefined2 *)((longlong)param_1 + 0xd7) = 0x101;
              *(undefined4 *)((longlong)param_1 + 0xbc) = 2000;
              *(undefined8 *)((longlong)param_1 + 0xd9) = 0x100010101010101;
              *(undefined2 *)((longlong)param_1 + 0xe7) = 0x5a5a;
              param_1[0xc] = 5;
              param_1[0xd] = puVar5;
              param_1[0xe] = 5;
              param_1[0x14] = 0;
              *(undefined4 *)((longlong)param_1 + 0xe1) = 0x1010101;
              *(undefined4 *)(param_1 + 0x18) = 2;
              return;
            }
            uVar8 = 5;
            goto LAB_140182e01;
          }
        }
        uVar8 = 6;
        goto LAB_140182e01;
      }
    }
  }
  uVar8 = 7;
LAB_140182e01:
  FUN_14046a627(1,uVar8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


