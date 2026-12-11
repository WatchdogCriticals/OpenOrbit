// FUN_1403f9cc0 @ 1403f9cc0 size=759

ulonglong FUN_1403f9cc0(longlong param_1,undefined8 param_2,longlong param_3,ulonglong param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong unaff_RDI;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 local_a0;
  undefined2 local_98;
  char local_96;
  undefined4 local_95;
  undefined1 local_91;
  undefined8 local_90;
  undefined2 local_88;
  char local_86;
  undefined4 local_85;
  undefined1 local_81;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  int local_68 [2];
  longlong local_60;
  undefined1 local_58;
  longlong local_50;
  undefined1 local_48;
  
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  lVar3 = *(longlong *)(param_1 + 0x18);
  local_70 = lVar3 + 0x40;
  local_80 = param_3 + param_4;
  local_78 = param_3;
  do {
    FUN_1403f7506(&local_a0,uVar2,param_2,1);
    if (local_96 == -1) {
      return 2;
    }
    if (local_96 == '\x02') {
      return 1;
    }
    local_81 = local_91;
    local_85 = local_95;
    local_90 = local_a0;
    local_88 = local_98;
    local_86 = local_96;
    if (lVar3 == 0) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056a2f8);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    FUN_140193de0(local_68,local_70);
    lVar5 = local_60;
    if (local_68[0] == 1) {
      local_50 = local_60;
      local_48 = local_58;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_1404e0d60,
                    &PTR_s____cargo_registry_src_index_crat_1404e0bf0);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar9 = CONCAT71((int7)(unaff_RDI >> 8),local_58);
    lVar7 = *(longlong *)(local_60 + 0x18);
    uVar10 = *(ulonglong *)(local_60 + 0x20);
    *(undefined8 *)(local_60 + 0x18) = 0;
    if (lVar7 == 0) {
      plVar1 = (longlong *)(local_60 + 8);
      if (*plVar1 == 0) {
        uVar10 = FUN_140362d80(0,"I/O source not registered with `Registry`",0x29);
        goto LAB_1403f9ea0;
      }
      lVar7 = FUN_140054f5a(plVar1);
      if ((ulonglong)(*(longlong *)(lVar7 + 0x30) - *(longlong *)(lVar7 + 0x40)) < param_4) {
        FUN_14046e324(lVar7 + 0x30,*(longlong *)(lVar7 + 0x40),param_4,1,1);
      }
      FUN_140054c47(lVar7 + 0x30,local_78,local_80);
      uVar10 = FUN_140055d39(lVar3,plVar1,lVar7,0);
      FUN_1400246e3(lVar5,uVar9 & 0xffffffff);
      unaff_RDI = (ulonglong)(uVar10 != 0);
      if (uVar10 == 0) {
        return 0;
      }
      uVar8 = (uint)uVar10 & 3;
      switch(uVar8) {
      case 1:
        goto switchD_1403f9ec3_caseD_1;
      case 2:
        goto switchD_1403f9ec3_caseD_2;
      case 3:
        goto switchD_1403f9ec3_caseD_3;
      }
switchD_1403f9ec3_caseD_0:
      cVar6 = *(char *)(uVar10 + 0x10);
    }
    else {
      if (lVar7 == 1) {
        *(undefined8 *)(local_60 + 0x18) = 1;
        uVar10 = 0xd00000003;
      }
LAB_1403f9ea0:
      FUN_1400246e3(lVar5,uVar9 & 0xffffffff);
      unaff_RDI = 1;
      uVar8 = (uint)uVar10 & 3;
      switch(uVar8) {
      case 0:
        goto switchD_1403f9ec3_caseD_0;
      case 1:
switchD_1403f9ec3_caseD_1:
        cVar6 = *(char *)(uVar10 + 0x1f);
        break;
      case 2:
switchD_1403f9ec3_caseD_2:
        cVar6 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar10 >> 0x20);
        break;
      case 3:
switchD_1403f9ec3_caseD_3:
        cVar6 = (char)(uVar10 >> 0x20);
      }
    }
    if (cVar6 != '\r') {
      return unaff_RDI;
    }
    FUN_1403f6fd5(param_1,&local_90);
    if ((1 < uVar8 - 2) && (uVar8 != 0)) {
      (**(code **)(uVar10 + 0x17))(uVar10 - 1);
    }
  } while( true );
}


