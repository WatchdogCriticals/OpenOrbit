// FUN_140083225 @ 140083225 size=254

ulonglong FUN_140083225(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  undefined1 local_49;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  uVar1 = *param_2;
  lVar2 = param_2[1];
  pcVar3 = *(code **)(lVar2 + 0x18);
  cVar4 = (*pcVar3)(uVar1,"ReservedName",0xc);
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar4 != '\0') goto LAB_14008325c;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar4 = (*pcVar3)(uVar1,"(",1);
    if (cVar4 != '\0') goto LAB_14008325c;
    cVar4 = FUN_14001be20(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),uVar1,lVar2);
  }
  else {
    cVar4 = (*pcVar3)(uVar1,"(\n",2);
    if (cVar4 != '\0') goto LAB_14008325c;
    local_38 = &local_49;
    local_49 = 1;
    local_48 = uVar1;
    local_40 = lVar2;
    cVar4 = FUN_14001be20(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),&local_48,
                          &DAT_1404b4b88);
    if (cVar4 != '\0') goto LAB_14008325c;
    cVar4 = FUN_140013ee0(&local_48,",",2);
  }
  if (cVar4 == '\0') {
    uVar5 = (*pcVar3)(uVar1,")",1);
    uVar6 = (ulonglong)uVar5;
  }
LAB_14008325c:
  return uVar6 & 0xffffffff;
}


