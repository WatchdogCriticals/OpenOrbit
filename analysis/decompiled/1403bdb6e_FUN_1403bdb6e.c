// FUN_1403bdb6e @ 1403bdb6e size=318

ulonglong FUN_1403bdb6e(longlong *param_1,undefined8 *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined8 unaff_RBX;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  longlong lVar8;
  undefined1 local_49;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  param_1 = (longlong *)*param_1;
  if (*param_1 == 0) {
    uVar5 = *param_2;
    lVar8 = param_2[1];
    pcVar7 = *(code **)(lVar8 + 0x18);
    pcVar3 = "UnsupportedKey";
    uVar6 = 0xe;
  }
  else if ((int)*param_1 == 1) {
    uVar5 = *param_2;
    lVar8 = param_2[1];
    pcVar7 = *(code **)(lVar8 + 0x18);
    pcVar3 = "EmptyToken";
    uVar6 = 10;
  }
  else {
    uVar5 = *param_2;
    lVar8 = param_2[1];
    pcVar7 = *(code **)(lVar8 + 0x18);
    pcVar3 = "InvalidFormatstruct variant EventTarget::Webview";
    uVar6 = 0xd;
  }
  cVar1 = (*pcVar7)(uVar5,pcVar3,uVar6);
  uVar4 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar1 != '\0') goto LAB_1403bdbe6;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar1 = (*pcVar7)(uVar5,"(",1);
    if (cVar1 != '\0') goto LAB_1403bdbe6;
    cVar1 = FUN_14001be20(param_1[2],param_1[3],uVar5,lVar8);
  }
  else {
    cVar1 = (*pcVar7)(uVar5,"(\n",2);
    if (cVar1 != '\0') goto LAB_1403bdbe6;
    local_38 = &local_49;
    local_49 = 1;
    local_48 = uVar5;
    local_40 = lVar8;
    cVar1 = FUN_14001be20(param_1[2],param_1[3],&local_48,&DAT_1404b4b88);
    if (cVar1 != '\0') goto LAB_1403bdbe6;
    cVar1 = FUN_140013ee0(&local_48,",",2);
  }
  if (cVar1 == '\0') {
    uVar2 = (*pcVar7)(uVar5,")",1);
    uVar4 = (ulonglong)uVar2;
  }
LAB_1403bdbe6:
  return uVar4 & 0xffffffff;
}


