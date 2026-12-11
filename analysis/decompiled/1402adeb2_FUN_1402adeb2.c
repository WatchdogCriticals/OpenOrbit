// FUN_1402adeb2 @ 1402adeb2 size=487

void FUN_1402adeb2(undefined8 *param_1,char *param_2,char *param_3)

{
  code *pcVar1;
  char *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  char *local_78;
  longlong local_70;
  char *pcStack_68;
  char *local_60;
  char *local_58;
  char *local_50;
  char *local_48;
  
  pcVar5 = param_2;
  local_60 = param_2;
  local_58 = param_3;
  do {
    do {
      if (local_60 == local_58) {
        param_3 = param_3 + -(longlong)param_2;
        goto LAB_1402adf46;
      }
      cVar6 = *local_60;
      local_60 = local_60 + 1;
    } while (cVar6 != '%');
    uVar3 = FUN_1402adc2a(&local_60);
    pcVar2 = local_58;
    pcVar8 = local_60;
  } while ((uVar3 & 1) == 0);
  param_3 = param_3 + -(longlong)param_2;
  pcVar7 = local_60 + (longlong)(param_3 + (-3 - (longlong)local_58));
  if (param_3 < pcVar7) {
    FUN_14046c060(0,pcVar7,param_3,&PTR_s____cargo_registry_src_index_crat_1405463e0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  cVar6 = (char)pcVar5;
  if (pcVar7 == (char *)0x0) {
    pcVar7 = (char *)0x0;
    local_78 = (char *)0x0;
    local_70 = 1;
  }
  else {
    local_70 = FUN_140361f10(0,pcVar7);
    if (local_70 == 0) {
      FUN_14046a627(1,pcVar7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    pcStack_68 = (char *)0x0;
    pcVar5 = param_2;
    local_78 = pcVar7;
    FUN_140469a10(local_70,param_2,pcVar7);
  }
  pcStack_68 = pcVar7;
  FUN_14046a7b0(&local_78);
  pcVar7[local_70] = cVar6;
  local_48 = pcVar2;
  lVar4 = local_70;
  while( true ) {
    pcStack_68 = pcVar7 + 1;
    pcVar7 = pcStack_68;
    if (pcVar8 == local_48) break;
    local_50 = pcVar8 + 1;
    cVar6 = *pcVar8;
    if (cVar6 == '%') {
      uVar3 = FUN_1402adc2a(&local_50);
      cVar6 = (char)pcVar5;
      if ((uVar3 & 1) == 0) {
        cVar6 = '%';
      }
    }
    pcVar8 = local_50;
    if (pcVar7 == local_78) {
      pcVar5 = pcVar7;
      FUN_140479af6(&local_78,pcVar7,(ulonglong)(local_48 + (2 - (longlong)local_50)) / 3 + 1);
      lVar4 = local_70;
    }
    pcVar7[lVar4] = cVar6;
  }
  if (local_78 == (char *)0xffffffffffffffff) {
LAB_1402adf46:
    param_1[1] = param_2;
    param_1[2] = param_3;
    local_78 = (char *)0xffffffffffffffff;
  }
  else {
    param_1[1] = local_70;
    param_1[2] = pcStack_68;
  }
  *param_1 = local_78;
  return;
}


