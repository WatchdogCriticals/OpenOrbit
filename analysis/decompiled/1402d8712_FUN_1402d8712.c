// FUN_1402d8712 @ 1402d8712 size=1046

void FUN_1402d8712(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  code *pcVar20;
  undefined3 uVar21;
  undefined1 uVar22;
  undefined8 uVar23;
  longlong *plVar24;
  longlong *unaff_RBP;
  longlong *plVar25;
  undefined4 uVar26;
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined4 uStack_110;
  undefined3 uStack_10c;
  undefined8 *local_108;
  undefined8 local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  undefined8 local_d0;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_5f;
  undefined3 uStack_5b;
  undefined8 local_58;
  undefined8 uStack_50;
  
  plVar9 = (longlong *)param_2[0x1a];
  LOCK();
  lVar1 = *plVar9;
  *plVar9 = *plVar9 + 1;
  UNLOCK();
  if (*plVar9 != 0 && SCARRY8(lVar1,1) == *plVar9 < 0) {
    uVar10 = param_2[0x1b];
    plVar11 = (longlong *)param_2[0x1c];
    if (plVar11 != (longlong *)0x0) {
      LOCK();
      lVar1 = *plVar11;
      *plVar11 = *plVar11 + 1;
      UNLOCK();
      if (*plVar11 == 0 || SCARRY8(lVar1,1) != *plVar11 < 0) goto LAB_1402d8b26;
    }
    uVar2 = *(undefined1 *)(param_2 + 8);
    uVar3 = *(undefined1 *)((longlong)param_2 + 0x47);
    uVar21 = *(undefined3 *)((longlong)param_2 + 0x45);
    uVar8 = *(undefined4 *)((longlong)param_2 + 0x41);
    uVar4 = *(undefined1 *)((longlong)param_2 + 0x4a);
    uVar5 = *(undefined1 *)(param_2 + 9);
    uVar23 = CONCAT71((int7)((ulonglong)param_2 >> 8),uVar5);
    uVar6 = *(undefined1 *)((longlong)param_2 + 0x49);
    plVar25 = (longlong *)CONCAT71((int7)((ulonglong)param_3 >> 8),uVar6);
    uVar12 = *param_2;
    uVar13 = param_2[1];
    uVar14 = param_2[2];
    uVar15 = param_2[3];
    uVar16 = param_2[4];
    uVar17 = param_2[5];
    uVar18 = param_2[6];
    uVar19 = param_2[7];
    uVar7 = *(undefined1 *)((longlong)param_2 + 0xea);
    if (*(int *)(param_2 + 0xb) == -2) {
      uVar22 = (undefined1)param_2[0xc];
      local_80 = (**(code **)(param_2[0xd] + 0x28))();
      uVar26 = 0xfffffffe;
      local_78 = uVar23;
      plVar24 = plVar9;
LAB_1402d8970:
      *param_1 = 5;
      param_1[1] = uVar12;
      param_1[2] = uVar13;
      param_1[3] = uVar14;
      param_1[4] = uVar15;
      param_1[5] = uVar16;
      param_1[6] = uVar17;
      param_1[7] = uVar18;
      param_1[8] = uVar19;
      *(undefined1 *)(param_1 + 9) = uVar2;
      *(undefined1 *)((longlong)param_1 + 0x4f) = uVar3;
      *(undefined4 *)((longlong)param_1 + 0x49) = uVar8;
      *(short *)((longlong)param_1 + 0x4d) = (short)uVar21;
      *(undefined1 *)(param_1 + 10) = uVar5;
      *(undefined1 *)((longlong)param_1 + 0x51) = uVar6;
      *(undefined1 *)((longlong)param_1 + 0x52) = uVar4;
      param_1[0xb] = local_f0;
      *(undefined4 *)(param_1 + 0xc) = uVar26;
      param_1[0xd] = local_80;
      param_1[0xe] = local_78;
      param_1[0xf] = local_58;
      param_1[0x10] = uStack_50;
      *(undefined1 *)(param_1 + 0x11) = uVar22;
      *(uint *)((longlong)param_1 + 0x8c) = CONCAT31(uStack_10c,uStack_110._3_1_);
      *(undefined4 *)((longlong)param_1 + 0x89) = uStack_110;
      param_1[0x12] = plVar24;
      param_1[0x13] = unaff_RBP;
      param_1[0x14] = local_d0;
      param_1[0x15] = local_d8;
      param_1[0x16] = local_e0;
      param_1[0x17] = local_e8;
      param_1[0x18] = plVar25;
      param_1[0x19] = local_108;
      uVar12 = *param_3;
      uVar13 = param_3[1];
      uVar14 = param_3[2];
      uVar15 = param_3[3];
      uVar16 = param_3[4];
      uVar17 = param_3[5];
      *(undefined1 *)(param_1 + 0x1a) = local_116;
      *(undefined1 *)((longlong)param_1 + 0xd1) = local_117;
      *(undefined1 *)((longlong)param_1 + 0xd2) = local_118;
      param_1[0x1b] = uVar12;
      param_1[0x1c] = uVar13;
      param_1[0x1d] = uVar14;
      param_1[0x1e] = uVar15;
      param_1[0x1f] = uVar16;
      param_1[0x20] = uVar17;
      param_1[0x21] = plVar9;
      param_1[0x22] = uVar10;
      param_1[0x23] = plVar11;
      *(undefined1 *)(param_1 + 0x24) = uVar7;
      *(undefined1 *)((longlong)param_1 + 0x121) = uVar7;
      return;
    }
    plVar24 = (longlong *)param_2[0x11];
    LOCK();
    lVar1 = *plVar24;
    *plVar24 = *plVar24 + 1;
    UNLOCK();
    if (*plVar24 != 0 && SCARRY8(lVar1,1) == *plVar24 < 0) {
      unaff_RBP = (longlong *)param_2[0x12];
      LOCK();
      lVar1 = *unaff_RBP;
      *unaff_RBP = *unaff_RBP + 1;
      UNLOCK();
      if (*unaff_RBP != 0 && SCARRY8(lVar1,1) == *unaff_RBP < 0) {
        local_d0 = param_2[0x13];
        local_d8 = (longlong *)param_2[0x14];
        LOCK();
        lVar1 = *local_d8;
        *local_d8 = *local_d8 + 1;
        UNLOCK();
        if (*local_d8 != 0 && SCARRY8(lVar1,1) == *local_d8 < 0) {
          local_e0 = (longlong *)param_2[0x15];
          LOCK();
          lVar1 = *local_e0;
          *local_e0 = *local_e0 + 1;
          UNLOCK();
          if (*local_e0 != 0 && SCARRY8(lVar1,1) == *local_e0 < 0) {
            local_e8 = (longlong *)param_2[0x16];
            LOCK();
            lVar1 = *local_e8;
            *local_e8 = *local_e8 + 1;
            UNLOCK();
            if (*local_e8 != 0 && SCARRY8(lVar1,1) == *local_e8 < 0) {
              local_116 = *(undefined1 *)(param_2 + 0x19);
              uVar26 = *(undefined4 *)(param_2 + 0xb);
              local_f0 = param_2[10];
              local_117 = *(undefined1 *)((longlong)param_2 + 0xc9);
              local_118 = *(undefined1 *)((longlong)param_2 + 0xca);
              uVar22 = 2;
              if (*(char *)(param_2 + 0x10) != '\x02') {
                (**(code **)param_2[0xc])(&local_80,param_2 + 0xf,param_2[0xd],param_2[0xe]);
                uVar22 = *(undefined1 *)(param_2 + 0x10);
                local_108 = param_3;
              }
              plVar25 = (longlong *)param_2[0x17];
              if (plVar25 != (longlong *)0x0) {
                LOCK();
                lVar1 = *plVar25;
                *plVar25 = *plVar25 + 1;
                UNLOCK();
                if (*plVar25 == 0 || SCARRY8(lVar1,1) != *plVar25 < 0) goto LAB_1402d8b26;
                local_108 = (undefined8 *)param_2[0x18];
              }
              local_58 = local_70;
              uStack_50 = uStack_68;
              uStack_110 = local_5f;
              uStack_10c = uStack_5b;
              goto LAB_1402d8970;
            }
          }
        }
      }
    }
  }
LAB_1402d8b26:
                    /* WARNING: Does not return */
  pcVar20 = (code *)invalidInstructionException();
  (*pcVar20)();
}


