// FUN_1403e39ed @ 1403e39ed size=555

void FUN_1403e39ed(ulonglong *param_1,char *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  ulonglong *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 local_a9;
  ulonglong *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulonglong local_90;
  ulonglong local_88;
  char *local_80;
  longlong local_78;
  longlong local_70;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_80 = param_2;
  if (*param_2 == '\x04') {
    local_68 = *(undefined8 *)(param_2 + 8);
    local_78 = *(longlong *)(param_2 + 0x10);
    uVar6 = *(ulonglong *)(param_2 + 0x18);
    local_60 = uVar6 * 0x20 + local_78;
    uVar8 = 0xaaaa;
    if (uVar6 < 0xaaaa) {
      uVar8 = uVar6;
    }
    local_a8 = param_1;
    local_70 = local_78;
    if (uVar6 == 0) {
      uVar5 = 8;
      uVar8 = 0;
    }
    else {
      lVar9 = (ulonglong)(uint)((int)uVar8 * 8) * 3;
      uVar5 = FUN_140361f10(0,lVar9);
      if (uVar5 == 0) {
        FUN_14046a627(8,lVar9);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    local_90 = 0;
    lVar9 = 0;
    local_a0 = uVar8;
    uStack_98 = uVar5;
    local_88 = uVar6;
    while (uVar6 = local_90, FUN_1403e3c18(&local_58,&local_78), lVar4 = local_58, puVar3 = local_a8
          , local_58 != -1) {
      if (local_58 == -2) {
        local_a8[1] = CONCAT44(uStack_4c,local_50);
        *local_a8 = 0xffffffffffffffff;
        FUN_140001290(uVar5,uVar6);
        uVar6 = local_a0;
        goto LAB_1403e3b48;
      }
      if (uVar6 == local_a0) {
        FUN_14000125a(&local_a0);
        uVar5 = uStack_98;
      }
      *(longlong *)(uVar5 + lVar9) = lVar4;
      puVar1 = (undefined4 *)(uVar5 + 8 + lVar9);
      *puVar1 = local_50;
      puVar1[1] = uStack_4c;
      puVar1[2] = uStack_48;
      puVar1[3] = uStack_44;
      local_90 = uVar6 + 1;
      lVar9 = lVar9 + 0x18;
    }
    *(undefined4 *)local_a8 = (undefined4)local_a0;
    *(undefined4 *)((longlong)local_a8 + 4) = local_a0._4_4_;
    *(undefined4 *)(local_a8 + 1) = (undefined4)uStack_98;
    *(undefined4 *)((longlong)local_a8 + 0xc) = uStack_98._4_4_;
    local_a8[2] = local_90;
    uVar6 = *local_a8;
    if ((uVar6 != 0xffffffffffffffff) && (local_60 != local_70)) {
      uVar5 = local_a8[1];
      uVar8 = local_a8[2];
      uVar7 = FUN_140487eb4(local_88,&PTR_s_fewer_elements_in_array_140566d90,&DAT_1405669e0);
      puVar3[1] = uVar7;
      *puVar3 = 0xffffffffffffffff;
      FUN_140001290(uVar5,uVar8);
LAB_1403e3b48:
      FUN_1400011d8(uVar6,uVar5,8,0x18);
    }
    FUN_1403e2b17(&local_78);
  }
  else {
    uVar6 = FUN_14047d3ed(param_2,&local_a9,&DAT_140566e78);
    param_1[1] = uVar6;
    *param_1 = 0xffffffffffffffff;
    FUN_1403d16d4(local_80);
  }
  return;
}


