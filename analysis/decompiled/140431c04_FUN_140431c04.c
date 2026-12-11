// FUN_140431c04 @ 140431c04 size=1058

void FUN_140431c04(undefined2 *param_1,longlong *param_2,ushort param_3,char param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  undefined4 unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  undefined4 unaff_R13D;
  undefined4 uVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  byte local_bb;
  ushort local_ba;
  ushort *local_b8;
  code *local_b0;
  byte *local_a8;
  code *local_a0;
  undefined4 local_96;
  undefined8 local_90 [3];
  undefined4 local_76;
  undefined8 local_70 [3];
  undefined1 local_58 [24];
  
  if (param_3 == 0) {
    *param_1 = 1;
    *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
    *(undefined **)(param_1 + 8) = &DAT_14057675d;
    *(undefined8 *)(param_1 + 0xc) = 0x21;
    return;
  }
  uVar3 = param_2[1];
  uVar10 = param_2[2];
  if (uVar10 < uVar3) {
    lVar1 = *param_2;
    local_bb = *(byte *)(lVar1 + uVar10);
    uVar11 = uVar10 + 1;
    param_2[2] = uVar11;
    uVar15 = (ulonglong)param_3;
    uVar9 = uVar15 - 1;
    local_b8 = (ushort *)param_2;
    if (param_4 == '\0') {
      if (param_3 < 5) {
        uVar7 = 0;
      }
      else {
        if (uVar3 <= uVar11) {
          uVar11 = uVar3;
        }
        if (uVar3 - uVar11 < 4) goto LAB_140431f17;
        unaff_EBX = *(undefined4 *)(lVar1 + uVar11);
        param_2[2] = uVar10 + 5;
        uVar9 = uVar15 - 5;
        uVar7 = 1;
      }
      if ((uVar9 != 0) &&
         (local_b0 = (code *)uVar9, local_a8 = (byte *)uVar9, uVar3 = FUN_140432026(),
         uVar9 != uVar3)) {
        *param_1 = 1;
        *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
        *(char **)(param_1 + 8) =
             "unexpected EOF in central header of Extended Timestamp extra field";
        *(undefined8 *)(param_1 + 0xc) = 0x42;
        return;
      }
      *(undefined4 *)(param_1 + 2) = uVar7;
      *(undefined4 *)(param_1 + 4) = unaff_EBX;
      *(undefined4 *)(param_1 + 6) = 0;
      *(undefined4 *)(param_1 + 10) = 0;
    }
    else {
      local_ba = param_3;
      if (param_3 != 5) {
        if (param_3 ==
            (byte)((byte)(((uint)local_bb * 0x8040201 >> 3 & 0x11111111) * 0x11111111 >> 0x1c) *
                   '\x04' + 1)) {
          if ((local_bb & 1) == 0) {
            if (param_3 == 0xd) goto LAB_140431dfe;
LAB_140431d38:
            uVar7 = 0;
          }
          else {
            if (param_3 < 5) goto LAB_140431d38;
LAB_140431dfe:
            if (uVar3 <= uVar11) {
              uVar11 = uVar3;
            }
            if (uVar3 - uVar11 < 4) goto LAB_140431f17;
            uVar9 = uVar15 - 5;
            unaff_EBP = *(undefined4 *)(lVar1 + uVar11);
            uVar11 = uVar10 + 5;
            param_2[2] = uVar11;
            uVar7 = 1;
            uVar15 = uVar9;
          }
          uVar14 = (undefined4)uVar15;
          if ((local_bb & 2) != 0) goto LAB_140431e53;
          if (param_3 != 0xd) goto LAB_140431e3d;
LAB_140431e68:
          if (uVar9 < 4) {
            puVar6 = &local_96;
            puVar8 = local_90;
            puVar5 = &DAT_140576d45;
            goto LAB_140431fdd;
          }
          uVar10 = uVar3;
          if (uVar11 < uVar3) {
            uVar10 = uVar11;
          }
          if (3 < uVar3 - uVar10) {
            uVar9 = uVar9 - 4;
            uVar14 = *(undefined4 *)(lVar1 + uVar10);
            uVar11 = uVar11 + 4;
            param_2[2] = uVar11;
            uVar13 = 1;
            goto LAB_140431e40;
          }
          goto LAB_140431f17;
        }
        local_b8 = &local_ba;
        local_b0 = FUN_14001fb70;
        local_a8 = &local_bb;
        local_a0 = FUN_140021850;
        FUN_140004220(local_58,&DAT_1405767be);
        ppuVar4 = (undefined **)FUN_140362c40(0x2a,local_58);
        *param_1 = 0;
        goto LAB_140431f27;
      }
      if ((local_bb & 1) != 0) goto LAB_140431dfe;
      uVar14 = 5;
      if ((local_bb & 2) == 0) {
        uVar13 = 0;
        uVar7 = 0;
        uVar12 = 0;
        if ((local_bb & 4) != 0) {
LAB_140431ea4:
          if ((param_3 == 0xd) || (3 < (uint)uVar9)) goto LAB_140431ef3;
LAB_140431eb0:
          uVar12 = 0;
        }
      }
      else {
        uVar7 = 0;
LAB_140431e53:
        if (param_3 == 0xd || 3 < (uint)uVar9) goto LAB_140431e68;
LAB_140431e3d:
        uVar13 = 0;
LAB_140431e40:
        if ((local_bb & 4) != 0) goto LAB_140431ea4;
        if (param_3 != 0xd) goto LAB_140431eb0;
LAB_140431ef3:
        if (uVar9 < 4) {
          puVar6 = &local_76;
          puVar8 = local_70;
          puVar5 = &DAT_140576d00;
LAB_140431fdd:
          local_a0 = FUN_140021850;
          local_a8 = &local_bb;
          local_b0 = FUN_14001fb70;
          local_b8 = &local_ba;
          FUN_140004220(puVar8,puVar5);
          uVar2 = *puVar8;
          *param_1 = 1;
          *(undefined4 *)(param_1 + 1) = *puVar6;
          param_1[3] = *(undefined2 *)(puVar6 + 1);
          *(undefined8 *)(param_1 + 4) = uVar2;
          uVar2 = *(undefined8 *)((longlong)puVar6 + 0x16);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)((longlong)puVar6 + 0xe);
          *(undefined8 *)(param_1 + 0xc) = uVar2;
          return;
        }
        uVar10 = uVar3;
        if (uVar11 < uVar3) {
          uVar10 = uVar11;
        }
        if (uVar3 - uVar10 < 4) goto LAB_140431f17;
        uVar9 = uVar9 - 4;
        unaff_R13D = *(undefined4 *)(lVar1 + uVar10);
        param_2[2] = uVar11 + 4;
        uVar12 = 1;
      }
      if ((uVar9 != 0) &&
         (local_b0 = (code *)uVar9, local_a8 = (byte *)uVar9, uVar3 = FUN_140432026(),
         uVar9 != uVar3)) {
        *param_1 = 1;
        *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
        *(undefined **)(param_1 + 8) = &DAT_14057677e;
        *(undefined8 *)(param_1 + 0xc) = 0x40;
        return;
      }
      *(undefined4 *)(param_1 + 2) = uVar7;
      *(undefined4 *)(param_1 + 4) = unaff_EBP;
      *(undefined4 *)(param_1 + 6) = uVar13;
      *(undefined4 *)(param_1 + 8) = uVar14;
      *(undefined4 *)(param_1 + 10) = uVar12;
      *(undefined4 *)(param_1 + 0xc) = unaff_R13D;
    }
    *param_1 = 0xffff;
  }
  else {
LAB_140431f17:
    param_2[2] = uVar3;
    *param_1 = 0;
    ppuVar4 = &PTR_s_failed_to_fill_whole_buffer_140577e98;
LAB_140431f27:
    *(undefined ***)(param_1 + 4) = ppuVar4;
  }
  return;
}


