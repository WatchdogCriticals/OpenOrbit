// FUN_140301812 @ 140301812 size=324

ulonglong FUN_140301812(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  undefined8 unaff_RBX;
  ulonglong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined1 local_61;
  undefined8 *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  param_1 = (longlong *)*param_1;
  uVar5 = *param_2;
  lVar1 = param_2[1];
  pcVar6 = *(code **)(lVar1 + 0x18);
  cVar2 = (*pcVar6)(uVar5,"OtherError",10);
  uVar4 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar2 != '\0') goto LAB_14030184a;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar2 = (*pcVar6)(uVar5,"(",1);
    if (cVar2 != '\0') goto LAB_14030184a;
    cVar2 = (**(code **)(param_1[1] + 0x18))
                      ((*(longlong *)(param_1[1] + 0x10) - 1U & 0xfffffffffffffff0) + *param_1 +
                       0x10,param_2);
    if (cVar2 != '\0') goto LAB_14030184a;
    uVar5 = *param_2;
    pcVar6 = *(code **)(param_2[1] + 0x18);
  }
  else {
    cVar2 = (*pcVar6)(uVar5,"(\n",2);
    if (cVar2 != '\0') goto LAB_14030184a;
    local_38 = &local_61;
    local_61 = 1;
    local_60 = &local_48;
    local_50 = param_2[2];
    local_58 = &DAT_1404b4b88;
    local_48 = uVar5;
    local_40 = lVar1;
    cVar2 = (**(code **)(param_1[1] + 0x18))
                      ((*(longlong *)(param_1[1] + 0x10) - 1U & 0xfffffffffffffff0) + *param_1 +
                       0x10);
    if (cVar2 != '\0') goto LAB_14030184a;
    cVar2 = (**(code **)(local_58 + 0x18))(local_60,",",2);
    if (cVar2 != '\0') goto LAB_14030184a;
  }
  uVar3 = (*pcVar6)(uVar5,")",1);
  uVar4 = (ulonglong)uVar3;
LAB_14030184a:
  return uVar4 & 0xffffffff;
}


