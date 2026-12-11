// FUN_1400358f1 @ 1400358f1 size=538

ulonglong FUN_1400358f1(longlong *param_1,undefined8 *param_2)

{
  ulonglong *puVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  undefined1 local_b9;
  ulonglong *local_b8;
  longlong local_b0;
  undefined1 *local_a8;
  ulonglong **local_a0;
  undefined *local_98;
  ulonglong *local_90;
  undefined *local_88;
  ulonglong *local_80;
  undefined *local_78;
  ulonglong *local_70;
  undefined **local_68;
  ulonglong *local_60;
  undefined *local_58;
  ulonglong *local_50;
  undefined *local_48;
  ulonglong **local_40;
  undefined *local_38;
  
  local_50 = (ulonglong *)*param_1;
  lVar5 = 1;
  if (1 < *local_50) {
    lVar5 = *local_50 - 2;
  }
  if (lVar5 == 0) {
    local_a0 = (ulonglong **)(local_50 + 1);
    uVar4 = FUN_140013760(param_2,"Length",6,&local_a0,&LAB_140001458);
  }
  else if (lVar5 == 1) {
    local_a0 = (ulonglong **)(local_50 + 0xb);
    local_90 = local_50 + 4;
    local_80 = local_50 + 5;
    local_70 = local_50 + 6;
    local_60 = local_50 + 10;
    local_b8 = local_50 + 2;
    local_40 = &local_b8;
    local_98 = &DAT_1404c1930;
    local_88 = &DAT_1404c17d0;
    local_78 = &DAT_1404c17d0;
    local_68 = &PTR_LAB_1404c1950;
    local_58 = &DAT_1404c1970;
    local_48 = &DAT_1404c1990;
    local_38 = &DAT_1404c19b0;
    uVar4 = FUN_140016530(param_2,&DAT_1404c1a90,7,&PTR_s_state_1404c1a20,7,&local_a0,7);
  }
  else {
    puVar1 = (ulonglong *)*param_2;
    lVar5 = param_2[1];
    pcVar2 = *(code **)(lVar5 + 0x18);
    cVar3 = (*pcVar2)(puVar1,&DAT_1404c1a97,3);
    uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
    if (cVar3 != '\0') goto LAB_140035a11;
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      cVar3 = (*pcVar2)(puVar1,"(",1);
      if (cVar3 != '\0') goto LAB_140035a11;
      cVar3 = FUN_140021950(local_50 + 1,param_2);
    }
    else {
      cVar3 = (*pcVar2)(puVar1,"(\n",2);
      if (cVar3 != '\0') goto LAB_140035a11;
      local_a8 = &local_b9;
      local_b9 = 1;
      local_a0 = &local_b8;
      local_90 = (ulonglong *)param_2[2];
      local_98 = &DAT_1404b4b88;
      local_b8 = puVar1;
      local_b0 = lVar5;
      cVar3 = FUN_140021950(local_50 + 1);
      if (cVar3 != '\0') goto LAB_140035a11;
      cVar3 = FUN_140013ee0(&local_b8,",",2);
    }
    if (cVar3 != '\0') goto LAB_140035a11;
    uVar4 = (**(code **)(param_2[1] + 0x18))(*param_2,")",1);
  }
  uVar6 = (ulonglong)uVar4;
LAB_140035a11:
  return uVar6 & 0xffffffff;
}


