// FUN_1402f4cc7 @ 1402f4cc7 size=147

void FUN_1402f4cc7(ulonglong *param_1,longlong *param_2)

{
  code *pcVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  ulonglong local_88 [13];
  undefined1 local_20;
  
  local_88[0xb] = 0;
  local_88[0xc] = 0;
  local_88[9] = 0;
  local_88[10] = 0;
  local_88[7] = 0;
  local_88[8] = 0;
  local_88[5] = 0;
  local_88[6] = 0;
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_20 = 0;
  local_88[0] = *(ulonglong *)(*param_2 + 0x18);
  if (0x61 < local_88[0]) {
    FUN_14046c060(0,local_88[0],0x61,&PTR_s____cargo_registry_src_index_crat_14054ded0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  cVar2 = (**(code **)(*param_2 + 0x10))(local_88 + 1,local_88[0],param_2);
  uVar3 = 1;
  if (cVar2 == '\0') {
    puVar5 = local_88;
    puVar6 = param_1;
    for (lVar4 = 0xe; puVar6 = puVar6 + 1, lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
    }
    uVar3 = 0;
  }
  *param_1 = uVar3;
  return;
}


