// FUN_140015760 @ 140015760 size=467

longlong *
FUN_140015760(longlong *param_1,undefined8 param_2,code *param_3,undefined8 param_4,code *param_5)

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  undefined4 *local_50;
  undefined *local_48;
  longlong local_40;
  
  uVar6 = 1;
  if ((char)param_1[1] != '\0') goto LAB_14001577f;
  if (*(char *)((longlong)param_1 + 10) != '\0') {
    FUN_14046bfb0("attempted to begin a new map entry without completing the previous one",0x8d,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b48c8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  plVar1 = (longlong *)*param_1;
  if ((*(byte *)((longlong)plVar1 + 0x12) & 0x80) == 0) {
    if (((*(char *)((longlong)param_1 + 9) != '\0') &&
        (cVar3 = (**(code **)(plVar1[1] + 0x18))
                           (*plVar1,
                            ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                            ,2), cVar3 != '\0')) ||
       (cVar3 = (*param_3)(param_2,plVar1), cVar3 != '\0')) goto LAB_14001577f;
    puVar4 = (undefined *)plVar1[1];
    puVar5 = (undefined4 *)*plVar1;
  }
  else {
    if ((*(char *)((longlong)param_1 + 9) == '\0') &&
       (cVar3 = (**(code **)(plVar1[1] + 0x18))(*plVar1,&DAT_14055abc8,1), cVar3 != '\0'))
    goto LAB_14001577f;
    local_58 = (longlong)param_1 + 0xb;
    *(undefined1 *)((longlong)param_1 + 0xb) = 1;
    local_68 = (undefined4)*plVar1;
    uStack_64 = *(undefined4 *)((longlong)plVar1 + 4);
    uStack_60 = (undefined4)plVar1[1];
    uStack_5c = *(undefined4 *)((longlong)plVar1 + 0xc);
    local_40 = plVar1[2];
    local_50 = &local_68;
    local_48 = &DAT_1404b4b88;
    cVar3 = (*param_3)(param_2,&local_50);
    if (cVar3 != '\0') goto LAB_14001577f;
    puVar4 = local_48;
    puVar5 = local_50;
  }
  cVar3 = (**(code **)(puVar4 + 0x18))(puVar5,": ",2);
  if (cVar3 == '\0') {
    *(undefined1 *)((longlong)param_1 + 10) = 1;
    *(undefined1 *)(param_1 + 1) = 0;
    puVar5 = (undefined4 *)*param_1;
    if ((*(byte *)((longlong)puVar5 + 0x12) & 0x80) == 0) {
      cVar3 = (*param_5)(param_4);
    }
    else {
      local_58 = (longlong)param_1 + 0xb;
      local_68 = *puVar5;
      uStack_64 = puVar5[1];
      uStack_60 = puVar5[2];
      uStack_5c = puVar5[3];
      local_40 = *(longlong *)(puVar5 + 4);
      local_50 = &local_68;
      local_48 = &DAT_1404b4b88;
      cVar3 = (*param_5)(param_4,&local_50);
      if (cVar3 != '\0') goto LAB_14001577f;
      cVar3 = (**(code **)(local_48 + 0x18))(local_50,",",2);
    }
    if (cVar3 == '\0') {
      *(undefined1 *)((longlong)param_1 + 10) = 0;
      uVar6 = 0;
    }
  }
LAB_14001577f:
  *(undefined1 *)(param_1 + 1) = uVar6;
  *(undefined1 *)((longlong)param_1 + 9) = 1;
  return param_1;
}


