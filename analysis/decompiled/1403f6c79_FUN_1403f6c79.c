// FUN_1403f6c79 @ 1403f6c79 size=261

undefined ** FUN_1403f6c79(longlong param_1,undefined **param_2,undefined **param_3)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined **ppuVar4;
  
  if (param_3 != (undefined **)0x0) {
    do {
      ppuVar4 = param_2;
      lVar3 = FUN_1403610a0(0xfffffff4,param_2,param_3,param_1 + 0x10,param_1);
      if (lVar3 != 1) {
        if (ppuVar4 == (undefined **)0x0) {
          return &PTR_s_failed_to_write_whole_buffer_1405780e8;
        }
        if (param_3 < ppuVar4) {
          FUN_14046c060(ppuVar4,param_3,param_3,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578100);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        param_2 = (undefined **)((longlong)param_2 + (longlong)ppuVar4);
        param_3 = (undefined **)((longlong)param_3 - (longlong)ppuVar4);
        goto LAB_1403f6d42;
      }
      switch((uint)ppuVar4 & 3) {
      case 0:
        cVar2 = *(char *)(ppuVar4 + 2);
        goto joined_r0x0001403f6d2d;
      case 1:
        if (*(char *)((longlong)ppuVar4 + 0x1f) != '#') {
          return ppuVar4;
        }
        (**(code **)((longlong)ppuVar4 + 0x17))((longlong)ppuVar4 - 1);
        break;
      case 2:
        cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))((ulonglong)ppuVar4 >> 0x20);
        if (cVar2 == '\0') {
          return ppuVar4;
        }
        break;
      case 3:
        cVar2 = (char)((ulonglong)ppuVar4 >> 0x20);
        if (10 < (uint)((ulonglong)ppuVar4 >> 0x22)) {
          cVar2 = -1;
        }
joined_r0x0001403f6d2d:
        if (cVar2 != '#') {
          return ppuVar4;
        }
      }
LAB_1403f6d42:
    } while (param_3 != (undefined **)0x0);
  }
  return (undefined **)0x0;
}


