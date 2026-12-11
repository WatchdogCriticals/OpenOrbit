// FUN_1400df654 @ 1400df654 size=553

ulonglong FUN_1400df654(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  undefined1 local_69;
  longlong *local_68;
  undefined *local_60;
  longlong local_58;
  longlong *local_50;
  longlong local_48;
  longlong local_40;
  undefined1 *local_38;
  
  param_1 = (longlong *)*param_1;
  if (*param_1 == -1) {
    local_68 = param_1 + 1;
    uVar5 = FUN_140015fd0(param_2,"Static",6,
                          "platformsstruct ReleaseManifestPlatform with 2 elements",9,&local_68,
                          FUN_1400dfd59);
  }
  else {
    lVar1 = *param_2;
    lVar2 = param_2[1];
    pcVar3 = *(code **)(lVar2 + 0x18);
    cVar4 = (*pcVar3)(lVar1,"Dynamic",7);
    uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
    if (cVar4 != '\0') goto LAB_1400df772;
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      cVar4 = (*pcVar3)(lVar1,"(",1);
      if (cVar4 != '\0') goto LAB_1400df772;
      local_68 = param_1 + 0xb;
      cVar4 = FUN_140016080(param_2,"ReleaseManifestPlatform",0x17,"url",3,param_1,FUN_1400df8f5,
                            "signature",9,&local_68,&LAB_140001240);
    }
    else {
      cVar4 = (*pcVar3)(lVar1,"(\n",2);
      if (cVar4 != '\0') goto LAB_1400df772;
      local_38 = &local_69;
      local_69 = 1;
      local_68 = &local_48;
      local_58 = param_2[2];
      local_60 = &DAT_1404b4b88;
      local_50 = param_1 + 0xb;
      local_48 = lVar1;
      local_40 = lVar2;
      cVar4 = FUN_140016080(&local_68,"ReleaseManifestPlatform",0x17,"url",3,param_1,FUN_1400df8f5,
                            "signature",9,&local_50,&LAB_140001240);
      if (cVar4 != '\0') goto LAB_1400df772;
      cVar4 = (**(code **)(local_60 + 0x18))(local_68,",",2);
    }
    if (cVar4 != '\0') goto LAB_1400df772;
    uVar5 = (**(code **)(param_2[1] + 0x18))(*param_2,")",1);
  }
  uVar6 = (ulonglong)uVar5;
LAB_1400df772:
  return uVar6 & 0xffffffff;
}


