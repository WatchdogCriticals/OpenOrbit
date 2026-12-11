// FUN_14035e1e0 @ 14035e1e0 size=295

ulonglong FUN_14035e1e0(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  undefined8 local_58;
  longlong local_50;
  undefined1 *local_48;
  undefined1 local_39;
  
  uVar1 = *param_2;
  lVar2 = param_2[1];
  pcVar3 = *(code **)(lVar2 + 0x18);
  cVar4 = (*pcVar3)(uVar1,"TryFromIntError",0xf);
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar4 != '\0') goto LAB_14035e21e;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar4 = (*pcVar3)(uVar1,"(",1);
    if (cVar4 != '\0') goto LAB_14035e21e;
    cVar4 = (*pcVar3)(uVar1,&DAT_14057ae78 + *(int *)(&DAT_14057ae78 + (ulonglong)*param_1 * 4),
                      (&DAT_14057ae70)[*param_1]);
  }
  else {
    cVar4 = (*pcVar3)(uVar1,"(\n",2);
    if (cVar4 != '\0') goto LAB_14035e21e;
    local_39 = 1;
    local_48 = &local_39;
    local_58 = uVar1;
    local_50 = lVar2;
    cVar4 = FUN_140013ee0(&local_58,
                          &DAT_14057ae58 + *(int *)(&DAT_14057ae58 + (ulonglong)*param_1 * 4),
                          (&DAT_14057ae50)[*param_1]);
    if (cVar4 != '\0') goto LAB_14035e21e;
    cVar4 = FUN_140013ee0(&local_58,",",2);
  }
  if (cVar4 == '\0') {
    uVar5 = (*pcVar3)(uVar1,")",1);
    uVar6 = (ulonglong)uVar5;
  }
LAB_14035e21e:
  return uVar6 & 0xffffffff;
}


