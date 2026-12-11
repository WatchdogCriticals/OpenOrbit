// FUN_14031eaec @ 14031eaec size=757

ulonglong FUN_14031eaec(longlong param_1,longlong *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  code *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong local_100;
  undefined8 local_f8;
  ulonglong local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  longlong local_b8;
  longlong local_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  longlong local_98;
  longlong local_90;
  ulonglong local_88;
  ulonglong local_80;
  longlong local_78;
  longlong local_70;
  ulonglong local_68;
  ulonglong local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  lVar2 = *param_2;
  lVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar12 = uVar5 - uVar4;
  if (lVar2 == 0) {
    uVar12 = uVar4;
  }
  local_f8 = 0;
  uVar15 = 0;
  do {
    if (lVar2 == 0) {
      uVar9 = uVar4;
      if (uVar15 < uVar4) {
        uVar9 = uVar15;
      }
      uVar14 = uVar4 - uVar9;
      lVar13 = uVar9 + lVar3;
    }
    else {
      uVar14 = uVar4 + uVar15;
      if (uVar5 <= uVar4 + uVar15) {
        uVar14 = uVar5;
      }
      lVar13 = lVar3;
    }
    lVar6 = *(longlong *)(param_1 + 0x308);
    *(undefined8 *)(param_1 + 0x308) = 0xffffffffffffffff;
    local_78 = lVar2;
    local_70 = lVar13;
    local_68 = uVar14;
    local_60 = uVar5;
    if (lVar6 != -1) {
      local_b0 = *(longlong *)(param_1 + 0x310);
      uStack_a8 = *(ulonglong *)(param_1 + 0x318);
      local_b8 = lVar6;
      FUN_140300d7b(param_1 + 0x88,&local_b8);
    }
    if (*(char *)(param_1 + 0x336) == '\x01') {
      uVar9 = uVar5 - uVar14;
      if (lVar2 == 0) {
        uVar9 = uVar14;
      }
      if (uVar9 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_14031e72b(param_1,&local_78,0,1);
      }
    }
    else {
      uVar9 = uVar5 - uVar14;
      if (lVar2 == 0) {
        uVar9 = uVar14;
      }
      if (*(int *)(param_1 + 0x3c8) == 1) {
        uVar7 = *(ulonglong *)(param_1 + 0x3d0);
        uVar10 = FUN_14030f806();
        uVar11 = 0;
        if (uVar10 <= uVar7) {
          uVar11 = uVar7 - uVar10;
        }
        if (uVar11 <= uVar9) {
          uVar9 = uVar11;
        }
      }
      uStack_a8 = uVar14;
      if (lVar2 == 0) {
        if (uVar9 < uVar14) {
          uStack_a8 = uVar9;
        }
        local_88 = uVar14 - uStack_a8;
        local_90 = uStack_a8 + lVar13;
      }
      else {
        local_88 = uVar9 + uVar14;
        if (uVar5 <= uVar9 + uVar14) {
          local_88 = uVar5;
        }
        local_90 = lVar13;
        local_e0 = local_88;
        local_a0 = local_88;
        local_80 = uVar5;
      }
      uVar14 = local_e0 - uStack_a8;
      if (lVar2 == 0) {
        uVar14 = uStack_a8;
      }
      local_b8 = lVar2;
      local_b0 = lVar13;
      local_98 = lVar2;
      if ((longlong)uVar14 < 0) {
LAB_14031edd0:
        FUN_14046a627(local_f8,local_100);
                    /* WARNING: Does not return */
        pcVar8 = (code *)invalidInstructionException();
        (*pcVar8)();
      }
      if (uVar14 == 0) {
        local_100 = 1;
        uVar14 = 0;
      }
      else {
        local_100 = FUN_140361f10(0,uVar14);
        if (local_100 == 0) {
          local_f8 = 1;
          local_100 = uVar14;
          goto LAB_14031edd0;
        }
      }
      local_c0 = 0;
      local_d0 = uVar14;
      uStack_c8 = local_100;
      FUN_1402fdf7b(&local_b8,&local_d0);
      local_48 = local_c0;
      local_58 = (undefined4)local_d0;
      uStack_54 = local_d0._4_4_;
      uStack_50 = (undefined4)uStack_c8;
      uStack_4c = uStack_c8._4_4_;
      FUN_140300d7b(param_1 + 0x3c8,&local_58);
    }
    uVar15 = uVar15 + uVar9;
    cVar1 = *(char *)(param_1 + 0x33f);
    *(undefined1 *)(param_1 + 0x33f) = 0;
    if (cVar1 != '\x01') {
      return uVar15;
    }
    if (*(char *)(param_1 + 0x380) == -1) {
      (**(code **)(*(longlong *)(param_1 + 0x390) + 0x30))
                (&local_b8,*(undefined8 *)(param_1 + 0x388));
    }
    else {
      FUN_140312a2f(&local_b8);
    }
    if ((char)local_b8 != -1) {
      FUN_1403010fd(&local_b8);
      return uVar15;
    }
    if (uVar15 == uVar12) {
      return uVar12;
    }
  } while( true );
}


