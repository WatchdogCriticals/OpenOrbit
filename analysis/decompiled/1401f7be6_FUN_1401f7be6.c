// FUN_1401f7be6 @ 1401f7be6 size=717

void FUN_1401f7be6(longlong param_1,char param_2)

{
  double dVar1;
  code *pcVar2;
  longlong lVar3;
  longlong local_858;
  undefined8 local_850 [2];
  int local_840;
  int local_83c;
  int local_838;
  int local_834;
  double local_820;
  undefined4 local_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 local_808;
  undefined4 uStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined4 local_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  undefined8 local_7e8;
  undefined4 local_7d8;
  undefined4 uStack_7d4;
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  undefined4 local_7c8;
  undefined4 uStack_7c4;
  undefined4 uStack_7c0;
  undefined4 uStack_7bc;
  undefined4 local_7b8;
  undefined4 uStack_7b4;
  undefined4 uStack_7b0;
  undefined4 uStack_7ac;
  undefined8 local_7a8;
  undefined4 *local_7a0;
  code *local_798;
  undefined *local_790;
  undefined8 local_788;
  undefined *local_780;
  undefined8 local_778;
  undefined **local_770;
  undefined1 local_768 [536];
  undefined1 local_550 [360];
  int local_3e8 [2];
  longlong local_3e0;
  undefined1 local_3d8;
  
  FUN_140087565(local_3e8,param_1,"island",6);
  if (local_3e8[0] == -1) {
    return;
  }
  FUN_140469a10(local_768,local_3e8,0x380);
  if (param_2 == '\0') {
    FUN_14012c2b1(&local_858,local_768);
    if (local_858 < -1) {
      if (local_858 == -3) {
        FUN_1400827b6(local_850);
      }
      goto LAB_1401f7e67;
    }
    lVar3 = FUN_140187e04(*(longlong *)(param_1 + 0x14b8) + 0x10);
    if (lVar3 == 0) {
      FUN_140475683();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140193de0(local_3e8,lVar3);
    if ((((((char)local_3e8[0] == '\0') && (*(int *)(local_3e0 + 8) == 1)) &&
         (*(int *)(local_3e0 + 0x18) == local_838)) &&
        ((*(int *)(local_3e0 + 0x1c) == local_834 && (*(int *)(local_3e0 + 0x20) == local_840)))) &&
       (*(int *)(local_3e0 + 0x24) == local_83c)) {
      dVar1 = *(double *)(local_3e0 + 0x10);
      FUN_1400246e3(local_3e0,local_3d8);
      if ((dVar1 == local_820) && (!NAN(dVar1) && !NAN(local_820))) {
        if (local_858 != -1) {
          FUN_1400011d8(local_858,local_850[0],1,1);
        }
        goto LAB_1401f7e67;
      }
    }
    else {
      FUN_1400246e3(local_3e0,local_3d8);
    }
    if (local_858 != -1) {
      FUN_1400011d8(local_858,local_850[0],1,1);
    }
  }
  lVar3 = FUN_1400ae8c4(*(longlong *)(param_1 + 0x14b8) + 0x10);
  if (lVar3 == 0) {
    FUN_1404731bf();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_1400ae536(local_3e8,lVar3);
  FUN_140187f6f(&local_7d8,param_1,local_3e8);
  if (CONCAT44(uStack_7d4,local_7d8) != -1) {
    local_7e8 = local_7a8;
    local_7f8 = local_7b8;
    uStack_7f4 = uStack_7b4;
    uStack_7f0 = uStack_7b0;
    uStack_7ec = uStack_7ac;
    local_808 = local_7c8;
    uStack_804 = uStack_7c4;
    uStack_800 = uStack_7c0;
    uStack_7fc = uStack_7bc;
    local_818 = local_7d8;
    uStack_814 = uStack_7d4;
    uStack_810 = uStack_7d0;
    uStack_80c = uStack_7cc;
    if (1 < DAT_1405cbcb8) {
      local_7a0 = &local_818;
      local_798 = FUN_1403be485;
      local_790 = &DAT_140541020;
      local_788 = 0x11;
      local_780 = &DAT_140541020;
      local_778 = 0x11;
      local_770 = &PTR_s_src_island_rs_140541080;
      FUN_1402ad541(&DAT_140541061,&local_7a0,2);
    }
    FUN_1400827b6(&local_818);
  }
  FUN_1400ae81b(local_3e8);
LAB_1401f7e67:
  FUN_1400849c3(local_768);
  FUN_140084d02(local_550);
  return;
}


