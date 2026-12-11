// FUN_14020c7f8 @ 14020c7f8 size=1124

void FUN_14020c7f8(longlong param_1,undefined8 param_2,longlong *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  code *pcVar3;
  IErrorInfoVtbl *pIVar4;
  IErrorInfoVtbl *pIVar5;
  longlong *plVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  longlong *plVar10;
  IErrorInfoVtbl *pIVar11;
  _func_6742 *p_Var12;
  IErrorInfoVtbl *unaff_RDI;
  undefined1 local_179;
  _func_6744 *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  _func_6744 *local_160;
  IErrorInfoVtbl *local_158;
  IErrorInfoVtbl *local_150;
  code *local_148;
  undefined8 local_140;
  longlong *local_138;
  IErrorInfo *local_130;
  undefined1 local_128 [36];
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 local_f0 [8];
  IErrorInfoVtbl *local_e8;
  IErrorInfoVtbl local_e0;
  IErrorInfoVtbl *local_90;
  code *local_88;
  _func_6744 *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  _func_6744 *local_68;
  IErrorInfoVtbl *local_60;
  code *local_58;
  undefined8 local_50;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  
  if (param_3 == (longlong *)0x0) {
    iVar9 = 0;
    goto LAB_14020cc12;
  }
  local_e0.QueryInterface = (_func_6742 *)0x0;
  iVar9 = (**(code **)(*param_3 + 0x58))();
  if (iVar9 < 0) {
    local_90 = (IErrorInfoVtbl *)0x0;
    p_Var12 = (_func_6742 *)0x0;
    GetErrorInfo(0,(IErrorInfo **)&local_90);
    if (local_90 != (IErrorInfoVtbl *)0x0) {
      (*((IErrorInfoVtbl *)local_90->QueryInterface)->Release)((IErrorInfo *)local_90);
      p_Var12 = (_func_6742 *)0x0;
    }
  }
  else {
    p_Var12 = local_e0.QueryInterface;
  }
  local_150 = (IErrorInfoVtbl *)0x0;
  iVar9 = (**(code **)(*param_3 + 0x30))();
  pIVar5 = local_150;
  if (iVar9 < 0) {
    local_170 = (IErrorInfoVtbl *)0x0;
    GetErrorInfo(0,(IErrorInfo **)&local_170);
    unaff_RDI = local_170;
  }
  else {
    local_128._0_8_ = local_f0;
    local_f0 = (undefined1  [8])local_150;
    local_170 = (IErrorInfoVtbl *)0x0;
    uStack_168 = (code *)0x1;
    local_160 = (_func_6744 *)0x0;
    local_150 = (IErrorInfoVtbl *)local_128;
    local_148 = FUN_140420385;
    cVar7 = FUN_1400131a0(&local_170,&PTR_DAT_140542088,&DAT_140574e6c);
    pcVar3 = uStack_168;
    pIVar4 = local_170;
    if (cVar7 != '\0') {
LAB_14020cc31:
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_179,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_178 = local_160;
    local_150 = (IErrorInfoVtbl *)0x0;
    iVar9 = (**(code **)(*param_3 + 0x38))();
    pIVar11 = local_150;
    if (iVar9 < 0) {
      local_170 = (IErrorInfoVtbl *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_170);
      unaff_RDI = local_170;
      FUN_1400011d8(pIVar4,pcVar3,1,1);
      FUN_1404208c3(pIVar5);
    }
    else {
      unique0x0000a500 = (_func_6746 *)(local_f0 + 8);
      local_e8 = local_150;
      local_170 = (IErrorInfoVtbl *)0x0;
      uStack_168 = (code *)0x1;
      local_160 = (_func_6744 *)0x0;
      local_148 = FUN_140420385;
      local_150 = (IErrorInfoVtbl *)(local_128 + 0x20);
      cVar7 = FUN_1400131a0(&local_170,&PTR_DAT_140542088,&DAT_140574e6c);
      if (cVar7 != '\0') goto LAB_14020cc31;
      local_128._16_8_ = local_160;
      local_128._0_8_ = local_170;
      local_128._8_4_ = (undefined4)uStack_168;
      local_128._12_4_ = uStack_168._4_4_;
      uVar1 = *(undefined1 *)(param_1 + 0x18);
      uVar2 = *(undefined1 *)(param_1 + 0x19);
      if (p_Var12 == (_func_6742 *)0x0) {
        local_150 = (IErrorInfoVtbl *)0xffffffffffffffff;
        uVar8 = 2;
        local_80 = local_178;
      }
      else {
        uVar8 = FUN_14020c5f2(p_Var12);
        plVar10 = (longlong *)FUN_14020a410(p_Var12,"System.Devices.Aep.ContainerId",0x1e);
        if (plVar10 == (longlong *)0x0) {
          local_150 = (IErrorInfoVtbl *)0xffffffffffffffff;
LAB_14020cb62:
          local_80 = local_178;
        }
        else {
          local_158 = pIVar11;
          local_138 = (longlong *)0x0;
          iVar9 = (**(code **)*plVar10)(plVar10,&DAT_1404f2038);
          plVar6 = local_138;
          if ((iVar9 < 0) || (local_138 == (longlong *)0x0)) {
            local_130 = (IErrorInfo *)0x0;
            GetErrorInfo(0,&local_130);
            pIVar11 = local_158;
            local_80 = local_178;
            if (local_130 != (IErrorInfo *)0x0) {
              (*local_130->lpVtbl->Release)(local_130);
            }
            local_150 = (IErrorInfoVtbl *)0xffffffffffffffff;
          }
          else {
            FUN_14020cc5c(&local_170,local_138);
            if ((int)local_170 != 1) {
              stack0xfffffffffffffef8 =
                   (_func_6746 *)CONCAT44((undefined4)uStack_168,local_170._4_4_);
              uStack_100 = uStack_168._4_4_;
              uStack_fc = local_160._0_4_;
              (**(code **)(*plVar6 + 0x10))(plVar6);
              (**(code **)(*plVar10 + 0x10))(plVar10);
              uStack_168 = FUN_14041ef78;
              local_170 = (IErrorInfoVtbl *)(local_128 + 0x20);
              FUN_140004220(&local_150,&DAT_140541af8);
              pIVar11 = local_158;
              goto LAB_14020cb62;
            }
            if (uStack_168 != (code *)0x0) {
              (**(code **)(*(longlong *)uStack_168 + 0x10))();
            }
            local_150 = (IErrorInfoVtbl *)0xffffffffffffffff;
            (**(code **)(*plVar6 + 0x10))(plVar6);
            pIVar11 = local_158;
            local_80 = local_178;
          }
          (**(code **)(*plVar10 + 0x10))(plVar10);
        }
      }
      local_90 = pIVar4;
      local_88 = pcVar3;
      local_78 = local_128._0_4_;
      uStack_74 = local_128._4_4_;
      uStack_70 = local_128._8_4_;
      uStack_6c = local_128._12_4_;
      local_68 = (_func_6744 *)local_128._16_8_;
      local_60 = local_150;
      local_58 = local_148;
      local_50 = local_140;
      local_48 = uVar1;
      local_47 = uVar2;
      local_46 = uVar8;
      FUN_14020b268((IErrorInfoVtbl *)(local_f0 + 0x10),*(undefined8 *)(param_1 + 8),
                    *(undefined8 *)(param_1 + 0x10));
      if (local_e0.QueryInterface != (_func_6742 *)0xffffffffffffffff) {
        FUN_140209f79(local_f0 + 0x10);
      }
      FUN_1404208c3(pIVar11);
      FUN_1404208c3(pIVar5);
      iVar9 = 0;
      unaff_RDI = (IErrorInfoVtbl *)(local_f0 + 0x10);
    }
  }
  if (p_Var12 != (_func_6742 *)0x0) {
    (**(code **)(*(longlong *)p_Var12 + 0x10))(p_Var12);
  }
LAB_14020cc12:
  FUN_14041f0b5(unaff_RDI,iVar9);
  return;
}


