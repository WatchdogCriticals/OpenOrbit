// FUN_14046c060 @ 14046c060 size=181

void FUN_14046c060(ulonglong param_1,ulonglong param_2,ulonglong param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined *puVar2;
  ulonglong *local_38;
  code *local_30;
  ulonglong *local_28;
  code *local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_18 = param_3;
  local_10 = param_1;
  if (param_3 < param_1) {
    puVar2 = &DAT_1404b5342;
  }
  else if ((param_3 < param_2) || (param_1 <= param_2)) {
    puVar2 = &DAT_1404b52e3;
    local_10 = param_2;
  }
  else {
    puVar2 = &DAT_1404b531a;
    local_18 = param_2;
  }
  local_20 = FUN_140021740;
  local_28 = &local_18;
  local_30 = FUN_140021740;
  local_38 = &local_10;
  FUN_14046bfb0(puVar2,&local_38,param_4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


