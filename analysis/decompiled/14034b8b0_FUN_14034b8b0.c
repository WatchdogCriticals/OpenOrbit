// FUN_14034b8b0 @ 14034b8b0 size=435

ulonglong FUN_14034b8b0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 unaff_RBX;
  longlong lVar5;
  code *pcVar6;
  undefined1 local_69;
  longlong *local_68;
  undefined *local_60;
  longlong local_58;
  longlong *local_50;
  longlong local_48;
  longlong local_40;
  undefined1 *local_38;
  
  param_1 = (longlong *)*param_1;
  if (*param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014034b91f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
    return uVar4;
  }
  lVar5 = *param_2;
  lVar1 = param_2[1];
  pcVar6 = *(code **)(lVar1 + 0x18);
  cVar2 = (*pcVar6)(lVar5,&DAT_14057645c,4);
  uVar4 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar2 != '\0') goto LAB_14034b8ee;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar2 = (*pcVar6)(lVar5,"(",1);
    if (cVar2 != '\0') goto LAB_14034b8ee;
    local_68 = param_1;
    cVar2 = FUN_140015fd0(param_2,&DAT_140557734,10,&DAT_14057526c,5,&local_68,&LAB_14034ba63);
    if (cVar2 != '\0') goto LAB_14034b8ee;
    lVar5 = *param_2;
    pcVar6 = *(code **)(param_2[1] + 0x18);
  }
  else {
    cVar2 = (*pcVar6)(lVar5,"(\n",2);
    if (cVar2 != '\0') goto LAB_14034b8ee;
    local_38 = &local_69;
    local_69 = 1;
    local_68 = &local_48;
    local_58 = param_2[2];
    local_60 = &DAT_1404b4b88;
    local_50 = param_1;
    local_48 = lVar5;
    local_40 = lVar1;
    cVar2 = FUN_140015fd0(&local_68,&DAT_140557734,10,&DAT_14057526c,5,&local_50,&LAB_14034ba63);
    if (cVar2 != '\0') goto LAB_14034b8ee;
    cVar2 = (**(code **)(local_60 + 0x18))(local_68,",",2);
    if (cVar2 != '\0') goto LAB_14034b8ee;
  }
  uVar3 = (*pcVar6)(lVar5,")",1);
  uVar4 = (ulonglong)uVar3;
LAB_14034b8ee:
  return uVar4 & 0xffffffff;
}


