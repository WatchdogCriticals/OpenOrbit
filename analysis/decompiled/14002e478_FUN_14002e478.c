// FUN_14002e478 @ 14002e478 size=346

ulonglong FUN_14002e478(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  undefined8 unaff_RBX;
  ulonglong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined1 local_69;
  undefined8 *local_68;
  undefined *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  uVar5 = *param_2;
  lVar1 = param_2[1];
  pcVar6 = *(code **)(lVar1 + 0x18);
  cVar2 = (*pcVar6)(uVar5,"InvalidUriParts",0xf);
  uVar4 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar2 != '\0') goto LAB_14002e4b0;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar2 = (*pcVar6)(uVar5,"(",1);
    if (cVar2 != '\0') goto LAB_14002e4b0;
    local_68 = param_1;
    cVar2 = FUN_140013760(param_2,"InvalidUri",10,&local_68,&LAB_14002e5e5);
    if (cVar2 != '\0') goto LAB_14002e4b0;
    uVar5 = *param_2;
    pcVar6 = *(code **)(param_2[1] + 0x18);
  }
  else {
    cVar2 = (*pcVar6)(uVar5,"(\n",2);
    if (cVar2 != '\0') goto LAB_14002e4b0;
    local_38 = &local_69;
    local_69 = 1;
    local_68 = &local_48;
    local_58 = param_2[2];
    local_60 = &DAT_1404b4b88;
    local_50 = param_1;
    local_48 = uVar5;
    local_40 = lVar1;
    cVar2 = FUN_140013760(&local_68,"InvalidUri",10,&local_50,&LAB_14002e5e5);
    if (cVar2 != '\0') goto LAB_14002e4b0;
    cVar2 = (**(code **)(local_60 + 0x18))(local_68,",",2);
    if (cVar2 != '\0') goto LAB_14002e4b0;
  }
  uVar3 = (*pcVar6)(uVar5,")",1);
  uVar4 = (ulonglong)uVar3;
LAB_14002e4b0:
  return uVar4 & 0xffffffff;
}


