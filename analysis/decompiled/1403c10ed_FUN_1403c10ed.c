// FUN_1403c10ed @ 1403c10ed size=571

ulonglong FUN_1403c10ed(int *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  undefined8 unaff_RBX;
  ulonglong uVar7;
  undefined1 local_61;
  int *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  undefined1 *local_38;
  
  piVar1 = param_1 + 2;
  if (*param_1 == 0) {
    local_60 = piVar1;
    uVar6 = FUN_140015fd0(param_2,"ByteCountNotDivisibleBy4",0x18,"byte_count",10,&local_60,
                          &LAB_14000121d);
  }
  else if (*param_1 == 1) {
    local_60 = param_1 + 6;
    uVar6 = FUN_140016280(param_2,"DimensionsVsPixelCount",0x16,"width",5,param_1 + 1,&LAB_1403bd950
                          ,"height",6,piVar1,&LAB_1403bd950,"width_x_height",0xe,param_1 + 4,
                          &LAB_1402c8dda,"pixel_countDimensionsZeroDimensionsMultiplyOverflow",0xb,
                          &local_60,&LAB_14000121d);
  }
  else {
    uVar2 = *param_2;
    lVar3 = param_2[1];
    pcVar4 = *(code **)(lVar3 + 0x18);
    cVar5 = (*pcVar4)(uVar2,"OsError",7);
    uVar7 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
    if (cVar5 != '\0') goto LAB_1403c121d;
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      cVar5 = (*pcVar4)(uVar2,"(",1);
      if (cVar5 != '\0') goto LAB_1403c121d;
      cVar5 = FUN_14001b510(piVar1,param_2);
    }
    else {
      cVar5 = (*pcVar4)(uVar2,"(\n",2);
      if (cVar5 != '\0') goto LAB_1403c121d;
      local_38 = &local_61;
      local_61 = 1;
      local_60 = (int *)&local_48;
      local_50 = param_2[2];
      local_58 = &DAT_1404b4b88;
      local_48 = uVar2;
      local_40 = lVar3;
      cVar5 = FUN_14001b510(piVar1);
      if (cVar5 != '\0') goto LAB_1403c121d;
      cVar5 = (**(code **)(local_58 + 0x18))(local_60,",",2);
    }
    if (cVar5 != '\0') goto LAB_1403c121d;
    uVar6 = (**(code **)(param_2[1] + 0x18))(*param_2,")",1);
  }
  uVar7 = (ulonglong)uVar6;
LAB_1403c121d:
  return uVar7 & 0xffffffff;
}


