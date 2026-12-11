// FUN_14036a2f0 @ 14036a2f0 size=515

void FUN_14036a2f0(undefined4 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong lVar5;
  HANDLE hHeap;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong local_88;
  LPVOID local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  uint uStack_50;
  undefined4 uStack_4c;
  LPVOID local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  uVar1 = *(undefined8 *)(*param_2 + 0x18);
  lVar2 = *(longlong *)(*param_2 + 0x20);
  plVar6 = (longlong *)((longlong)param_2 + 0x34);
  plVar4 = (longlong *)((longlong)param_2 + 0x234);
  uVar8 = 0x10c;
  plVar7 = plVar6;
  do {
    if ((short)*plVar7 == 0) {
LAB_14036a3e6:
      plVar4 = plVar7;
      goto LAB_14036a3e9;
    }
    if (*(short *)((longlong)plVar7 + 2) == 0) {
      plVar7 = (longlong *)((longlong)plVar7 + 2);
      goto LAB_14036a3e6;
    }
    if (*(short *)((longlong)plVar7 + 4) == 0) {
      plVar7 = (longlong *)((longlong)plVar7 + 4);
      goto LAB_14036a3e6;
    }
    if (*(short *)((longlong)plVar7 + 6) == 0) {
      plVar7 = (longlong *)((longlong)plVar7 + 6);
      goto LAB_14036a3e6;
    }
    if ((short)plVar7[1] == 0) {
      plVar7 = plVar7 + 1;
      goto LAB_14036a3e6;
    }
    if (*(short *)((longlong)plVar7 + 10) == 0) {
      plVar7 = (longlong *)((longlong)plVar7 + 10);
      goto LAB_14036a3e6;
    }
    if (*(short *)((longlong)plVar7 + 0xc) == 0) {
      plVar7 = (longlong *)((longlong)plVar7 + 0xc);
      goto LAB_14036a3e6;
    }
    if (*(short *)((longlong)plVar7 + 0xe) == 0) {
      plVar7 = (longlong *)((longlong)plVar7 + 0xe);
      goto LAB_14036a3e6;
    }
    plVar7 = plVar7 + 2;
    uVar8 = uVar8 - 8;
  } while (0xf < uVar8);
  if (*(short *)plVar4 != 0) {
    if (*(short *)((longlong)param_2 + 0x236) == 0) {
      plVar4 = (longlong *)((longlong)param_2 + 0x236);
    }
    else if ((short)param_2[0x47] == 0) {
      plVar4 = param_2 + 0x47;
    }
    else {
      uVar8 = 0x104;
      if (*(short *)((longlong)param_2 + 0x23a) != 0) goto LAB_14036a3ff;
      plVar4 = (longlong *)((longlong)param_2 + 0x23a);
    }
  }
LAB_14036a3e9:
  uVar8 = (ulonglong)((longlong)plVar4 - (longlong)plVar6) >> 1;
  if (0x209 < (ulonglong)((longlong)plVar4 - (longlong)plVar6)) {
    FUN_14046c060(0,uVar8,0x104,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b520);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
LAB_14036a3ff:
  FUN_140001b40(&local_88,plVar6,uVar8);
  local_48 = local_80;
  if (lVar2 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = FUN_140361f10(0,lVar2);
    if (lVar5 == 0) {
      FUN_14046a627(1,lVar2);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(lVar5,uVar1,lVar2);
  }
  uStack_50 = uStack_50 & 0xffffff00;
  local_68 = lVar2;
  uStack_60 = lVar5;
  local_58 = lVar2;
  FUN_1403678a0(&local_68,local_80,local_78);
  param_1[4] = (undefined4)local_58;
  param_1[5] = local_58._4_4_;
  param_1[6] = uStack_50;
  param_1[7] = uStack_4c;
  *param_1 = (undefined4)local_68;
  param_1[1] = local_68._4_4_;
  param_1[2] = (undefined4)uStack_60;
  param_1[3] = uStack_60._4_4_;
  if (local_88 == 0) {
    return;
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014036a498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,local_48);
  return;
}


