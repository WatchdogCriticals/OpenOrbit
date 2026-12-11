// FUN_1403bd712 @ 1403bd712 size=574

ulonglong FUN_1403bd712(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  longlong lVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  undefined8 unaff_RBX;
  ulonglong uVar8;
  undefined1 local_61;
  int *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  piVar2 = (int *)*param_1;
  piVar1 = piVar2 + 2;
  if (*piVar2 == 0) {
    local_60 = piVar1;
    uVar7 = FUN_140015fd0(param_2,"ByteCountNotDivisibleBy4",0x18,"byte_count",10,&local_60,
                          &LAB_14000121d);
  }
  else if (*piVar2 == 1) {
    local_60 = piVar2 + 6;
    uVar7 = FUN_140016280(param_2,"DimensionsVsPixelCount",0x16,"width",5,piVar2 + 1,&LAB_1403bd950,
                          "height",6,piVar1,&LAB_1403bd950,"width_x_height",0xe,piVar2 + 4,
                          &LAB_1402c8dda,"pixel_countDimensionsZeroDimensionsMultiplyOverflow",0xb,
                          &local_60,&LAB_14000121d);
  }
  else {
    uVar3 = *param_2;
    lVar4 = param_2[1];
    pcVar5 = *(code **)(lVar4 + 0x18);
    cVar6 = (*pcVar5)(uVar3,"OsError",7);
    uVar8 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
    if (cVar6 != '\0') goto LAB_1403bd845;
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      cVar6 = (*pcVar5)(uVar3,"(",1);
      if (cVar6 != '\0') goto LAB_1403bd845;
      cVar6 = FUN_14001b510(piVar1,param_2);
    }
    else {
      cVar6 = (*pcVar5)(uVar3,"(\n",2);
      if (cVar6 != '\0') goto LAB_1403bd845;
      local_38 = &local_61;
      local_61 = 1;
      local_60 = (int *)&local_48;
      local_50 = param_2[2];
      local_58 = &DAT_1404b4b88;
      local_48 = uVar3;
      local_40 = lVar4;
      cVar6 = FUN_14001b510(piVar1);
      if (cVar6 != '\0') goto LAB_1403bd845;
      cVar6 = (**(code **)(local_58 + 0x18))(local_60,",",2);
    }
    if (cVar6 != '\0') goto LAB_1403bd845;
    uVar7 = (**(code **)(param_2[1] + 0x18))(*param_2,")",1);
  }
  uVar8 = (ulonglong)uVar7;
LAB_1403bd845:
  return uVar8 & 0xffffffff;
}


