// FUN_14002a1c8 @ 14002a1c8 size=1618

void FUN_14002a1c8(undefined2 *param_1,longlong *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined1 uVar7;
  char *pcVar8;
  longlong lVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  longlong lVar12;
  char unaff_BPL;
  undefined1 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined2 uStack_98;
  undefined4 uStack_96;
  undefined2 uStack_92;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  longlong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  puVar10 = (undefined4 *)param_2[2];
  if ((undefined4 *)0xfffe < puVar10) {
    *param_1 = 0x9ff;
    goto LAB_14002a440;
  }
  if (puVar10 == (undefined4 *)0x0) {
    *param_1 = 0xaff;
    goto LAB_14002a440;
  }
  if ((int)puVar10 == 1) {
    pcVar8 = (char *)param_2[1];
    if (*pcVar8 == '*') {
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x14) = 0;
      *(undefined1 *)param_1 = 0;
      *(undefined ***)(param_1 + 8) = &PTR_LAB_1404bfa38;
      *(undefined8 *)(param_1 + 0xc) = 1;
      *(undefined ***)(param_1 + 0x18) = &PTR_LAB_1404bfa38;
      pcVar8 = &DAT_14055b427;
    }
    else {
      if (*pcVar8 != '/') {
        if (puVar10 == (undefined4 *)0x0) {
          uVar16 = 10;
LAB_14002a6c2:
          (**(code **)(*param_2 + 0x20))(param_2[3],pcVar8,puVar10);
          pcVar8 = (char *)(uVar16 & 0xffffffff);
        }
        else {
          FUN_140029d2b(&local_68,pcVar8,puVar10);
          if ((char)local_68 == '\x01') {
            uVar16 = 0x20202020202000a >> ((local_68._1_1_ & 7) << 3);
            goto LAB_14002a6c2;
          }
          if ((undefined4 *)CONCAT44(uStack_5c,uStack_60) != puVar10) {
            uVar16 = 0;
            goto LAB_14002a6c2;
          }
          lVar12 = *param_2;
          uStack_a8 = (undefined4)((ulonglong)param_2[3] >> 8);
          uStack_a4._0_3_ = (undefined3)((ulonglong)param_2[3] >> 0x28);
          uVar11 = *(undefined8 *)((longlong)param_2 + 9);
          uVar4 = *(undefined8 *)((longlong)param_2 + 0x11);
          if (lVar12 != 0) {
            uStack_ac._3_1_ = (undefined1)((ulonglong)uVar4 >> 0x38);
            *(ulonglong *)(param_1 + 0x14) =
                 CONCAT35((undefined3)uStack_a4,CONCAT41(uStack_a8,uStack_ac._3_1_));
            *(undefined8 *)((longlong)param_1 + 0x19) = uVar11;
            *(undefined8 *)((longlong)param_1 + 0x21) = uVar4;
            *(undefined8 *)(param_1 + 0x20) = 0;
            *(undefined8 *)(param_1 + 0x24) = 0;
            *(undefined1 *)param_1 = 0;
            *(longlong *)(param_1 + 8) = lVar12;
            *(char *)(param_1 + 0xc) = (char)pcVar8;
            goto LAB_14002a6a4;
          }
        }
        *(char *)((longlong)param_1 + 1) = (char)pcVar8;
LAB_14002a6d9:
        *(undefined1 *)param_1 = 0xff;
        return;
      }
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x14) = 0;
      *(undefined1 *)param_1 = 0;
      *(undefined ***)(param_1 + 8) = &PTR_LAB_1404bfa38;
      *(undefined8 *)(param_1 + 0xc) = 1;
      *(undefined ***)(param_1 + 0x18) = &PTR_LAB_1404bfa38;
      pcVar8 = "/";
    }
    *(char **)(param_1 + 0x1c) = pcVar8;
    *(undefined8 *)(param_1 + 0x20) = 1;
    *(undefined8 *)(param_1 + 0x24) = 0;
    param_1[0x28] = 0xffff;
LAB_14002a440:
                    /* WARNING: Could not recover jumptable at 0x00014002a461. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_2 + 0x20))(param_2[3],param_2[1],puVar10);
    return;
  }
  if (*(char *)param_2[1] == '/') {
    local_68 = (undefined4)*param_2;
    uStack_64 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_60 = (undefined4)param_2[1];
    uStack_5c = *(undefined4 *)((longlong)param_2 + 0xc);
    local_58 = (undefined4)param_2[2];
    uStack_54 = *(undefined4 *)((longlong)param_2 + 0x14);
    uStack_50 = (undefined4)param_2[3];
    uStack_4c = *(undefined4 *)((longlong)param_2 + 0x1c);
    FUN_14002a81a(&local_b8);
    if (local_b8 != 0) {
      *(ulonglong *)(param_1 + 0x24) = CONCAT44(uStack_9c,uStack_a0);
      *(ulonglong *)(param_1 + 0x28) = CONCAT26(uStack_92,CONCAT42(uStack_96,uStack_98));
      *(ulonglong *)((longlong)param_1 + 0x39) =
           CONCAT17((undefined1)uStack_a8,CONCAT43(uStack_ac,uStack_b0._1_3_));
      *(ulonglong *)((longlong)param_1 + 0x41) =
           CONCAT17((undefined1)uStack_a0,CONCAT43(uStack_a4,uStack_a8._1_3_));
      *(undefined1 *)param_1 = 0;
      *(undefined ***)(param_1 + 8) = &PTR_LAB_1404bfa38;
      *(undefined8 *)(param_1 + 0xc) = 1;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x14) = 0;
      *(longlong *)(param_1 + 0x18) = local_b8;
      *(undefined1 *)(param_1 + 0x1c) = (undefined1)uStack_b0;
      return;
    }
    *(undefined1 *)((longlong)param_1 + 1) = (undefined1)uStack_b0;
    goto LAB_14002a6d9;
  }
  local_d8 = (undefined4)*param_2;
  uStack_d4 = *(undefined4 *)((longlong)param_2 + 4);
  uStack_d0 = (undefined4)param_2[1];
  uStack_cc = *(undefined4 *)((longlong)param_2 + 0xc);
  lVar12 = param_2[1];
  local_c8 = (undefined4)param_2[2];
  uStack_c4 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar16 = param_2[2];
  uStack_c0 = (undefined4)param_2[3];
  uStack_bc = *(undefined4 *)((longlong)param_2 + 0x1c);
  if (uVar16 < 7) {
LAB_14002a387:
    if (3 < uVar16) goto LAB_14002a391;
LAB_14002a4b5:
    bVar6 = true;
    uVar16 = 0;
LAB_14002a4ed:
    lVar12 = CONCAT44(uStack_c4,local_c8);
    FUN_140029d2b(&local_b8,CONCAT44(uStack_cc,uStack_d0),lVar12);
    if ((char)local_b8 == '\x01') {
      uVar7 = (undefined1)(0x20202020202000a >> ((local_b8._1_1_ & 7) << 3));
    }
    else {
      uVar13 = (undefined1)uVar16;
      if (bVar6) {
        uVar7 = 4;
        if (CONCAT44(uStack_ac,uStack_b0) == lVar12) {
          *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_c4,local_c8);
          *(ulonglong *)(param_1 + 0x14) = CONCAT44(uStack_bc,uStack_c0);
          *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_d4,local_d8);
          *(ulonglong *)(param_1 + 0xc) = CONCAT44(uStack_cc,uStack_d0);
          *(undefined8 *)(param_1 + 0x20) = 0;
          *(undefined8 *)(param_1 + 0x24) = 0;
          *(undefined1 *)param_1 = uVar13;
          *(char *)((longlong)param_1 + 1) = unaff_BPL;
          *(undefined4 **)(param_1 + 4) = puVar10;
LAB_14002a6a4:
          *(undefined ***)(param_1 + 0x18) = &PTR_LAB_1404bfa38;
          *(undefined8 *)(param_1 + 0x1c) = 1;
          param_1[0x28] = 0xffff;
          return;
        }
      }
      else {
        if (CONCAT44(uStack_ac,uStack_b0) != 0) {
          FUN_14001149e(&local_90,&local_d8);
          uVar4 = uStack_78;
          uVar11 = local_80;
          if (CONCAT44(uStack_c4,local_c8) != 0) {
            local_70 = CONCAT44(uStack_8c,local_90);
            uVar5 = CONCAT44(uStack_84,uStack_88);
            local_58 = local_c8;
            uStack_54 = uStack_c4;
            uStack_50 = uStack_c0;
            uStack_4c = uStack_bc;
            local_68 = local_d8;
            uStack_64 = uStack_d4;
            uStack_60 = uStack_d0;
            uStack_5c = uStack_cc;
            FUN_14002a81a(&local_b8);
            if (local_b8 == 0) {
              *(undefined1 *)((longlong)param_1 + 1) = (undefined1)uStack_b0;
              *(undefined1 *)param_1 = 0xff;
              (**(code **)(local_70 + 0x20))(uVar4,uVar5,uVar11);
              FUN_14002a189(uVar16 & 0xffffffff,puVar10);
              return;
            }
            *(undefined4 *)(param_1 + 0x29) = uStack_96;
            param_1[0x2b] = uStack_92;
            *(undefined1 *)param_1 = uVar13;
            *(char *)((longlong)param_1 + 1) = unaff_BPL;
            *(undefined4 **)(param_1 + 4) = puVar10;
            *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_8c,local_90);
            *(ulonglong *)(param_1 + 0xc) = CONCAT44(uStack_84,uStack_88);
            *(undefined8 *)(param_1 + 0x10) = local_80;
            *(undefined8 *)(param_1 + 0x14) = uStack_78;
            *(longlong *)(param_1 + 0x18) = local_b8;
            *(ulonglong *)(param_1 + 0x1c) = CONCAT44(uStack_ac,uStack_b0);
            *(ulonglong *)(param_1 + 0x20) = CONCAT44(uStack_a4,uStack_a8);
            *(ulonglong *)(param_1 + 0x24) = CONCAT44(uStack_9c,uStack_a0);
            param_1[0x28] = uStack_98;
            return;
          }
          *(undefined1 *)param_1 = uVar13;
          *(char *)((longlong)param_1 + 1) = unaff_BPL;
          *(undefined4 **)(param_1 + 4) = puVar10;
          *(undefined4 *)(param_1 + 8) = local_90;
          *(undefined4 *)(param_1 + 10) = uStack_8c;
          *(undefined4 *)(param_1 + 0xc) = uStack_88;
          *(undefined4 *)(param_1 + 0xe) = uStack_84;
          *(undefined8 *)(param_1 + 0x10) = local_80;
          *(undefined8 *)(param_1 + 0x14) = uStack_78;
          *(undefined ***)(param_1 + 0x18) = &PTR_LAB_1404bfa38;
          *(char **)(param_1 + 0x1c) = "/";
          *(undefined8 *)(param_1 + 0x20) = 1;
          *(undefined8 *)(param_1 + 0x24) = 0;
          param_1[0x28] = 0xffff;
          uVar11 = CONCAT44(uStack_bc,uStack_c0);
          lVar9 = CONCAT44(uStack_d4,local_d8);
          lVar12 = CONCAT44(uStack_cc,uStack_d0);
          uVar16 = 0;
          goto LAB_14002a545;
        }
        uVar7 = 4;
      }
    }
    *(undefined1 *)((longlong)param_1 + 1) = uVar7;
    *(undefined1 *)param_1 = 0xff;
    FUN_14002a189(uVar16 & 0xffffffff,puVar10);
    lVar12 = CONCAT44(uStack_cc,uStack_d0);
    uVar16 = CONCAT44(uStack_c4,local_c8);
  }
  else {
    lVar9 = 0;
    do {
      if (lVar9 == 7) {
        unaff_BPL = '\0';
        goto LAB_14002a4bb;
      }
      pbVar1 = (byte *)(lVar12 + lVar9);
      pbVar2 = &DAT_1404bfea8 + lVar9;
      lVar9 = lVar9 + 1;
    } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
             (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2));
    if (uVar16 != 7) {
      lVar9 = 0;
LAB_14002a347:
      if (lVar9 != 8) goto code_r0x00014002a351;
      unaff_BPL = '\x01';
LAB_14002a4bb:
      FUN_14001149e(&local_b8,&local_d8,unaff_BPL + '\a');
      (**(code **)(local_b8 + 0x20))
                (CONCAT44(uStack_9c,uStack_a0),CONCAT44(uStack_ac,uStack_b0),
                 CONCAT44(uStack_a4,uStack_a8));
      uVar16 = CONCAT71((int7)((ulonglong)&local_b8 >> 8),1);
      bVar6 = false;
      goto LAB_14002a4ed;
    }
LAB_14002a391:
    uVar15 = 0xffffffffffffffff;
    do {
      uVar14 = uVar15;
      if ((uVar14 - uVar16 == -1) || ((&DAT_1404bfda8)[*(byte *)(lVar12 + 1 + uVar14)] == '\0'))
      goto LAB_14002a4b5;
      uVar15 = uVar14 + 1;
    } while ((&DAT_1404bfda8)[*(byte *)(lVar12 + 1 + uVar14)] != ':');
    if ((uVar16 < uVar14 + 4) || (*(short *)(lVar12 + 1 + uVar15) != 0x2f2f)) goto LAB_14002a4b5;
    if (uVar15 < 0x41) {
      FUN_14001149e(&local_68,&local_d8,uVar14 + 4);
      FUN_14001156e(&local_b8,&local_68,uVar15);
      (**(code **)(local_b8 + 0x20))
                (CONCAT44(uStack_9c,uStack_a0),CONCAT44(uStack_ac,uStack_b0),
                 CONCAT44(uStack_a4,uStack_a8));
      uStack_a8 = local_58;
      uStack_a4 = uStack_54;
      uStack_a0 = uStack_50;
      uStack_9c = uStack_4c;
      local_b8 = CONCAT44(uStack_64,local_68);
      uStack_b0 = uStack_60;
      uStack_ac = uStack_5c;
      puVar10 = (undefined4 *)FUN_140361f10(0,0x20);
      if (puVar10 == (undefined4 *)0x0) {
        FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      *(ulonglong *)(puVar10 + 4) = CONCAT44(uStack_a4,uStack_a8);
      *(ulonglong *)(puVar10 + 6) = CONCAT44(uStack_9c,uStack_a0);
      *puVar10 = (undefined4)local_b8;
      puVar10[1] = local_b8._4_4_;
      puVar10[2] = uStack_b0;
      puVar10[3] = uStack_ac;
      uVar16 = CONCAT71((int7)(uVar15 >> 8),2);
      bVar6 = false;
      goto LAB_14002a4ed;
    }
    *param_1 = 0xbff;
  }
  lVar9 = CONCAT44(uStack_d4,local_d8);
  uVar11 = CONCAT44(uStack_bc,uStack_c0);
LAB_14002a545:
  (**(code **)(lVar9 + 0x20))(uVar11,lVar12,uVar16);
  return;
code_r0x00014002a351:
  pbVar1 = (byte *)(lVar12 + lVar9);
  pbVar2 = &DAT_1404f7d1b + lVar9;
  lVar9 = lVar9 + 1;
  if ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) !=
      (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2)) goto LAB_14002a387;
  goto LAB_14002a347;
}


