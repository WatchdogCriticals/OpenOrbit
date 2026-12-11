// FUN_14031db29 @ 14031db29 size=376

void FUN_14031db29(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined2 local_5c;
  undefined1 local_5a;
  char local_58;
  undefined2 local_57;
  undefined1 local_55;
  uint local_54;
  char *local_50;
  undefined8 local_48;
  longlong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  uVar6 = param_2[1];
  if (uVar6 == 0) {
    *param_1 = 2;
  }
  else {
    lVar1 = *param_2;
    *param_2 = 1;
    param_2[1] = 0;
    if (3 < uVar6) {
      local_40 = lVar1 + 1;
      local_38 = 3;
      local_30 = 0;
      FUN_140312e1b(&local_58);
      if (local_58 == -1) {
        uVar5 = (ulonglong)local_54;
        if (local_38 <= local_30) {
          uVar6 = uVar6 - 4;
          if (uVar5 <= uVar6 && uVar6 - uVar5 != 0) {
            *param_2 = lVar1 + 4 + uVar5;
            param_2[1] = uVar6 - uVar5;
            uVar6 = uVar5;
          }
          lVar2 = *(longlong *)param_2[2];
          lVar4 = param_2[3];
          *param_1 = 1;
          param_1[1] = uVar5;
          param_1[2] = lVar1 - lVar2;
          param_1[3] = (uVar6 + lVar1 + 4) - lVar2;
          *(int *)(param_1 + 4) = (int)lVar4;
          return;
        }
        local_58 = '\x0f';
        local_50 = "read_bytes";
        local_48 = 10;
      }
      else {
        local_5a = local_55;
        local_5c = local_57;
      }
      local_57 = local_5c;
      local_55 = local_5a;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&DAT_1405508c0,
                    &PTR_s____cargo_registry_src_index_crat_140554278);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar2 = *(longlong *)param_2[2];
    lVar4 = param_2[3];
    *param_1 = 0;
    param_1[2] = lVar1 - lVar2;
    param_1[3] = (uVar6 + lVar1) - lVar2;
    *(int *)(param_1 + 4) = (int)lVar4;
  }
  return;
}


