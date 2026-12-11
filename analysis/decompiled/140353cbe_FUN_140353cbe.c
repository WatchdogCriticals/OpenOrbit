// FUN_140353cbe @ 140353cbe size=126

void FUN_140353cbe(undefined1 *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uStack_1f;
  undefined4 uStack_1b;
  undefined4 uStack_17;
  undefined4 uStack_13;
  
  lVar1 = *param_2;
  if (lVar1 == -2) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_1405590f8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar2 = param_2[5];
  lVar4 = param_2[3];
  lVar5 = param_2[4];
  uStack_1b._3_1_ = (undefined1)lVar4;
  uStack_17 = (undefined4)((ulonglong)lVar4 >> 8);
  uStack_13._0_3_ = (undefined3)((ulonglong)lVar4 >> 0x28);
  uStack_13._3_1_ = (undefined1)lVar5;
  *param_1 = 5;
  *(undefined4 *)(param_1 + 1) = uStack_1f;
  *(undefined4 *)(param_1 + 5) = uStack_1b;
  *(undefined4 *)(param_1 + 9) = uStack_17;
  *(undefined4 *)(param_1 + 0xd) = uStack_13;
  *(longlong *)(param_1 + 0x10) = lVar5;
  *(longlong *)(param_1 + 0x18) = lVar2;
  if (lVar1 == -1) {
    return;
  }
  FUN_1400011d8(lVar1,param_2[1],1,1);
  return;
}


