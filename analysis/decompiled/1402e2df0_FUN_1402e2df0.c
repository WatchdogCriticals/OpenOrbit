// FUN_1402e2df0 @ 1402e2df0 size=1025

void FUN_1402e2df0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  longlong *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong *plVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  longlong *plVar22;
  code *pcVar23;
  undefined1 uVar24;
  undefined8 uVar25;
  longlong *plVar26;
  undefined1 uVar27;
  undefined8 uVar28;
  ulonglong uVar29;
  longlong *plVar30;
  undefined1 local_11d;
  undefined4 local_114;
  undefined4 local_110;
  undefined3 uStack_10c;
  undefined8 local_108;
  undefined8 local_f8;
  longlong *local_f0;
  longlong *local_e8;
  undefined8 local_e0;
  longlong *local_d8;
  longlong *local_d0;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_5f;
  undefined3 uStack_5b;
  undefined8 local_58;
  undefined8 uStack_50;
  
  uVar2 = *(undefined1 *)((longlong)param_2 + 0xea);
  uVar9 = *(undefined2 *)(param_2 + 0x1d);
  plVar12 = (longlong *)param_2[0x1a];
  LOCK();
  lVar1 = *plVar12;
  *plVar12 = *plVar12 + 1;
  UNLOCK();
  if (*plVar12 == 0 || SCARRY8(lVar1,1) != *plVar12 < 0) goto LAB_1402e31ef;
  uVar13 = param_2[0x1b];
  uVar3 = *(undefined1 *)(param_2 + 8);
  plVar26 = (longlong *)CONCAT71((int7)((ulonglong)param_3 >> 8),uVar3);
  uVar10 = *(undefined2 *)((longlong)param_2 + 0x45);
  uVar4 = *(undefined1 *)((longlong)param_2 + 0x47);
  uVar11 = *(undefined4 *)((longlong)param_2 + 0x41);
  uVar5 = *(undefined1 *)((longlong)param_2 + 0x4a);
  uVar6 = *(undefined1 *)(param_2 + 9);
  uVar7 = *(undefined1 *)((longlong)param_2 + 0x49);
  uVar25 = CONCAT71((int7)((ulonglong)param_2 >> 8),uVar7);
  uVar14 = *param_2;
  uVar15 = param_2[1];
  plVar16 = (longlong *)param_2[2];
  uVar17 = param_2[3];
  uVar18 = param_2[4];
  uVar19 = param_2[5];
  uVar20 = param_2[6];
  uVar21 = param_2[7];
  if (*(int *)(param_2 + 0xb) == -2) {
    uVar24 = (undefined1)param_2[0xc];
    uVar28 = uVar13;
    local_80 = (**(code **)(param_2[0xd] + 0x28))();
    uVar27 = (undefined1)uVar28;
    local_114 = 0xfffffffe;
    local_78 = uVar25;
    uVar29 = uVar17;
    plVar30 = plVar16;
  }
  else {
    local_d0 = (longlong *)param_2[0x11];
    LOCK();
    lVar1 = *local_d0;
    *local_d0 = *local_d0 + 1;
    UNLOCK();
    if (*local_d0 == 0 || SCARRY8(lVar1,1) != *local_d0 < 0) goto LAB_1402e31ef;
    local_d8 = (longlong *)param_2[0x12];
    LOCK();
    lVar1 = *local_d8;
    *local_d8 = *local_d8 + 1;
    UNLOCK();
    if (*local_d8 == 0 || SCARRY8(lVar1,1) != *local_d8 < 0) goto LAB_1402e31ef;
    local_e0 = param_2[0x13];
    local_e8 = (longlong *)param_2[0x14];
    LOCK();
    lVar1 = *local_e8;
    *local_e8 = *local_e8 + 1;
    UNLOCK();
    if (*local_e8 == 0 || SCARRY8(lVar1,1) != *local_e8 < 0) goto LAB_1402e31ef;
    local_f0 = (longlong *)param_2[0x15];
    LOCK();
    lVar1 = *local_f0;
    *local_f0 = *local_f0 + 1;
    UNLOCK();
    if (*local_f0 == 0 || SCARRY8(lVar1,1) != *local_f0 < 0) goto LAB_1402e31ef;
    plVar30 = (longlong *)param_2[0x16];
    LOCK();
    lVar1 = *plVar30;
    *plVar30 = *plVar30 + 1;
    UNLOCK();
    if (*plVar30 == 0 || SCARRY8(lVar1,1) != *plVar30 < 0) goto LAB_1402e31ef;
    uVar27 = *(undefined1 *)(param_2 + 0x19);
    local_114 = *(undefined4 *)(param_2 + 0xb);
    local_f8 = param_2[10];
    bVar8 = *(byte *)((longlong)param_2 + 0xc9);
    local_11d = *(undefined1 *)((longlong)param_2 + 0xca);
    uVar24 = 2;
    if (*(char *)(param_2 + 0x10) != '\x02') {
      (**(code **)param_2[0xc])(&local_80,param_2 + 0xf,param_2[0xd],param_2[0xe]);
      uVar24 = *(undefined1 *)(param_2 + 0x10);
      local_108 = uVar21;
    }
    uVar29 = (ulonglong)bVar8;
    plVar26 = (longlong *)param_2[0x17];
    if (plVar26 != (longlong *)0x0) {
      LOCK();
      lVar1 = *plVar26;
      *plVar26 = *plVar26 + 1;
      UNLOCK();
      if (*plVar26 == 0 || SCARRY8(lVar1,1) != *plVar26 < 0) goto LAB_1402e31ef;
      local_108 = param_2[0x18];
    }
    local_58 = local_70;
    uStack_50 = uStack_68;
    local_110 = local_5f;
    uStack_10c = uStack_5b;
  }
  plVar22 = (longlong *)param_2[0x1c];
  if (plVar22 != (longlong *)0x0) {
    LOCK();
    lVar1 = *plVar22;
    *plVar22 = *plVar22 + 1;
    UNLOCK();
    if (*plVar22 == 0 || SCARRY8(lVar1,1) != *plVar22 < 0) {
LAB_1402e31ef:
                    /* WARNING: Does not return */
      pcVar23 = (code *)invalidInstructionException();
      (*pcVar23)();
    }
  }
  *(undefined2 *)(param_1 + 0x1d) = uVar9;
  *(undefined1 *)((longlong)param_1 + 0xea) = uVar2;
  param_1[10] = local_f8;
  *(undefined4 *)(param_1 + 0xb) = local_114;
  param_1[0xc] = local_80;
  param_1[0xd] = local_78;
  param_1[0xe] = local_58;
  param_1[0xf] = uStack_50;
  *(undefined1 *)(param_1 + 0x10) = uVar24;
  *(undefined4 *)((longlong)param_1 + 0x81) = local_110;
  *(uint *)((longlong)param_1 + 0x84) = CONCAT31(uStack_10c,local_110._3_1_);
  param_1[0x11] = local_d0;
  param_1[0x12] = local_d8;
  param_1[0x13] = local_e0;
  param_1[0x14] = local_e8;
  param_1[0x15] = local_f0;
  param_1[0x16] = plVar30;
  param_1[0x17] = plVar26;
  param_1[0x18] = local_108;
  *(undefined1 *)(param_1 + 0x19) = uVar27;
  *(char *)((longlong)param_1 + 0xc9) = (char)uVar29;
  *(undefined1 *)((longlong)param_1 + 0xca) = local_11d;
  param_1[0x1a] = plVar12;
  param_1[0x1b] = uVar13;
  *param_1 = uVar14;
  param_1[1] = uVar15;
  param_1[2] = plVar16;
  param_1[3] = uVar17;
  param_1[4] = uVar18;
  param_1[5] = uVar19;
  param_1[6] = uVar20;
  param_1[7] = uVar21;
  *(undefined1 *)(param_1 + 8) = uVar3;
  *(undefined1 *)((longlong)param_1 + 0x47) = uVar4;
  *(undefined2 *)((longlong)param_1 + 0x45) = uVar10;
  *(undefined4 *)((longlong)param_1 + 0x41) = uVar11;
  *(undefined1 *)(param_1 + 9) = uVar6;
  *(undefined1 *)((longlong)param_1 + 0x49) = uVar7;
  *(undefined1 *)((longlong)param_1 + 0x4a) = uVar5;
  param_1[0x1c] = plVar22;
  return;
}


