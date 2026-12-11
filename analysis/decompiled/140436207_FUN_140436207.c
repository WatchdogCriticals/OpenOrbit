// FUN_140436207 @ 140436207 size=366

void FUN_140436207(longlong *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  longlong lVar4;
  int *piVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong local_110;
  int *piStack_108;
  longlong local_100;
  int local_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int local_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined8 local_90;
  undefined8 local_88 [10];
  
  FUN_1403fde93(&local_c0);
  if (local_c0 == -1) {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
  }
  else {
    piVar5 = (int *)FUN_140361f10(0,0xe0);
    if (piVar5 == (int *)0x0) {
      FUN_14046a627(8,0xe0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    *(undefined8 *)(piVar5 + 0xc) = local_90;
    piVar5[8] = local_a0;
    piVar5[9] = iStack_9c;
    piVar5[10] = iStack_98;
    piVar5[0xb] = iStack_94;
    piVar5[4] = local_b0;
    piVar5[5] = iStack_ac;
    piVar5[6] = iStack_a8;
    piVar5[7] = iStack_a4;
    *piVar5 = local_c0;
    piVar5[1] = iStack_bc;
    piVar5[2] = iStack_b8;
    piVar5[3] = iStack_b4;
    local_110 = 4;
    local_100 = 1;
    puVar7 = local_88;
    for (lVar6 = 10; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar7 = *param_2;
      param_2 = param_2 + 1;
      puVar7 = puVar7 + 1;
    }
    lVar6 = 0;
    piStack_108 = piVar5;
    while( true ) {
      lVar4 = local_100;
      FUN_1403fde93(&local_f8,local_88);
      if (local_f8 == -1) break;
      if (lVar4 == local_110) {
        FUN_14046c962(&local_110,lVar4,1,8,0x38);
        piVar5 = piStack_108;
      }
      *(undefined8 *)(lVar6 + 0x68 + (longlong)piVar5) = local_c8;
      puVar1 = (undefined4 *)(lVar6 + 0x58 + (longlong)piVar5);
      *puVar1 = local_d8;
      puVar1[1] = uStack_d4;
      puVar1[2] = uStack_d0;
      puVar1[3] = uStack_cc;
      puVar1 = (undefined4 *)(lVar6 + 0x48 + (longlong)piVar5);
      *puVar1 = local_e8;
      puVar1[1] = uStack_e4;
      puVar1[2] = uStack_e0;
      puVar1[3] = uStack_dc;
      piVar2 = (int *)(lVar6 + 0x38 + (longlong)piVar5);
      *piVar2 = local_f8;
      piVar2[1] = iStack_f4;
      piVar2[2] = iStack_f0;
      piVar2[3] = iStack_ec;
      local_100 = lVar4 + 1;
      lVar6 = lVar6 + 0x38;
    }
    param_1[2] = local_100;
    *param_1 = local_110;
    param_1[1] = (longlong)piStack_108;
  }
  return;
}


