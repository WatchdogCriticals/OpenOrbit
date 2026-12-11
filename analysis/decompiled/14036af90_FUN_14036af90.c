// FUN_14036af90 @ 14036af90 size=540

void FUN_14036af90(longlong *param_1)

{
  LPVOID lpMem;
  code *pcVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  HANDLE hHeap;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined8 local_70;
  ulonglong local_68;
  ulonglong local_60;
  undefined **local_58;
  ulonglong local_50;
  longlong *local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  local_48 = param_1;
  if ((char)param_1[3] == '\0') {
    local_50 = 0;
LAB_14036affa:
    do {
      while( true ) {
        ppuVar8 = (undefined **)(local_48[2] - local_50);
        if ((ulonglong)local_48[2] < local_50 || ppuVar8 == (undefined **)0x0) {
          ppuVar7 = (undefined **)0x0;
          goto LAB_14036b0fb;
        }
        *(undefined1 *)(local_48 + 3) = 1;
        ppuVar7 = (undefined **)(local_48[1] + local_50);
        uVar6 = FUN_1403610a0(0xfffffff5,ppuVar7,ppuVar8,param_1 + 6,param_1 + 4);
        if ((uVar6 & 1) != 0) break;
        *(undefined1 *)(local_48 + 3) = 0;
LAB_14036b0db:
        if (ppuVar7 == (undefined **)0x0) {
          ppuVar7 = &PTR_s_failed_to_write_the_buffered_dat_14055ac50;
          goto LAB_14036b0fb;
        }
        local_50 = local_50 + (longlong)ppuVar7;
      }
      uVar4 = (uint)ppuVar7 & 3;
      if (1 < uVar4) {
        uVar5 = (uint)((ulonglong)ppuVar7 >> 0x20);
        if (uVar4 == 2) {
          *(undefined1 *)(local_48 + 3) = 0;
          if (uVar5 == 6) {
            ppuVar7 = ppuVar8;
            goto LAB_14036b0db;
          }
          local_58 = ppuVar7;
          cVar3 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))((ulonglong)ppuVar7 >> 0x20);
          ppuVar7 = local_58;
          if (cVar3 == '\0') break;
        }
        else {
          *(undefined1 *)(local_48 + 3) = 0;
          cVar3 = (char)((ulonglong)ppuVar7 >> 0x20);
          if (10 < uVar5 >> 2) {
            cVar3 = -1;
          }
          if (cVar3 != '#') break;
        }
        goto LAB_14036affa;
      }
      *(undefined1 *)(local_48 + 3) = 0;
      switch(uVar4) {
      case 1:
        if (*(char *)((longlong)ppuVar7 + 0x1f) != '#') goto LAB_14036b0fb;
        (**(code **)((longlong)ppuVar7 + 0x17))((longlong)ppuVar7 - 1);
        goto LAB_14036affa;
      }
    } while (*(char *)(ppuVar7 + 2) == '#');
LAB_14036b0fb:
    plVar2 = local_48;
    if (local_50 != 0) {
      local_60 = local_48[2];
      uVar6 = local_60 - local_50;
      if (local_60 < local_50) {
        local_70 = 1;
        local_68 = local_50;
        FUN_14046c180(&local_70,local_60,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14048ec08);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_140469a10(local_48[1],local_50 + local_48[1],uVar6);
      if (uVar6 <= (ulonglong)plVar2[2]) {
        local_48[2] = uVar6;
      }
    }
    if (((ppuVar7 != (undefined **)0x0) && (1 < ((uint)ppuVar7 & 3) - 2)) &&
       (((ulonglong)ppuVar7 & 3) != 0)) {
      (**(code **)((longlong)ppuVar7 + 0x17))((longlong)ppuVar7 - 1);
    }
  }
  if (*local_48 == 0) {
    return;
  }
  lpMem = (LPVOID)local_48[1];
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014036b187. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


