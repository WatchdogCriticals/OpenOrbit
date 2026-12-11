// FUN_140306f22 @ 140306f22 size=377

ulonglong FUN_140306f22(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 unaff_RBX;
  undefined8 uVar6;
  code *pcVar7;
  undefined1 local_69;
  undefined8 *local_68;
  undefined *local_60;
  undefined8 local_58;
  undefined8 **local_50;
  undefined1 local_48;
  undefined1 local_47;
  undefined8 local_40;
  longlong local_38;
  undefined1 *local_30;
  
  if (*param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000140306f87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
    return uVar5;
  }
  uVar6 = *param_2;
  lVar1 = param_2[1];
  pcVar7 = *(code **)(lVar1 + 0x18);
  cVar2 = (*pcVar7)(uVar6,&DAT_14057645c,4);
  uVar5 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar2 != '\0') goto LAB_140306f5a;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar2 = (*pcVar7)(uVar6,"(",1);
    if (cVar2 != '\0') goto LAB_140306f5a;
    bVar3 = (*pcVar7)(uVar6,"Input",5);
    local_60._0_2_ = (ushort)bVar3;
    local_68 = param_2;
    cVar2 = FUN_140014c10();
    if (cVar2 != '\0') goto LAB_140306f5a;
    uVar6 = *param_2;
    pcVar7 = *(code **)(param_2[1] + 0x18);
  }
  else {
    cVar2 = (*pcVar7)(uVar6,"(\n",2);
    if (cVar2 != '\0') goto LAB_140306f5a;
    local_30 = &local_69;
    local_69 = 1;
    local_68 = &local_40;
    local_58 = param_2[2];
    local_60 = &DAT_1404b4b88;
    local_40 = uVar6;
    local_38 = lVar1;
    local_48 = FUN_140013ee0(local_68,"Input",5);
    local_47 = 0;
    local_50 = &local_68;
    cVar2 = FUN_140014c10();
    if (cVar2 != '\0') goto LAB_140306f5a;
    cVar2 = (**(code **)(local_60 + 0x18))(local_68,",",2);
    if (cVar2 != '\0') goto LAB_140306f5a;
  }
  uVar4 = (*pcVar7)(uVar6,")",1);
  uVar5 = (ulonglong)uVar4;
LAB_140306f5a:
  return uVar5 & 0xffffffff;
}


