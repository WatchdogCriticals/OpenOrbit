// FUN_14009fddb @ 14009fddb size=623

void FUN_14009fddb(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  code *pcVar1;
  longlong lVar2;
  char cVar3;
  undefined **ppuVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 ***pppuVar7;
  undefined **ppuVar8;
  undefined1 local_101;
  undefined8 ***local_100;
  undefined **ppuStack_f8;
  longlong lStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 **local_c8;
  undefined **ppuStack_c0;
  longlong local_b8;
  undefined8 ***local_a8;
  undefined8 ***local_a0;
  undefined **ppuStack_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  longlong local_38;
  
  if (*param_2 == -1) {
    local_b8 = param_2[3];
    local_c8 = (undefined8 **)param_2[1];
    ppuStack_c0 = (undefined **)param_2[2];
LAB_14009ff48:
    FUN_14008e7de(&local_100,param_1,&local_c8);
    if ((int)local_100 != -1) {
      local_90 = lStack_f0;
      local_a0 = local_100;
      ppuStack_98 = ppuStack_f8;
      local_a8 = (undefined8 ***)0x8000000000000000;
      FUN_1400827b6();
    }
    return;
  }
  local_38 = param_2[6];
  local_68 = (undefined4)*param_2;
  uStack_64 = *(undefined4 *)((longlong)param_2 + 4);
  uStack_60 = (undefined4)param_2[1];
  uStack_5c = *(undefined4 *)((longlong)param_2 + 0xc);
  local_58 = (undefined4)param_2[2];
  uStack_54 = *(undefined4 *)((longlong)param_2 + 0x14);
  uStack_50 = (undefined4)param_2[3];
  uStack_4c = *(undefined4 *)((longlong)param_2 + 0x1c);
  local_48 = (undefined4)param_2[4];
  uStack_44 = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_40 = (undefined4)param_2[5];
  uStack_3c = *(undefined4 *)((longlong)param_2 + 0x2c);
  local_a8 = &local_100;
  local_100 = (undefined8 ***)0x0;
  ppuStack_f8 = (undefined **)0x1;
  lStack_f0 = 0;
  ppuStack_98 = (undefined **)0x60000020;
  local_a0 = (undefined8 ***)&PTR_DAT_140542088;
  cVar3 = FUN_1403be485();
  lVar2 = lStack_f0;
  ppuVar8 = ppuStack_f8;
  pppuVar7 = local_100;
  if (cVar3 == '\0') {
    ppuVar4 = (undefined **)FUN_140361f10(0,0x80);
    if (ppuVar4 == (undefined **)0x0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_a8 = (undefined8 ***)0x80;
    ppuStack_98 = (undefined **)0x0;
    local_a0 = (undefined8 ***)ppuVar4;
    FUN_14017dccc(&local_a8,ppuVar8,lVar2);
    if (local_a8 == (undefined8 ***)0xffffffffffffffff) {
      local_100 = (undefined8 ***)0x8000000000000005;
      ppuStack_f8 = (undefined **)local_a0;
    }
    else {
      local_c8 = local_a8;
      ppuStack_c0 = (undefined **)local_a0;
      local_b8 = (longlong)ppuStack_98;
      FUN_1403bfb04(&local_100,param_3);
      if (local_100 == (undefined8 ***)0xffffffffffffffff) {
        local_b8 = CONCAT44(uStack_e4,uStack_e8);
        local_c8 = (undefined8 **)ppuStack_f8;
        ppuStack_c0 = (undefined **)lStack_f0;
        FUN_1400011d8(pppuVar7,ppuVar8,1,1);
        FUN_1400827b6(&local_68);
        goto LAB_14009ff48;
      }
    }
    pppuVar7 = &local_a8;
    local_78 = local_d0;
    local_88 = local_e0;
    uStack_80 = uStack_d8;
    ppuStack_98 = (undefined **)lStack_f0;
    local_a8 = local_100;
    local_a0 = (undefined8 ***)ppuStack_f8;
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404f2c30;
    pcVar5 = "unable to serialize response error string to json";
    ppuVar8 = &PTR_FUN_14053ec28;
    uVar6 = 0x31;
  }
  else {
    ppuVar4 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000;
    pcVar5 = "a Display implementation returned an error unexpectedly";
    ppuVar8 = (undefined **)&DAT_14053ecc8;
    pppuVar7 = (undefined8 ***)&local_101;
    uVar6 = 0x37;
  }
  FUN_14046c2c0(pcVar5,uVar6,pppuVar7,ppuVar8,ppuVar4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


