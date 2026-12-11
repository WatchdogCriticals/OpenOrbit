// FUN_1401ecca3 @ 1401ecca3 size=336

undefined8 FUN_1401ecca3(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 unaff_RBX;
  undefined1 uVar5;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 local_90;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int local_50;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  
  if (param_2 != (int *)0x0) {
    iVar2 = param_2[4];
    if (((*param_2 == 0x6f726269) && ((short)param_2[1] == 0x742d)) &&
       (*(short *)((longlong)param_2 + 6) == 0x766f)) {
      uVar5 = *(longlong *)(param_2 + 2) == 0x1000000656d756c;
    }
    else {
      uVar5 = false;
    }
    iVar1 = param_2[5];
    lVar4 = FUN_1401ee020(*(longlong *)(*(longlong *)(param_1 + 0x90) + 0x14b8) + 0x10);
    if (lVar4 == 0) {
      FUN_1404777e5();
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140193de0(&local_a0,lVar4 + 0x18);
    lVar4 = CONCAT44(uStack_94,uStack_98);
    *(int *)(lVar4 + 0x20) = iVar1;
    *(bool *)(lVar4 + 0x25) = iVar2 != 0;
    *(undefined1 *)(lVar4 + 0x26) = uVar5;
    local_4c = *(undefined1 *)(lVar4 + 0x24);
    if (*(longlong *)(lVar4 + 8) == -1) {
      local_a0 = -1;
    }
    else {
      FUN_140004610(&local_a0,*(undefined8 *)(lVar4 + 0x10),*(undefined8 *)(lVar4 + 0x18));
      uVar5 = *(undefined1 *)(lVar4 + 0x26);
    }
    local_68 = (undefined4)local_a0;
    uStack_64 = local_a0._4_4_;
    uStack_60 = uStack_98;
    uStack_5c = uStack_94;
    local_50 = iVar1;
    local_4b = iVar2 != 0;
    local_4a = uVar5;
    FUN_1400246e3(lVar4,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_90) & 0xffffffff);
    FUN_1401ebac3(&local_a0,*(undefined8 *)(param_1 + 0x90),&local_68);
    if (local_a0 != -1) {
      FUN_1400827b6(&local_a0);
    }
  }
  return 0;
}


