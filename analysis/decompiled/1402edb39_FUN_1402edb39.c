// FUN_1402edb39 @ 1402edb39 size=207

bool FUN_1402edb39(undefined8 param_1,longlong param_2,longlong *param_3,undefined8 param_4,
                  longlong param_5)

{
  ulonglong uVar1;
  code *pcVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  uVar1 = *(ulonglong *)(*param_3 + 0x20);
  if (0x30 < uVar1) {
    FUN_14046c060(0,uVar1,0x30,&PTR_s____cargo_registry_src_index_crat_14054deb8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  bVar4 = true;
  if (uVar1 == 0x20) {
    local_48._0_4_ = (undefined4)param_3[1];
    local_48._4_4_ = *(undefined4 *)((longlong)param_3 + 0xc);
    uStack_40._0_4_ = (undefined4)param_3[2];
    uStack_40._4_4_ = *(undefined4 *)((longlong)param_3 + 0x14);
    local_38._0_4_ = (undefined4)param_3[3];
    local_38._4_4_ = *(undefined4 *)((longlong)param_3 + 0x1c);
    uStack_30._0_4_ = (undefined4)param_3[4];
    uStack_30._4_4_ = *(undefined4 *)((longlong)param_3 + 0x24);
    FUN_14045edf8(&local_48);
    local_58 = (undefined4)local_38;
    uStack_54 = local_38._4_4_;
    uStack_50 = (undefined4)uStack_30;
    uStack_4c = uStack_30._4_4_;
    local_68 = (undefined4)local_48;
    uStack_64 = local_48._4_4_;
    uStack_60 = (undefined4)uStack_40;
    uStack_5c = uStack_40._4_4_;
    bVar4 = true;
    if (param_2 == 0x20 && param_5 == 0x20) {
      FUN_14045fc3c(param_1,&local_68,param_4);
      local_38 = 0;
      uStack_30 = 0;
      local_48 = 0;
      uStack_40 = 0;
      iVar3 = FUN_140462984(param_1,&local_48,0x20);
      bVar4 = iVar3 == 0;
    }
  }
  return bVar4;
}


