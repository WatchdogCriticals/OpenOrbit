// FUN_1402af8ea @ 1402af8ea size=258

ulonglong FUN_1402af8ea(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  undefined8 unaff_RBX;
  ulonglong uVar7;
  undefined1 local_49;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  lVar1 = *param_1;
  uVar2 = *param_2;
  lVar3 = param_2[1];
  pcVar4 = *(code **)(lVar3 + 0x18);
  cVar5 = (*pcVar4)(uVar2,"ReasonPhrase",0xc);
  uVar7 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar5 != '\0') goto LAB_1402af921;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar5 = (*pcVar4)(uVar2,"(",1);
    if (cVar5 != '\0') goto LAB_1402af921;
    cVar5 = FUN_14001199c(*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),uVar2,lVar3);
  }
  else {
    cVar5 = (*pcVar4)(uVar2,"(\n",2);
    if (cVar5 != '\0') goto LAB_1402af921;
    local_38 = &local_49;
    local_49 = 1;
    local_48 = uVar2;
    local_40 = lVar3;
    cVar5 = FUN_14001199c(*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),&local_48,
                          &DAT_1404b4b88);
    if (cVar5 != '\0') goto LAB_1402af921;
    cVar5 = FUN_140013ee0(&local_48,",",2);
  }
  if (cVar5 == '\0') {
    uVar6 = (*pcVar4)(uVar2,")",1);
    uVar7 = (ulonglong)uVar6;
  }
LAB_1402af921:
  return uVar7 & 0xffffffff;
}


