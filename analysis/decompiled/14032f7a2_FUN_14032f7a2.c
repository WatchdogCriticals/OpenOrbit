// FUN_14032f7a2 @ 14032f7a2 size=1067

void FUN_14032f7a2(undefined8 *param_1,longlong *param_2,char *param_3,undefined1 param_4,
                  undefined8 param_5,longlong param_6,undefined1 param_7)

{
  undefined1 uVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined4 uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  char cVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_60;
  undefined8 local_58;
  longlong local_50;
  undefined8 local_48;
  
  if (*param_2 == -1) {
    FUN_14046bfb0("internal error: entered unreachable code: ECH config version mismatch",0x8b,
                  &PTR_s____cargo_registry_src_index_crat_140551950);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar2 = param_2[0xe];
  lVar3 = param_2[0xf];
  local_50 = FUN_140361f10(0,0x80);
  if (local_50 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  local_58 = 0x80;
  local_48 = 0;
  FUN_140348900(&local_58,"tls ech",&DAT_140551410);
  FUN_1403222ec(param_2,&local_58);
  uVar8 = local_48;
  lVar16 = local_50;
  uVar14 = local_58;
  FUN_1403de402(&local_58,param_2[1],param_2[2]);
  (**(code **)(lVar3 + 0x28))(&local_a8,lVar2,lVar16,uVar8,&local_58);
  lVar13 = uStack_98;
  lVar12 = uStack_a0;
  if ((char)local_a8 == -1) {
    local_60 = uStack_90;
    uVar8 = CONCAT44(uStack_84,local_88);
    puVar9 = (undefined8 *)CONCAT44(uStack_7c,uStack_80);
    FUN_1400011d8(local_58,local_50,1,1);
    FUN_1400011d8(uVar14,lVar16,1,1);
    uVar1 = *(undefined1 *)((longlong)param_2 + 0x34);
    lVar16 = param_2[0xb];
    lVar18 = param_2[0xc];
    if (param_2[10] == -1) {
      lVar17 = -1;
    }
    else {
      FUN_140004610(&local_a8,lVar16,lVar18);
      lVar16 = uStack_a0;
      lVar17 = local_a8;
      lVar18 = uStack_98;
    }
    lVar10 = param_2[0xd];
    (**(code **)(lVar3 + 0x50))(&local_58,lVar2);
    uVar14 = local_58;
    uStack_98 = 0;
    uStack_90 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    cVar15 = (**(code **)(param_6 + 0x20))(param_5,&local_a8,0x20);
    if (cVar15 == '\0') {
      param_1[0x1b] = uStack_98;
      param_1[0x1c] = uStack_90;
      param_1[0x19] = local_a8;
      param_1[0x1a] = uStack_a0;
      param_1[10] = lVar17;
      param_1[0xb] = lVar16;
      param_1[0xc] = lVar18;
      uVar5 = *(undefined8 *)(param_3 + 8);
      uVar6 = *(undefined8 *)(param_3 + 0x10);
      uVar7 = *(undefined8 *)(param_3 + 0x18);
      param_1[0xe] = *(undefined8 *)param_3;
      param_1[0xf] = uVar5;
      param_1[0x10] = uVar6;
      param_1[0x11] = uVar7;
      *param_1 = 0;
      param_1[1] = 1;
      param_1[2] = 0;
      *(undefined1 *)(param_1 + 3) = param_4;
      param_1[4] = lVar12;
      param_1[5] = lVar13;
      param_1[6] = local_60;
      param_1[7] = 0;
      param_1[8] = 2;
      param_1[9] = 0;
      param_1[0xd] = uVar14;
      param_1[0x12] = param_5;
      param_1[0x13] = param_6;
      param_1[0x14] = uVar8;
      param_1[0x15] = puVar9;
      param_1[0x16] = 0;
      *(undefined1 *)(param_1 + 0x1d) = param_7;
      *(undefined1 *)((longlong)param_1 + 0xe9) = 2;
      *(undefined1 *)((longlong)param_1 + 0xea) = uVar1;
      *(char *)((longlong)param_1 + 0xeb) = (char)lVar10;
    }
    else {
      *(undefined1 *)(param_1 + 1) = 0xf;
      *param_1 = 0xffffffffffffffff;
      FUN_1400011d8(lVar12,lVar13,1,1);
      if (lVar17 != -1) {
        FUN_1400011d8(lVar17,lVar16,1,1);
      }
      if ((*param_3 == '\0') && (*(longlong *)(param_3 + 8) != -1)) {
        FUN_1400011d8(*(longlong *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10),1,1);
      }
      if ((code *)*puVar9 != (code *)0x0) {
        (*(code *)*puVar9)(uVar8);
      }
      if (puVar9[1] != 0) {
        FUN_140006e1f(uVar8,puVar9[2]);
      }
    }
  }
  else {
    uVar11 = local_a8._1_4_;
    *(undefined4 *)((longlong)param_1 + 0xc) = local_a8._4_4_;
    *(undefined4 *)((longlong)param_1 + 9) = uVar11;
    *(undefined4 *)(param_1 + 7) = local_78;
    *(undefined4 *)((longlong)param_1 + 0x3c) = uStack_74;
    *(undefined4 *)(param_1 + 8) = uStack_70;
    *(undefined4 *)((longlong)param_1 + 0x44) = uStack_6c;
    *(undefined4 *)(param_1 + 2) = (undefined4)uStack_a0;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_a0._4_4_;
    *(undefined4 *)(param_1 + 3) = (undefined4)uStack_98;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_98._4_4_;
    param_1[4] = uStack_90;
    *(char *)(param_1 + 1) = (char)local_a8;
    *(undefined4 *)(param_1 + 5) = local_88;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_84;
    *(undefined4 *)(param_1 + 6) = uStack_80;
    *(undefined4 *)((longlong)param_1 + 0x34) = uStack_7c;
    *param_1 = 0xffffffffffffffff;
    FUN_1400011d8(local_58,local_50,1,1);
    FUN_1400011d8(uVar14,lVar16,1,1);
    if ((*param_3 == '\0') && (*(longlong *)(param_3 + 8) != -1)) {
      FUN_1400011d8(*(longlong *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10),1,1);
    }
  }
  return;
}


