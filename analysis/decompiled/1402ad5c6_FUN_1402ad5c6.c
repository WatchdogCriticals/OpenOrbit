// FUN_1402ad5c6 @ 1402ad5c6 size=306

ulonglong FUN_1402ad5c6(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 unaff_RBX;
  undefined1 local_49;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  param_1 = (longlong *)*param_1;
  if (*param_1 == -1) {
                    /* WARNING: Could not recover jumptable at 0x0001402ad635. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
    return uVar6;
  }
  uVar1 = *param_2;
  lVar2 = param_2[1];
  pcVar3 = *(code **)(lVar2 + 0x18);
  cVar4 = (*pcVar3)(uVar1,&DAT_14057645c,4);
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar4 != '\0') goto LAB_1402ad604;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar4 = (*pcVar3)(uVar1,"(",1);
    if (cVar4 != '\0') goto LAB_1402ad604;
    cVar4 = FUN_14001be20(param_1[1],param_1[2],uVar1,lVar2);
  }
  else {
    cVar4 = (*pcVar3)(uVar1,"(\n",2);
    if (cVar4 != '\0') goto LAB_1402ad604;
    local_38 = &local_49;
    local_49 = 1;
    local_48 = uVar1;
    local_40 = lVar2;
    cVar4 = FUN_14001be20(param_1[1],param_1[2],&local_48,&DAT_1404b4b88);
    if (cVar4 != '\0') goto LAB_1402ad604;
    cVar4 = FUN_140013ee0(&local_48,",",2);
  }
  if (cVar4 == '\0') {
    uVar5 = (*pcVar3)(uVar1,")",1);
    uVar6 = (ulonglong)uVar5;
  }
LAB_1402ad604:
  return uVar6 & 0xffffffff;
}


