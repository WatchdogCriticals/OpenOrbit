// FUN_140302b78 @ 140302b78 size=489

ulonglong FUN_140302b78(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  undefined8 unaff_RBX;
  ulonglong uVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined1 local_69;
  undefined8 *local_68;
  undefined *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  puVar1 = (undefined8 *)*param_1;
  uVar6 = *param_2;
  lVar2 = param_2[1];
  pcVar7 = *(code **)(lVar2 + 0x18);
  cVar3 = (*pcVar7)(uVar6,&DAT_140575485,7);
  uVar5 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar3 != '\0') goto LAB_140302bb3;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar3 = (*pcVar7)(uVar6,"(",1);
    if (cVar3 != '\0') goto LAB_140302bb3;
    local_68 = puVar1;
    cVar3 = FUN_140016080(param_2,&DAT_1405545da,0x10,&DAT_1405545ea,3,puVar1 + 3,FUN_140302de3,
                          &DAT_1405545ed,7,&local_68,FUN_140302d61);
    if (cVar3 != '\0') goto LAB_140302bb3;
    uVar6 = *param_2;
    pcVar7 = *(code **)(param_2[1] + 0x18);
  }
  else {
    cVar3 = (*pcVar7)(uVar6,"(\n",2);
    if (cVar3 != '\0') goto LAB_140302bb3;
    local_38 = &local_69;
    local_69 = 1;
    local_68 = &local_48;
    local_58 = param_2[2];
    local_60 = &DAT_1404b4b88;
    local_50 = puVar1;
    local_48 = uVar6;
    local_40 = lVar2;
    cVar3 = FUN_140016080(&local_68,&DAT_1405545da,0x10,&DAT_1405545ea,3,puVar1 + 3,FUN_140302de3,
                          &DAT_1405545ed,7,&local_50,FUN_140302d61);
    if (cVar3 != '\0') goto LAB_140302bb3;
    cVar3 = (**(code **)(local_60 + 0x18))(local_68,",",2);
    if (cVar3 != '\0') goto LAB_140302bb3;
  }
  uVar4 = (*pcVar7)(uVar6,")",1);
  uVar5 = (ulonglong)uVar4;
LAB_140302bb3:
  return uVar5 & 0xffffffff;
}


