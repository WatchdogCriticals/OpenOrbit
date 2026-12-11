// FUN_1404376a2 @ 1404376a2 size=317

undefined **
FUN_1404376a2(undefined8 param_1,undefined **param_2,undefined **param_3,undefined **param_4,
             undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined **ppuVar5;
  undefined **local_48;
  
  uVar3 = FUN_140436cfa(param_1,param_2,param_5,param_6);
  if ((uVar3 & 1) == 0) {
    local_48 = param_2;
    if (param_4 != (undefined **)0x0) {
      do {
        ppuVar5 = param_3;
        lVar4 = FUN_140361710(&local_48,param_3,param_4);
        if (lVar4 == 1) {
          switch((uint)ppuVar5 & 3) {
          case 0:
            if (*(char *)(ppuVar5 + 2) != '#') goto LAB_1404377a8;
            break;
          case 1:
            if (*(char *)((longlong)ppuVar5 + 0x1f) != '#') goto LAB_1404377a8;
            (**(code **)((longlong)ppuVar5 + 0x17))((longlong)ppuVar5 - 1);
            break;
          case 2:
            cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))((ulonglong)ppuVar5 >> 0x20);
            if (cVar2 == '\0') {
LAB_1404377a3:
              if (ppuVar5 != (undefined **)0x0) {
LAB_1404377a8:
                CloseHandle(param_2);
                return ppuVar5;
              }
              goto LAB_140437791;
            }
            break;
          case 3:
            cVar2 = (char)((ulonglong)ppuVar5 >> 0x20);
            if (10 < (uint)((ulonglong)ppuVar5 >> 0x22)) {
              cVar2 = -1;
            }
            if (cVar2 != '#') goto LAB_1404377a3;
          }
        }
        else {
          if (ppuVar5 == (undefined **)0x0) {
            ppuVar5 = &PTR_s_failed_to_write_whole_buffer_1405780e8;
            goto LAB_1404377a8;
          }
          if (param_4 < ppuVar5) {
            FUN_14046c060(ppuVar5,param_4,param_4,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578100)
            ;
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          param_3 = (undefined **)((longlong)param_3 + (longlong)ppuVar5);
          param_4 = (undefined **)((longlong)param_4 - (longlong)ppuVar5);
        }
      } while (param_4 != (undefined **)0x0);
    }
LAB_140437791:
    CloseHandle(param_2);
    param_2 = (undefined **)0x0;
  }
  return param_2;
}


