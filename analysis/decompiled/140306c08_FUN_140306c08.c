// FUN_140306c08 @ 140306c08 size=397

ulonglong FUN_140306c08(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 unaff_RBX;
  undefined8 uVar5;
  code *pcVar6;
  int *piVar7;
  undefined1 local_69;
  int *local_68;
  undefined *local_60;
  undefined8 local_58;
  int *local_50;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  piVar7 = (int *)*param_1;
  if (*piVar7 != 1) {
                    /* WARNING: Could not recover jumptable at 0x000140306c77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
    return uVar4;
  }
  uVar5 = *param_2;
  lVar1 = param_2[1];
  pcVar6 = *(code **)(lVar1 + 0x18);
  cVar2 = (*pcVar6)(uVar5,&DAT_14057645c,4);
  uVar4 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar2 != '\0') goto LAB_140306c46;
  piVar7 = piVar7 + 2;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar2 = (*pcVar6)(uVar5,"(",1);
    if (cVar2 != '\0') goto LAB_140306c46;
    local_68 = piVar7;
    cVar2 = FUN_140013760(param_2,&DAT_140572b58,8,&local_68,&LAB_140001458);
    if (cVar2 != '\0') goto LAB_140306c46;
    uVar5 = *param_2;
    pcVar6 = *(code **)(param_2[1] + 0x18);
  }
  else {
    cVar2 = (*pcVar6)(uVar5,"(\n",2);
    if (cVar2 != '\0') goto LAB_140306c46;
    local_38 = &local_69;
    local_69 = 1;
    local_68 = (int *)&local_48;
    local_58 = param_2[2];
    local_60 = &DAT_1404b4b88;
    local_50 = piVar7;
    local_48 = uVar5;
    local_40 = lVar1;
    cVar2 = FUN_140013760(&local_68,&DAT_140572b58,8,&local_50,&LAB_140001458);
    if (cVar2 != '\0') goto LAB_140306c46;
    cVar2 = (**(code **)(local_60 + 0x18))(local_68,",",2);
    if (cVar2 != '\0') goto LAB_140306c46;
  }
  uVar3 = (*pcVar6)(uVar5,")",1);
  uVar4 = (ulonglong)uVar3;
LAB_140306c46:
  return uVar4 & 0xffffffff;
}


