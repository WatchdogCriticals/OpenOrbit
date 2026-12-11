// FUN_14017d2f9 @ 14017d2f9 size=400

undefined ** FUN_14017d2f9(undefined8 param_1,undefined **param_2,undefined8 *param_3)

{
  undefined **ppuVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  longlong lVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined **local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined5 local_7c;
  undefined1 uStack_77;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined1 local_74;
  undefined4 uStack_73;
  undefined **local_68;
  longlong local_60;
  undefined **local_58;
  undefined **local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  ppuVar1 = (undefined **)param_3[1];
  ppuVar6 = (undefined **)param_3[2];
  local_90 = (undefined **)((ulonglong)local_90 & 0xffffffff00000000);
  local_88 = 0;
  local_80 = 7;
  local_7c = 0;
  uStack_76 = 0;
  uStack_73 = 0;
  uStack_77 = 1;
  local_74 = 1;
  uStack_75 = 1;
  bVar3 = FUN_140365f50();
  if ((bVar3 & 1) == 0) {
    ppuVar7 = ppuVar1;
    local_90 = param_2;
    local_58 = param_2;
LAB_14017d37d:
    do {
      while( true ) {
        if (ppuVar6 == (undefined **)0x0) {
          param_2 = (undefined **)0x0;
          goto LAB_14017d424;
        }
        param_2 = ppuVar7;
        lVar5 = FUN_140361710(&local_90,ppuVar7,ppuVar6);
        if (lVar5 == 1) break;
        if (param_2 == (undefined **)0x0) {
          param_2 = &PTR_s_failed_to_write_whole_buffer_1405780e8;
          goto LAB_14017d424;
        }
        if (ppuVar6 < param_2) {
          local_68 = param_2;
          local_60 = lVar5;
          local_50 = param_2;
          FUN_14046c060(param_2,ppuVar6,ppuVar6,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578100);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        ppuVar7 = (undefined **)((longlong)ppuVar7 + (longlong)param_2);
        ppuVar6 = (undefined **)((longlong)ppuVar6 - (longlong)param_2);
      }
      switch((uint)param_2 & 3) {
      case 0:
        if (*(char *)(param_2 + 2) != '#') goto LAB_14017d424;
        goto LAB_14017d37d;
      case 1:
        if (*(char *)((longlong)param_2 + 0x1f) != '#') goto LAB_14017d424;
        (**(code **)((longlong)param_2 + 0x17))((longlong)param_2 - 1);
        goto LAB_14017d37d;
      case 2:
        local_68 = param_2;
        local_60 = lVar5;
        local_50 = param_2;
        cVar4 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))((ulonglong)param_2 >> 0x20);
        param_2 = local_50;
        if (cVar4 == '\0') goto LAB_14017d424;
        goto LAB_14017d37d;
      }
      cVar4 = (char)((ulonglong)param_2 >> 0x20);
      if (10 < (uint)((ulonglong)param_2 >> 0x22)) {
        cVar4 = -1;
      }
    } while (cVar4 == '#');
LAB_14017d424:
    CloseHandle(local_58);
  }
  FUN_1400011d8(*param_3,ppuVar1,1,1);
  return param_2;
}


