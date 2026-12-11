// FUN_14042a357 @ 14042a357 size=304

ulonglong FUN_14042a357(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 unaff_RBX;
  undefined1 local_61;
  undefined8 local_60;
  longlong local_58;
  undefined1 *local_50;
  undefined8 *local_48;
  undefined *local_40;
  undefined8 local_38;
  
  piVar1 = (int *)*param_1;
  if (*piVar1 == -1) {
                    /* WARNING: Could not recover jumptable at 0x00014042a3c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
    return uVar7;
  }
  uVar2 = *param_2;
  lVar3 = param_2[1];
  pcVar4 = *(code **)(lVar3 + 0x18);
  cVar5 = (*pcVar4)(uVar2,&DAT_14057645c,4);
  uVar7 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar5 != '\0') goto LAB_14042a394;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar5 = (*pcVar4)(uVar2,"(",1);
    if (cVar5 != '\0') goto LAB_14042a394;
    cVar5 = FUN_140017250(piVar1,param_2);
  }
  else {
    cVar5 = (*pcVar4)(uVar2,"(\n",2);
    if (cVar5 != '\0') goto LAB_14042a394;
    local_50 = &local_61;
    local_61 = 1;
    local_48 = &local_60;
    local_38 = param_2[2];
    local_40 = &DAT_1404b4b88;
    local_60 = uVar2;
    local_58 = lVar3;
    cVar5 = FUN_140017250(piVar1);
    if (cVar5 != '\0') goto LAB_14042a394;
    cVar5 = FUN_140013ee0(&local_60,",",2);
  }
  if (cVar5 == '\0') {
    uVar6 = (*pcVar4)(uVar2,")",1);
    uVar7 = (ulonglong)uVar6;
  }
LAB_14042a394:
  return uVar7 & 0xffffffff;
}


