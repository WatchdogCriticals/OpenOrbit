// FUN_1402f3af2 @ 1402f3af2 size=273

ulonglong FUN_1402f3af2(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  undefined1 local_59;
  undefined8 local_58;
  longlong local_50;
  undefined1 *local_48;
  undefined8 *local_40;
  undefined *local_38;
  undefined8 local_30;
  
  uVar1 = *param_2;
  lVar2 = param_2[1];
  pcVar3 = *(code **)(lVar2 + 0x18);
  cVar4 = (*pcVar3)(uVar1,&DAT_1405565ba,0x11);
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar4 != '\0') goto LAB_1402f3b24;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar4 = (*pcVar3)(uVar1,"(",1);
    if (cVar4 != '\0') goto LAB_1402f3b24;
    cVar4 = FUN_140013360(param_2,"()",2);
  }
  else {
    cVar4 = (*pcVar3)(uVar1,"(\n",2);
    if (cVar4 != '\0') goto LAB_1402f3b24;
    local_48 = &local_59;
    local_59 = 1;
    local_40 = &local_58;
    local_30 = param_2[2];
    local_38 = &DAT_1404b4b88;
    local_58 = uVar1;
    local_50 = lVar2;
    cVar4 = FUN_140013360(&local_40,"()",2);
    if (cVar4 != '\0') goto LAB_1402f3b24;
    cVar4 = FUN_140013ee0(&local_58,",",2);
  }
  if (cVar4 == '\0') {
    uVar5 = (*pcVar3)(uVar1,")",1);
    uVar6 = (ulonglong)uVar5;
  }
LAB_1402f3b24:
  return uVar6 & 0xffffffff;
}


