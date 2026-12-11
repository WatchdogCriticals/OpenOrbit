// FUN_1400118f5 @ 1400118f5 size=167

void FUN_1400118f5(undefined4 *param_1,undefined4 *param_2,ulonglong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong *local_38;
  undefined1 *local_30;
  ulonglong *local_28;
  undefined1 *local_20;
  
  local_40 = *(ulonglong *)(param_2 + 2);
  local_48 = param_3;
  if (local_40 < param_3) {
    local_28 = &local_40;
    local_38 = &local_48;
    local_30 = &LAB_1402c8dda;
    local_20 = &LAB_1402c8dda;
    FUN_14046bfb0(&DAT_1404b2948,&local_38,&PTR_s____cargo_registry_src_index_crat_1404b29f8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if ((*(ulonglong *)(param_2 + 6) & 1) == 0) {
    LOCK();
    plVar1 = (longlong *)(*(ulonglong *)(param_2 + 6) + 0x20);
    lVar2 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    if (*plVar1 == 0 || SCARRY8(lVar2,1) != *plVar1 < 0) {
      FUN_14046b7d8();
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  else {
    FUN_140010bd3(param_2,2);
  }
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  uVar8 = param_2[5];
  uVar9 = param_2[6];
  uVar10 = param_2[7];
  param_1[4] = param_2[4];
  param_1[5] = uVar8;
  param_1[6] = uVar9;
  param_1[7] = uVar10;
  *param_1 = uVar4;
  param_1[1] = uVar5;
  param_1[2] = uVar6;
  param_1[3] = uVar7;
  FUN_140010b6b(param_2,param_3);
  *(ulonglong *)(param_1 + 4) = param_3;
  *(ulonglong *)(param_1 + 2) = param_3;
  return;
}


