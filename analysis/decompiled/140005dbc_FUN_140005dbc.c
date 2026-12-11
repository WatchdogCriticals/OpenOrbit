// FUN_140005dbc @ 140005dbc size=273

ulonglong FUN_140005dbc(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 unaff_RBX;
  ulonglong uVar9;
  longlong *local_88;
  undefined8 *local_80;
  longlong local_78;
  undefined8 local_70;
  longlong **local_68;
  undefined1 *local_60;
  undefined8 local_58;
  undefined8 local_48;
  
  plVar1 = (longlong *)*param_1;
  puVar6 = param_2;
  local_88 = (longlong *)(**(code **)(*plVar1 + 8))(plVar1);
  local_68 = &local_88;
  local_60 = &LAB_14000582f;
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar7 = uVar3;
  local_80 = puVar6;
  cVar4 = FUN_1400131a0(uVar2,uVar3,&DAT_140574e6c);
  uVar9 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar4 == '\0') {
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      uVar9 = 0;
    }
    else {
      local_60 = (undefined1 *)(**(code **)(*plVar1 + 8))(plVar1);
      local_68 = (undefined8 **)0x0;
      local_48 = 1;
      local_58 = uVar7;
      do {
        lVar5 = FUN_140005ecd(&local_68);
        uVar9 = CONCAT71((int7)(uVar9 >> 8),lVar5 != 0);
        if (lVar5 == 0) break;
        local_80 = (undefined8 *)&LAB_14000582f;
        uVar8 = uVar3;
        local_88 = &local_78;
        local_78 = lVar5;
        local_70 = uVar7;
        cVar4 = FUN_1400131a0(uVar2,uVar3,&DAT_14048f030,&local_88);
        uVar7 = uVar8;
      } while (cVar4 == '\0');
      if (local_68 != (undefined8 **)0x0) {
        FUN_1400011d8(local_58,local_68,8,0x10);
      }
    }
  }
  return uVar9 & 0xffffffff;
}


