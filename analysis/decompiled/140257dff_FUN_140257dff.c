// FUN_140257dff @ 140257dff size=373

void FUN_140257dff(ulonglong *param_1,char *param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 local_79;
  ulonglong *local_78;
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  longlong local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (*param_2 == '\x14') {
    lVar8 = *(longlong *)(param_2 + 0x10);
    uVar6 = *(ulonglong *)(param_2 + 0x18);
    uVar9 = 0xaaaa;
    if (uVar6 < 0xaaaa) {
      uVar9 = uVar6;
    }
    local_78 = param_1;
    if (uVar6 == 0) {
      uVar5 = 8;
      uVar9 = 0;
    }
    else {
      lVar7 = (ulonglong)(uint)((int)uVar9 * 8) * 3;
      uVar5 = FUN_140361f10(0,lVar7);
      if (uVar5 == 0) {
        FUN_14046a627(8,lVar7);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    local_60 = 0;
    lVar7 = 0;
    local_70 = uVar9;
    uStack_68 = uVar5;
    for (lVar10 = uVar6 << 5; uVar6 = local_60, lVar10 != 0; lVar10 = lVar10 + -0x20) {
      FUN_1400b899b(&local_58,lVar8);
      uVar4 = local_48;
      uVar3 = local_50;
      lVar2 = local_58;
      uVar9 = uStack_68;
      if (local_58 == -1) {
        local_78[1] = local_50;
        *local_78 = 0xffffffffffffffff;
        FUN_140001290(uStack_68,uVar6);
        FUN_1400011d8(local_70,uVar9,8,0x18);
        return;
      }
      if (uVar6 == local_70) {
        FUN_14000125a(&local_70);
        uVar5 = uStack_68;
      }
      lVar8 = lVar8 + 0x20;
      local_60 = uVar6 + 1;
      *(longlong *)(uVar5 + lVar7) = lVar2;
      *(ulonglong *)(uVar5 + 8 + lVar7) = uVar3;
      *(undefined8 *)(uVar5 + 0x10 + lVar7) = uVar4;
      lVar7 = lVar7 + 0x18;
    }
    local_78[2] = local_60;
    *local_78 = local_70;
    local_78[1] = uStack_68;
  }
  else {
    uVar6 = FUN_1404738f1(param_2,&local_79,&DAT_140566e78);
    param_1[1] = uVar6;
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


