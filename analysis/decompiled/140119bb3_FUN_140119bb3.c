// FUN_140119bb3 @ 140119bb3 size=347

void FUN_140119bb3(ulonglong *param_1,char *param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  ulonglong unaff_RBP;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 local_71;
  ulonglong *local_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  char local_50;
  byte local_4f;
  ulonglong local_48;
  
  if (*param_2 == '\x14') {
    lVar5 = *(longlong *)(param_2 + 0x10);
    uVar3 = *(ulonglong *)(param_2 + 0x18);
    uVar7 = 0x100000;
    if (uVar3 < 0x100000) {
      uVar7 = uVar3;
    }
    local_70 = param_1;
    if (uVar3 == 0) {
      uVar2 = 1;
      uVar7 = 0;
    }
    else {
      uVar2 = FUN_140361f10(0,uVar7);
      if (uVar2 == 0) {
        FUN_14046a627(1,uVar7);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    local_58 = 0;
    local_68 = uVar7;
    uStack_60 = uVar2;
    for (lVar6 = uVar3 << 5; uVar3 = local_58, lVar6 != 0; lVar6 = lVar6 + -0x20) {
      FUN_1401141e8(&local_50,lVar5);
      if (local_50 != '\0') {
        unaff_RBP = local_48;
      }
      puVar4 = (ulonglong *)((ulonglong)param_1 & 0xff);
      param_1 = (ulonglong *)(ulonglong)local_4f;
      if (local_50 != '\0') {
        param_1 = puVar4;
      }
      if (local_50 == '\x01') {
        local_70[1] = unaff_RBP;
        *local_70 = 0xffffffffffffffff;
        FUN_1400011d8(local_68,uStack_60,1,1);
        return;
      }
      if (uVar3 == local_68) {
        FUN_14046a7b0(&local_68);
        uVar2 = uStack_60;
      }
      *(char *)(uVar2 + uVar3) = (char)param_1;
      local_58 = uVar3 + 1;
      lVar5 = lVar5 + 0x20;
    }
    local_70[2] = local_58;
    *local_70 = local_68;
    local_70[1] = uStack_60;
  }
  else {
    uVar3 = FUN_1404738f1(param_2,&local_71,&DAT_1404f0968);
    param_1[1] = uVar3;
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


