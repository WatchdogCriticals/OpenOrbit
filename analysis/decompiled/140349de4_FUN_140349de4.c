// FUN_140349de4 @ 140349de4 size=292

ulonglong FUN_140349de4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  undefined8 unaff_RBX;
  ulonglong uVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined1 local_61;
  undefined8 *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  uVar1 = *param_1;
  uVar6 = *param_2;
  lVar2 = param_2[1];
  pcVar7 = *(code **)(lVar2 + 0x18);
  cVar3 = (*pcVar7)(uVar6,"Ipv6Addr",8);
  uVar5 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar3 != '\0') goto LAB_140349e1c;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar3 = (*pcVar7)(uVar6,"(",1);
    if (cVar3 != '\0') goto LAB_140349e1c;
    cVar3 = FUN_1402faafd(uVar1,0x10,param_2);
    if (cVar3 != '\0') goto LAB_140349e1c;
    uVar6 = *param_2;
    pcVar7 = *(code **)(param_2[1] + 0x18);
  }
  else {
    cVar3 = (*pcVar7)(uVar6,"(\n",2);
    if (cVar3 != '\0') goto LAB_140349e1c;
    local_38 = &local_61;
    local_61 = 1;
    local_60 = &local_48;
    local_50 = param_2[2];
    local_58 = &DAT_1404b4b88;
    local_48 = uVar6;
    local_40 = lVar2;
    cVar3 = FUN_1402faafd(uVar1,0x10);
    if (cVar3 != '\0') goto LAB_140349e1c;
    cVar3 = (**(code **)(local_58 + 0x18))(local_60,",",2);
    if (cVar3 != '\0') goto LAB_140349e1c;
  }
  uVar4 = (*pcVar7)(uVar6,")",1);
  uVar5 = (ulonglong)uVar4;
LAB_140349e1c:
  return uVar5 & 0xffffffff;
}


