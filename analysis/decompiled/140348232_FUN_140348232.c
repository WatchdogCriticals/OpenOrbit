// FUN_140348232 @ 140348232 size=745

void FUN_140348232(longlong *param_1,longlong param_2,undefined8 param_3,longlong param_4,
                  longlong param_5,longlong param_6,longlong param_7)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  undefined **ppuVar4;
  longlong lVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  bool bVar8;
  longlong local_68;
  longlong *local_60;
  undefined1 *local_58;
  longlong local_50;
  undefined8 local_48;
  
  LOCK();
  bVar8 = (char)*param_1 == '\0';
  if (bVar8) {
    *(char *)param_1 = '\x01';
  }
  UNLOCK();
  if (!bVar8) {
    FUN_14047e5e0(param_1);
  }
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_14047e470();
    uVar3 = uVar3 ^ 1;
  }
  if (*(char *)((longlong)param_1 + 1) != '\0') {
    local_58 = (undefined1 *)CONCAT71(local_58._1_7_,(char)uVar3);
    local_60 = param_1;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_60,&PTR_LAB_140550880,
                  &PTR_s____cargo_registry_src_index_crat_140554190);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_50 = param_2;
  local_48 = param_3;
  if ((char)param_1[1] != '\0') {
    param_1[5] = 0;
    local_60 = &local_50;
    local_58 = &LAB_1402fc805;
    ppuVar4 = (undefined **)FUN_14030c3d3(param_1 + 3,&DAT_140567a5f);
    if (ppuVar4 == (undefined **)0x0) {
      if (param_5 != 0) {
        do {
          local_58 = &LAB_140349ca5;
          local_68 = param_4;
          local_60 = &local_68;
          ppuVar4 = (undefined **)FUN_14030c3d3(param_1 + 3,&DAT_140572bc8,&local_60);
          if (ppuVar4 != (undefined **)0x0) goto LAB_140348470;
          param_4 = param_4 + 1;
          param_5 = param_5 + -1;
        } while (param_5 != 0);
      }
      FUN_140348900(param_1 + 3,&DAT_140567c78,&DAT_140567c79);
      if (param_7 != 0) {
        do {
          local_58 = &LAB_140349ca5;
          local_68 = param_6;
          local_60 = &local_68;
          ppuVar4 = (undefined **)FUN_14030c3d3(param_1 + 3,&DAT_140572bc8,&local_60);
          if (ppuVar4 != (undefined **)0x0) goto LAB_140348470;
          param_6 = param_6 + 1;
          param_7 = param_7 + -1;
        } while (param_7 != 0);
      }
      FUN_140348900(param_1 + 3,&DAT_14055abc8,&DAT_14055abc9);
      ppuVar7 = (undefined **)param_1[5];
      if (ppuVar7 != (undefined **)0x0) {
        ppuVar6 = (undefined **)param_1[4];
        do {
          ppuVar4 = ppuVar6;
          lVar5 = FUN_140361710(param_1 + 2,ppuVar6,ppuVar7);
          if (lVar5 == 1) {
            switch((uint)ppuVar4 & 3) {
            case 0:
              if (*(char *)(ppuVar4 + 2) != '#') goto LAB_140348470;
              break;
            case 1:
              if (*(char *)((longlong)ppuVar4 + 0x1f) != '#') goto LAB_140348470;
              (**(code **)((longlong)ppuVar4 + 0x17))((longlong)ppuVar4 - 1);
              break;
            case 2:
              cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))((ulonglong)ppuVar4 >> 0x20);
              if (cVar2 == '\0') {
LAB_1403484ae:
                if (ppuVar4 != (undefined **)0x0) goto LAB_140348470;
                goto LAB_140348489;
              }
              break;
            case 3:
              cVar2 = (char)((ulonglong)ppuVar4 >> 0x20);
              if (10 < (uint)((ulonglong)ppuVar4 >> 0x22)) {
                cVar2 = -1;
              }
              if (cVar2 != '#') goto LAB_1403484ae;
            }
          }
          else {
            if (ppuVar4 == (undefined **)0x0) {
              ppuVar4 = &PTR_s_failed_to_write_whole_buffer_1405780e8;
              goto LAB_140348470;
            }
            if (ppuVar7 < ppuVar4) {
              FUN_14046c060(ppuVar4,ppuVar7,ppuVar7,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578100);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            ppuVar6 = (undefined **)((longlong)ppuVar6 + (longlong)ppuVar4);
            ppuVar7 = (undefined **)((longlong)ppuVar7 - (longlong)ppuVar4);
          }
        } while (ppuVar7 != (undefined **)0x0);
      }
    }
    else {
LAB_140348470:
      if ((1 < ((uint)ppuVar4 & 3) - 2) && (((ulonglong)ppuVar4 & 3) != 0)) {
        (**(code **)((longlong)ppuVar4 + 0x17))((longlong)ppuVar4 - 1);
      }
    }
  }
LAB_140348489:
  FUN_1400246e3(param_1,uVar3);
  return;
}


