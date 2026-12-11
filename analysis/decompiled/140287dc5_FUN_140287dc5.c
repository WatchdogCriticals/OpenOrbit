// FUN_140287dc5 @ 140287dc5 size=1802

void FUN_140287dc5(longlong param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  HRESULT HVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  char *pcVar9;
  IErrorInfo IVar10;
  IErrorInfo IVar11;
  IErrorInfo IVar12;
  char *pcVar13;
  char *pcVar14;
  IErrorInfo This;
  bool bVar15;
  undefined1 local_289;
  IErrorInfo local_288;
  IErrorInfo local_280;
  char *local_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  IErrorInfo local_268;
  IErrorInfo local_260;
  char *local_258;
  undefined8 uStack_250;
  longlong local_248;
  IErrorInfo local_240;
  char *local_238;
  undefined8 uStack_230;
  char *local_228;
  undefined8 uStack_220;
  IErrorInfoVtbl *local_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  IErrorInfo local_1e8;
  IErrorInfo local_1e0;
  char *local_1d8;
  undefined1 local_1d0 [400];
  
  FUN_140469a10(local_1d0,param_1 + 0x200,400);
  local_1f8 = *(undefined8 *)(param_1 + 0x3a0);
  local_208 = *(undefined4 *)(param_1 + 0x390);
  uStack_204 = *(undefined4 *)(param_1 + 0x394);
  uStack_200 = *(undefined4 *)(param_1 + 0x398);
  uStack_1fc = *(undefined4 *)(param_1 + 0x39c);
  pcVar6 = (char *)FUN_14042096b("ms-settings:bluetooth",0x15);
  local_228 = pcVar6;
  FUN_14041d9e1(&local_1e8);
  IVar12.lpVtbl = local_1e8.lpVtbl;
  IVar11.lpVtbl = local_1e8.lpVtbl;
  if ((int)local_1e0.lpVtbl == 0) {
LAB_140287ec8:
    FUN_1404208c3(pcVar6);
    if (DAT_1405cbc88.lpVtbl == (IErrorInfoVtbl *)0x0) {
      do {
        local_240.lpVtbl = (IErrorInfoVtbl *)0x0;
        uVar7 = FUN_14042096b("Windo",0x17);
        iVar5 = RoGetActivationFactory(uVar7,&DAT_1404f2098,&local_240);
        if (iVar5 == -0x7ffbfe10) {
          local_268.lpVtbl = (IErrorInfoVtbl *)0x0;
          CoIncrementMTAUsage(&local_268);
          iVar5 = RoGetActivationFactory(uVar7,&DAT_1404f2098,&local_240);
        }
        IVar12.lpVtbl = local_240.lpVtbl;
        if (local_240.lpVtbl == (IErrorInfoVtbl *)0x0) {
          if (iVar5 == -0x7ffbfeac) {
            FUN_1400012cd(&local_268,0x1c);
            IVar12.lpVtbl = local_260.lpVtbl;
            pcVar6 = local_258;
            pcVar13 = (char *)0x17;
            pcVar14 = (char *)0x17;
LAB_140288027:
            while( true ) {
              pcVar9 = "Windo";
              lVar8 = FUN_140017c10(0x2e,"Windo",pcVar13);
              if (lVar8 != 1) goto LAB_1402881a9;
              pcVar13 = pcVar9;
              if ((pcVar9 != (char *)0xe) && (pcVar9 != (char *)0x7)) goto code_r0x00014028804d;
              local_248 = param_1;
              if (pcVar14 < pcVar9) {
                FUN_14046c1c0("Windo",pcVar14,0,pcVar9,
                              &PTR_s____cargo_registry_src_index_crat_1405742a0);
                    /* WARNING: Does not return */
                pcVar1 = (code *)invalidInstructionException();
                (*pcVar1)();
              }
              pcVar14 = pcVar9 + 5;
              if (pcVar6 <= pcVar9 + 5) {
                pcVar14 = pcVar6;
              }
              if (pcVar6 < pcVar9) {
                FUN_14046c060(0,pcVar9,pcVar14,&PTR_s____cargo_registry_src_index_crat_1405742b8);
                    /* WARNING: Does not return */
                pcVar1 = (code *)invalidInstructionException();
                (*pcVar1)();
              }
              FUN_140469a10(IVar12.lpVtbl,"Windo",pcVar9);
              if ((longlong)pcVar14 - (longlong)pcVar9 != 5) {
                FUN_14046c450((longlong)pcVar14 - (longlong)pcVar9,5,
                              &PTR_s____cargo_registry_src_index_crat_1405742e8);
                    /* WARNING: Does not return */
                pcVar1 = (code *)invalidInstructionException();
                (*pcVar1)();
              }
              *(char *)((longlong)&(IVar12.lpVtbl)->QueryInterface + (longlong)(pcVar9 + 4)) = '\0';
              builtin_strncpy((char *)((longlong)&(IVar12.lpVtbl)->QueryInterface + (longlong)pcVar9
                                      ),".dll",4);
              FUN_14041ee98(&local_288,IVar12.lpVtbl,uVar7);
              IVar10.lpVtbl = local_288.lpVtbl;
              if ((int)local_280.lpVtbl == 0) break;
              if (local_288.lpVtbl != (IErrorInfoVtbl *)0x0) {
                (**(code **)((local_288.lpVtbl)->QueryInterface + 0x10))
                          ((IErrorInfo *)local_288.lpVtbl);
              }
              pcVar6 = pcVar14;
              param_1 = local_248;
              pcVar14 = pcVar9;
            }
            FUN_1400011d8(local_268.lpVtbl,IVar12.lpVtbl,1,1);
            if (IVar10.lpVtbl != (IErrorInfoVtbl *)0x0) {
              local_288.lpVtbl = (IErrorInfoVtbl *)0x0;
              HVar4 = (**(code **)(IVar10.lpVtbl)->QueryInterface)
                                ((IErrorInfo *)IVar10.lpVtbl,(IID *)&DAT_1404f2098,&local_288.lpVtbl
                                );
              if (HVar4 < 0) {
                local_268.lpVtbl = (IErrorInfoVtbl *)0x0;
                GetErrorInfo(0,(IErrorInfo **)&local_268);
                IVar12.lpVtbl = local_268.lpVtbl;
              }
              else {
                HVar4 = 0;
                IVar12.lpVtbl = local_288.lpVtbl;
                if (local_288.lpVtbl == (IErrorInfoVtbl *)0x0) {
                  local_268.lpVtbl = (IErrorInfoVtbl *)0x0;
                  GetErrorInfo(0,(IErrorInfo **)&local_268);
                  HVar4 = -0x7fffbffd;
                  IVar12.lpVtbl = local_268.lpVtbl;
                }
              }
              (**(code **)((IVar10.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar10.lpVtbl);
              FUN_1404208c3(uVar7);
              param_1 = local_248;
              if (HVar4 == 0) goto LAB_140287f8a;
              goto LAB_1402881fe;
            }
            param_1 = local_248;
            HVar4 = -0x7ffbfeac;
          }
          else {
            HVar4 = 0x535f4f4b;
            if (iVar5 != 0) {
              HVar4 = iVar5;
            }
          }
LAB_1402881c8:
          FUN_1404208c3(uVar7);
          IVar12.lpVtbl = (IErrorInfoVtbl *)0x0;
          goto LAB_1402881fe;
        }
        FUN_1404208c3(uVar7);
LAB_140287f8a:
        local_288.lpVtbl = (IErrorInfoVtbl *)0x0;
        HVar4 = (**(code **)(IVar12.lpVtbl)->QueryInterface)
                          ((IErrorInfo *)IVar12.lpVtbl,(IID *)&DAT_140574544,&local_288.lpVtbl);
        if ((HVar4 < 0) || (local_288.lpVtbl == (IErrorInfoVtbl *)0x0)) {
          local_268.lpVtbl = (IErrorInfoVtbl *)0x0;
          GetErrorInfo(0,(IErrorInfo **)&local_268);
          if (local_268.lpVtbl != (IErrorInfoVtbl *)0x0) {
            (**(code **)((local_268.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_268.lpVtbl)
            ;
          }
          local_288.lpVtbl = (IErrorInfoVtbl *)0x0;
          HVar4 = (**(code **)((IVar12.lpVtbl)->QueryInterface + 0x40))
                            ((IErrorInfo *)IVar12.lpVtbl,(IID *)IVar11.lpVtbl,&local_288.lpVtbl);
          if (HVar4 < 0) {
            local_268.lpVtbl = (IErrorInfoVtbl *)0x0;
            GetErrorInfo(0,(IErrorInfo **)&local_268);
            IVar10.lpVtbl = local_268.lpVtbl;
          }
          else {
            IVar10.lpVtbl = local_288.lpVtbl;
            HVar4 = 0x535f4f4b;
            if (local_288.lpVtbl != (IErrorInfoVtbl *)0x0) {
              HVar4 = 0;
            }
          }
          (**(code **)((IVar12.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar12.lpVtbl);
          IVar12.lpVtbl = IVar10.lpVtbl;
          goto LAB_1402881f2;
        }
        (**(code **)((local_288.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_288.lpVtbl);
        LOCK();
        bVar15 = DAT_1405cbc88.lpVtbl == (IErrorInfoVtbl *)0x0;
        if (bVar15) {
          DAT_1405cbc88.lpVtbl = IVar12.lpVtbl;
        }
        UNLOCK();
        if (!bVar15) {
          (**(code **)((IVar12.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar12.lpVtbl);
        }
      } while (DAT_1405cbc88.lpVtbl == (IErrorInfoVtbl *)0x0);
    }
    local_288.lpVtbl = (IErrorInfoVtbl *)0x0;
    HVar4 = (**(code **)((DAT_1405cbc88.lpVtbl)->QueryInterface + 0x40))
                      ((IErrorInfo *)DAT_1405cbc88.lpVtbl,(IID *)IVar11.lpVtbl,&local_288.lpVtbl);
    if (HVar4 < 0) {
      local_268.lpVtbl = (IErrorInfoVtbl *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_268);
      IVar12.lpVtbl = local_268.lpVtbl;
    }
    else {
      IVar12.lpVtbl = local_288.lpVtbl;
      HVar4 = 0x535f4f4b;
      if (local_288.lpVtbl != (IErrorInfoVtbl *)0x0) {
        HVar4 = 0;
      }
    }
LAB_1402881f2:
    This.lpVtbl = IVar12.lpVtbl;
    if (HVar4 != 0) {
LAB_1402881fe:
      local_238 = (char *)CONCAT44(local_238._4_4_,HVar4);
      local_268.lpVtbl = (IErrorInfoVtbl *)&local_288;
      local_288.lpVtbl = (IErrorInfoVtbl *)0x0;
      local_280.lpVtbl = (IErrorInfoVtbl *)0x1;
      local_278 = (char *)0x0;
      local_258 = (char *)0x60000020;
      local_260.lpVtbl = (IErrorInfoVtbl *)&PTR_DAT_140542088;
      local_240.lpVtbl = IVar12.lpVtbl;
      cVar3 = FUN_14041ffa0();
      pcVar13 = local_278;
      This.lpVtbl = local_280.lpVtbl;
      IVar10.lpVtbl = local_288.lpVtbl;
      if (cVar3 != '\0') goto LAB_140288448;
      if (IVar12.lpVtbl != (IErrorInfoVtbl *)0x0) {
        (**(code **)((IVar12.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar12.lpVtbl);
      }
      if (IVar10.lpVtbl != (IErrorInfoVtbl *)0xffffffffffffffff) {
        (**(code **)((IVar11.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar11.lpVtbl);
        goto LAB_140288275;
      }
    }
    (**(code **)((This.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)This.lpVtbl);
    (**(code **)((IVar11.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar11.lpVtbl);
    local_288.lpVtbl._0_1_ = 0xff;
  }
  else {
    local_240.lpVtbl = local_1e8.lpVtbl;
    local_238 = (char *)CONCAT44(local_238._4_4_,(int)local_1e0.lpVtbl);
    local_268.lpVtbl = (IErrorInfoVtbl *)&local_288;
    local_288.lpVtbl = (IErrorInfoVtbl *)0x0;
    local_280.lpVtbl = (IErrorInfoVtbl *)0x1;
    local_278 = (char *)0x0;
    local_258 = (char *)0x60000020;
    local_260.lpVtbl = (IErrorInfoVtbl *)&PTR_DAT_140542088;
    cVar3 = FUN_14041ffa0();
    pcVar13 = local_278;
    IVar11.lpVtbl = local_280.lpVtbl;
    IVar10.lpVtbl = local_288.lpVtbl;
    if (cVar3 != '\0') goto LAB_140288448;
    if (IVar12.lpVtbl != (IErrorInfoVtbl *)0x0) {
      (**(code **)((IVar12.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar12.lpVtbl);
    }
    if (IVar10.lpVtbl == (IErrorInfoVtbl *)0xffffffffffffffff) goto LAB_140287ec8;
    FUN_1404208c3(pcVar6);
    This.lpVtbl = IVar11.lpVtbl;
LAB_140288275:
    local_1e8.lpVtbl = IVar10.lpVtbl;
    local_1e0.lpVtbl = This.lpVtbl;
    local_1d8 = pcVar13;
    FUN_14009f58d(&local_268);
    if ((char)local_268.lpVtbl == -1) {
      local_210 = local_260.lpVtbl;
      local_268.lpVtbl = (IErrorInfoVtbl *)&local_240;
      local_240.lpVtbl = (IErrorInfoVtbl *)0x0;
      local_238 = (char *)0x1;
      uStack_230 = 0;
      local_258 = (char *)0x60000020;
      local_260.lpVtbl = (IErrorInfoVtbl *)&PTR_DAT_140542088;
      cVar3 = FUN_14034e2be();
      IVar11.lpVtbl = local_240.lpVtbl;
      if (cVar3 != '\0') {
LAB_140288448:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_289,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_228 = local_238;
      uStack_220 = uStack_230;
      FUN_140068999(&local_210);
      cVar3 = '\x03';
    }
    else {
      uVar2 = local_268.lpVtbl._1_4_;
      local_240.lpVtbl._4_4_ =
           (undefined4)(CONCAT14(local_240.lpVtbl._7_1_,local_268.lpVtbl._4_4_) >> 8);
      local_240.lpVtbl._0_4_ = uVar2;
      local_228 = local_258;
      uStack_220 = uStack_250;
      IVar11.lpVtbl = local_260.lpVtbl;
      cVar3 = (char)local_268.lpVtbl;
    }
    uVar2 = local_240.lpVtbl._0_4_;
    local_288.lpVtbl._0_5_ = CONCAT41(uVar2,cVar3);
    local_288.lpVtbl._4_4_ = local_240.lpVtbl._3_4_;
    local_278 = local_228;
    uStack_270 = (undefined4)uStack_220;
    uStack_26c = uStack_220._4_4_;
    local_280.lpVtbl = IVar11.lpVtbl;
  }
  FUN_14022f3fe(local_1d0,&local_288);
  FUN_1400855b0(&local_208);
  FUN_140085521(param_1);
  return;
code_r0x00014028804d:
  if (pcVar14 < pcVar9) {
LAB_1402881a9:
    FUN_1400011d8(local_268.lpVtbl,IVar12.lpVtbl,1,1);
    HVar4 = -0x7ffbfeac;
    goto LAB_1402881c8;
  }
  goto LAB_140288027;
}


