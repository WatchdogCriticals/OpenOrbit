// FUN_1403d390a @ 1403d390a size=525

void FUN_1403d390a(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  code *pcVar10;
  undefined4 *puVar11;
  undefined8 unaff_R15;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  undefined7 uStack_47;
  
  uVar2 = *(undefined1 *)(param_2 + 0x50);
  uVar3 = *(undefined1 *)(param_2 + 0x51);
  uVar4 = *(undefined1 *)(param_2 + 0x52);
  FUN_1402e1175(&local_d8,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
  FUN_140004610(&local_c0,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
  uVar5 = *(undefined1 *)(param_2 + 0x53);
  uVar6 = *(undefined1 *)(param_2 + 0x54);
  if (*(longlong *)(param_2 + 0x30) == -1) {
    local_60 = 0xffffffffffffffff;
  }
  else {
    FUN_14007b6b9(&local_60,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
    local_48 = *(undefined1 *)(param_2 + 0x48);
  }
  local_98 = local_c8;
  local_a8 = local_d8;
  uStack_a0 = uStack_d0;
  uStack_90 = local_c0;
  uStack_8c = uStack_bc;
  uStack_88 = uStack_b8;
  uStack_84 = uStack_b4;
  uStack_80 = local_b0;
  plVar8 = *(longlong **)(param_2 + 0xa0);
  if (plVar8 != (longlong *)0x0) {
    LOCK();
    lVar1 = *plVar8;
    *plVar8 = *plVar8 + 1;
    UNLOCK();
    if (*plVar8 == 0 || SCARRY8(lVar1,1) != *plVar8 < 0) goto LAB_1403d3b15;
    unaff_R15 = *(undefined8 *)(param_2 + 0xa8);
  }
  FUN_140004610(&local_78,*(undefined8 *)(param_2 + 0x60),*(undefined8 *)(param_2 + 0x68));
  FUN_14007b6b9(&local_d8,*(undefined8 *)(param_2 + 0x78),*(undefined8 *)(param_2 + 0x80));
  puVar11 = &local_c0;
  FUN_14007b6b9(puVar11,*(undefined8 *)(param_2 + 0x90),*(undefined8 *)(param_2 + 0x98));
  plVar9 = *(longlong **)(param_2 + 0xb0);
  if (plVar9 != (longlong *)0x0) {
    LOCK();
    lVar1 = *plVar9;
    *plVar9 = *plVar9 + 1;
    UNLOCK();
    if (*plVar9 == 0 || SCARRY8(lVar1,1) != *plVar9 < 0) {
LAB_1403d3b15:
                    /* WARNING: Does not return */
      pcVar10 = (code *)invalidInstructionException();
      (*pcVar10)();
    }
    puVar11 = *(undefined4 **)(param_2 + 0xb8);
  }
  uVar7 = *(undefined1 *)(param_2 + 0xc0);
  param_1[4] = CONCAT44(uStack_84,uStack_88);
  param_1[5] = uStack_80;
  param_1[2] = local_98;
  param_1[3] = CONCAT44(uStack_8c,uStack_90);
  *param_1 = local_a8;
  param_1[1] = uStack_a0;
  param_1[6] = local_60;
  param_1[7] = local_58;
  param_1[8] = uStack_50;
  param_1[9] = CONCAT71(uStack_47,local_48);
  *(undefined1 *)(param_1 + 10) = uVar2;
  *(undefined1 *)((longlong)param_1 + 0x51) = uVar3;
  *(undefined1 *)((longlong)param_1 + 0x52) = uVar4;
  *(undefined1 *)((longlong)param_1 + 0x53) = uVar5;
  *(undefined1 *)((longlong)param_1 + 0x54) = uVar6;
  param_1[0x14] = plVar8;
  param_1[0x15] = unaff_R15;
  param_1[0xd] = local_68;
  param_1[0xb] = local_78;
  param_1[0xc] = uStack_70;
  param_1[0x10] = local_c8;
  param_1[0xe] = local_d8;
  param_1[0xf] = uStack_d0;
  param_1[0x11] = CONCAT44(uStack_bc,local_c0);
  param_1[0x12] = CONCAT44(uStack_b4,uStack_b8);
  param_1[0x13] = local_b0;
  param_1[0x16] = plVar9;
  param_1[0x17] = puVar11;
  *(undefined1 *)(param_1 + 0x18) = uVar7;
  return;
}


