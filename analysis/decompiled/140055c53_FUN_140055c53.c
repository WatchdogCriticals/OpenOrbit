// FUN_140055c53 @ 140055c53 size=230

void FUN_140055c53(ulonglong *param_1,longlong *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  ulonglong uVar6;
  undefined8 unaff_RBX;
  longlong *local_68;
  int local_60 [2];
  longlong local_58;
  undefined1 local_50;
  longlong local_48;
  undefined1 local_40;
  
  plVar1 = (longlong *)(param_1[1] - 0x10);
  local_68 = plVar1;
  FUN_140193de0(local_60,param_1[1] + 0x30);
  if (local_60[0] == 1) {
    local_48 = local_58;
    local_40 = local_50;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,&PTR_LAB_1404e0d60,
                  &PTR_s____cargo_registry_src_index_crat_1404e11b0);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  if ((param_2 != (longlong *)0x0) && (*(longlong *)(local_58 + 8) != 0)) {
    uVar6 = param_1[3];
    uVar2 = *param_1;
    lVar3 = param_2[2];
    if (lVar3 == *param_2) {
      FUN_1403f6efc(param_2);
    }
    lVar4 = param_2[1];
    *(ulonglong *)(lVar4 + lVar3 * 0x10) = uVar2 >> 1;
    *(int *)(lVar4 + 8 + lVar3 * 0x10) = (int)uVar6;
    param_2[2] = lVar3 + 1;
  }
  FUN_1400246e3(local_58,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_50) & 0xffffffff);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140054e30(&local_68);
  }
  return;
}


