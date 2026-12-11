// FUN_1400dfc21 @ 1400dfc21 size=312

ulonglong FUN_1400dfc21(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 unaff_RBX;
  undefined1 local_51;
  undefined8 local_50;
  longlong local_48;
  undefined1 *local_40;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001400dfc9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
    return uVar7;
  }
  uVar2 = *param_2;
  lVar3 = param_2[1];
  pcVar4 = *(code **)(lVar3 + 0x18);
  cVar5 = (*pcVar4)(uVar2,&DAT_14057645c,4);
  uVar7 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar5 != '\0') goto LAB_1400dfc64;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar5 = (*pcVar4)(uVar2,"(",1);
    if (cVar5 != '\0') goto LAB_1400dfc64;
    cVar5 = FUN_14001be20(lVar1,param_1[1],uVar2,lVar3);
  }
  else {
    cVar5 = (*pcVar4)(uVar2,"(\n",2);
    if (cVar5 != '\0') goto LAB_1400dfc64;
    local_40 = &local_51;
    local_51 = 1;
    local_50 = uVar2;
    local_48 = lVar3;
    cVar5 = FUN_14001be20(lVar1,param_1[1],&local_50,&DAT_1404b4b88);
    if (cVar5 != '\0') goto LAB_1400dfc64;
    cVar5 = FUN_140013ee0(&local_50,",",2);
  }
  if (cVar5 == '\0') {
    uVar6 = (*pcVar4)(uVar2,")",1);
    uVar7 = (ulonglong)uVar6;
  }
LAB_1400dfc64:
  return uVar7 & 0xffffffff;
}


