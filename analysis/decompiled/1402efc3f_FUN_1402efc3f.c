// FUN_1402efc3f @ 1402efc3f size=212

void FUN_1402efc3f(undefined8 param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  plVar1 = (longlong *)*param_2;
  uVar3 = 0;
  lVar4 = 0;
  do {
    uVar3 = uVar3 | *(ulonglong *)(param_3 + lVar4 * 8);
    lVar4 = lVar4 + 1;
  } while ((ulonglong)*(byte *)(*plVar1 + 0x100) * 2 + 4 != lVar4);
  lVar4 = FUN_140462d78(uVar3);
  if (lVar4 != 0) {
    FUN_14046c120("assertion failed: !self.scalar_ops.common.is_zero(a)",0x34,
                  &PTR_s____cargo_registry_src_index_crat_14054e0e8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_38 = 0;
  uStack_30 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  (*(code *)plVar1[1])(&local_58,param_3);
  (*(code *)param_2[1])(param_1);
  return;
}


