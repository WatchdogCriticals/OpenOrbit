// FUN_140013760 @ 140013760 size=274

ulonglong FUN_140013760(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                       ,code *param_5)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  undefined8 unaff_RBX;
  ulonglong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 local_78;
  longlong local_70;
  undefined1 *local_68;
  undefined8 *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined1 local_41;
  
  uVar5 = *param_1;
  lVar1 = param_1[1];
  pcVar6 = *(code **)(lVar1 + 0x18);
  cVar2 = (*pcVar6)(uVar5);
  uVar4 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar2 != '\0') goto LAB_140013792;
  if ((*(byte *)((longlong)param_1 + 0x12) & 0x80) == 0) {
    cVar2 = (*pcVar6)(uVar5,"(",1);
    if (cVar2 != '\0') goto LAB_140013792;
    cVar2 = (*param_5)(param_4,param_1);
    if (cVar2 != '\0') goto LAB_140013792;
    uVar5 = *param_1;
    pcVar6 = *(code **)(param_1[1] + 0x18);
  }
  else {
    cVar2 = (*pcVar6)(uVar5,"(\n",2);
    if (cVar2 != '\0') goto LAB_140013792;
    local_41 = 1;
    local_68 = &local_41;
    local_50 = param_1[2];
    local_60 = &local_78;
    local_58 = &DAT_1404b4b88;
    local_78 = uVar5;
    local_70 = lVar1;
    cVar2 = (*param_5)(param_4,&local_60);
    if (cVar2 != '\0') goto LAB_140013792;
    cVar2 = (**(code **)(local_58 + 0x18))(local_60,",",2);
    if (cVar2 != '\0') goto LAB_140013792;
  }
  uVar3 = (*pcVar6)(uVar5,")",1);
  uVar4 = (ulonglong)uVar3;
LAB_140013792:
  return uVar4 & 0xffffffff;
}


