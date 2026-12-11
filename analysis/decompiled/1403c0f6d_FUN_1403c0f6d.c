// FUN_1403c0f6d @ 1403c0f6d size=329

ulonglong FUN_1403c0f6d(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 unaff_RBX;
  undefined8 uVar5;
  code *pcVar6;
  undefined1 local_61;
  undefined8 *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  if (*param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001403c0fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(param_2[1] + 0x18))
                      (*param_2,
                       "NotMainThreadNotAChildOfThisMenuWouldCreateCycleNotInitializedAlreadyInitialized"
                       ,0xd);
    return uVar4;
  }
  uVar5 = *param_2;
  lVar1 = param_2[1];
  pcVar6 = *(code **)(lVar1 + 0x18);
  cVar2 = (*pcVar6)(uVar5,"OsError",7);
  uVar4 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar2 != '\0') goto LAB_1403c0fab;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar2 = (*pcVar6)(uVar5,"(",1);
    if (cVar2 != '\0') goto LAB_1403c0fab;
    cVar2 = FUN_14001b510(param_1,param_2);
    if (cVar2 != '\0') goto LAB_1403c0fab;
    uVar5 = *param_2;
    pcVar6 = *(code **)(param_2[1] + 0x18);
  }
  else {
    cVar2 = (*pcVar6)(uVar5,"(\n",2);
    if (cVar2 != '\0') goto LAB_1403c0fab;
    local_38 = &local_61;
    local_61 = 1;
    local_60 = &local_48;
    local_50 = param_2[2];
    local_58 = &DAT_1404b4b88;
    local_48 = uVar5;
    local_40 = lVar1;
    cVar2 = FUN_14001b510(param_1);
    if (cVar2 != '\0') goto LAB_1403c0fab;
    cVar2 = (**(code **)(local_58 + 0x18))(local_60,",",2);
    if (cVar2 != '\0') goto LAB_1403c0fab;
  }
  uVar3 = (*pcVar6)(uVar5,")",1);
  uVar4 = (ulonglong)uVar3;
LAB_1403c0fab:
  return uVar4 & 0xffffffff;
}


