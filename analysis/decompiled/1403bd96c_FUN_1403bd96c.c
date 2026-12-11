// FUN_1403bd96c @ 1403bd96c size=329

ulonglong FUN_1403bd96c(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 unaff_RBX;
  undefined8 uVar6;
  code *pcVar7;
  undefined1 local_61;
  undefined8 *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  plVar1 = (longlong *)*param_1;
  if (*plVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001403bd9db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(param_2[1] + 0x18))
                      (*param_2,
                       "NotMainThreadNotAChildOfThisMenuWouldCreateCycleNotInitializedAlreadyInitialized"
                       ,0xd);
    return uVar5;
  }
  uVar6 = *param_2;
  lVar2 = param_2[1];
  pcVar7 = *(code **)(lVar2 + 0x18);
  cVar3 = (*pcVar7)(uVar6,"OsError",7);
  uVar5 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar3 != '\0') goto LAB_1403bd9aa;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar3 = (*pcVar7)(uVar6,"(",1);
    if (cVar3 != '\0') goto LAB_1403bd9aa;
    cVar3 = FUN_14001b510(plVar1,param_2);
    if (cVar3 != '\0') goto LAB_1403bd9aa;
    uVar6 = *param_2;
    pcVar7 = *(code **)(param_2[1] + 0x18);
  }
  else {
    cVar3 = (*pcVar7)(uVar6,"(\n",2);
    if (cVar3 != '\0') goto LAB_1403bd9aa;
    local_38 = &local_61;
    local_61 = 1;
    local_60 = &local_48;
    local_50 = param_2[2];
    local_58 = &DAT_1404b4b88;
    local_48 = uVar6;
    local_40 = lVar2;
    cVar3 = FUN_14001b510(plVar1);
    if (cVar3 != '\0') goto LAB_1403bd9aa;
    cVar3 = (**(code **)(local_58 + 0x18))(local_60,",",2);
    if (cVar3 != '\0') goto LAB_1403bd9aa;
  }
  uVar4 = (*pcVar7)(uVar6,")",1);
  uVar5 = (ulonglong)uVar4;
LAB_1403bd9aa:
  return uVar5 & 0xffffffff;
}


