// FUN_14002e9a2 @ 14002e9a2 size=468

ulonglong FUN_14002e9a2(char *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  char cVar2;
  ulonglong uVar3;
  char *pcVar4;
  ulonglong unaff_RBX;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  
  if (*param_1 != '\0') {
    if (*param_1 == '\x02') {
      pcVar4 = *(char **)(*(longlong *)(param_1 + 8) + 8);
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x10);
    }
    else {
      lVar5 = (ulonglong)(byte)param_1[1] + 4;
      pcVar4 = "http";
      if ((ulonglong)(byte)param_1[1] != 0) {
        pcVar4 = "http";
      }
    }
    uVar1 = *param_2;
    UNRECOVERED_JUMPTABLE = *(code **)(param_2[1] + 0x18);
    cVar2 = (*UNRECOVERED_JUMPTABLE)(uVar1,pcVar4,lVar5);
    unaff_RBX = CONCAT71((int7)(unaff_RBX >> 8),1);
    if ((cVar2 != '\0') || (cVar2 = (*UNRECOVERED_JUMPTABLE)(uVar1,&DAT_140575e08,3), cVar2 != '\0')
       ) goto LAB_14002eb43;
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    cVar2 = (**(code **)(param_2[1] + 0x18))(*param_2,*(undefined8 *)(param_1 + 0x18));
    unaff_RBX = CONCAT71((int7)(unaff_RBX >> 8),1);
    if (cVar2 != '\0') goto LAB_14002eb43;
  }
  uVar3 = *(ulonglong *)(param_1 + 0x40);
  if ((uVar3 == 0) && (*param_1 == '\0')) {
    pcVar4 = (char *)0x1;
    uVar6 = 0;
  }
  else {
    uVar7 = (ulonglong)*(ushort *)(param_1 + 0x50);
    pcVar4 = *(char **)(param_1 + 0x38);
    if (uVar7 == 0xffff) {
      uVar6 = uVar3 + (uVar3 == 0);
      if (uVar3 == 0) {
        pcVar4 = "/";
      }
    }
    else if (uVar7 == 0) {
      pcVar4 = "/";
      uVar6 = 1;
    }
    else if (uVar7 < uVar3) {
      if (pcVar4[uVar7] < -0x40) goto LAB_14002eaa8;
      uVar6 = uVar7;
    }
    else {
      uVar6 = uVar3;
      if (uVar3 != uVar7) {
LAB_14002eaa8:
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14053f0c0;
        uVar6 = 0;
        goto LAB_14002eb1c;
      }
    }
  }
  uVar1 = *param_2;
  UNRECOVERED_JUMPTABLE = *(code **)(param_2[1] + 0x18);
  cVar2 = (*UNRECOVERED_JUMPTABLE)(uVar1,pcVar4,uVar6);
  unaff_RBX = CONCAT71((int7)(unaff_RBX >> 8),1);
  if (cVar2 != '\0') goto LAB_14002eb43;
  if ((ulonglong)*(ushort *)(param_1 + 0x50) == 0xffff) {
    unaff_RBX = 0;
    goto LAB_14002eb43;
  }
  uVar6 = (ulonglong)*(ushort *)(param_1 + 0x50) + 1;
  pcVar4 = *(char **)(param_1 + 0x38);
  uVar3 = *(ulonglong *)(param_1 + 0x40);
  lVar5 = uVar3 - uVar6;
  if (uVar3 < uVar6 || lVar5 == 0) {
    if (lVar5 == 0) goto LAB_14002eb29;
  }
  else if (-0x41 < pcVar4[uVar6]) {
LAB_14002eb29:
    cVar2 = (*UNRECOVERED_JUMPTABLE)(uVar1,"?",1);
    if (cVar2 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00014002eb73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*UNRECOVERED_JUMPTABLE)(uVar1,pcVar4 + uVar6,lVar5);
      return uVar3;
    }
LAB_14002eb43:
    return unaff_RBX & 0xffffffff;
  }
  ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404bfab0;
  uVar7 = uVar3;
LAB_14002eb1c:
  FUN_14046c1c0(pcVar4,uVar3,uVar6,uVar7,ppuVar8);
                    /* WARNING: Does not return */
  UNRECOVERED_JUMPTABLE = (code *)invalidInstructionException();
  (*UNRECOVERED_JUMPTABLE)();
}


