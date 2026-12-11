// FUN_1403f9fb7 @ 1403f9fb7 size=784

undefined8 FUN_1403f9fb7(longlong param_1,undefined8 param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong unaff_RBP;
  ulonglong uVar8;
  bool bVar9;
  undefined8 local_b0;
  undefined2 local_a8;
  char local_a6;
  undefined4 local_a5;
  undefined1 local_a1;
  undefined8 local_a0;
  undefined2 local_98;
  char local_96;
  undefined4 local_95;
  undefined1 local_91;
  longlong local_90;
  undefined8 local_88;
  longlong local_80;
  longlong local_78;
  undefined8 local_70;
  int local_68 [2];
  longlong local_60;
  undefined1 local_58;
  longlong local_50;
  undefined1 local_48;
  
  local_70 = *(undefined8 *)(param_1 + 0x10);
  lVar1 = *(longlong *)(param_1 + 0x18);
  local_78 = lVar1 + 0x40;
  local_90 = param_1;
  local_88 = param_2;
  local_80 = param_4;
  do {
    FUN_1403f7506(&local_b0,local_70,param_2,1);
    if (local_a6 == -1) {
      return 2;
    }
    if (local_a6 == '\x02') {
      return 1;
    }
    local_91 = local_a1;
    local_95 = local_a5;
    local_a0 = local_b0;
    local_98 = local_a8;
    local_96 = local_a6;
    if (lVar1 == 0) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140568d90);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140193de0(local_68,local_78);
    lVar4 = local_60;
    if (local_68[0] == 1) {
      local_50 = local_60;
      local_48 = local_58;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_1404e0d60,
                    &PTR_s____cargo_registry_src_index_crat_1404e0bf0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),local_58);
    lVar6 = *(longlong *)(local_60 + 0x18);
    uVar8 = *(ulonglong *)(local_60 + 0x20);
    *(undefined8 *)(local_60 + 0x18) = 0;
    if (lVar6 == 0) {
      if (*(longlong *)(local_60 + 8) == 0) {
        uVar8 = FUN_140362d80(0,"I/O source not registered with `Registry`",0x29);
        goto LAB_1403fa1ba;
      }
      lVar6 = FUN_140054f5a();
      if (local_80 != 0) {
        lVar7 = 0;
        uVar8 = 0;
        do {
          bVar9 = CARRY8(uVar8,(ulonglong)*(uint *)(param_3 + lVar7));
          uVar8 = uVar8 + *(uint *)(param_3 + lVar7);
          if (bVar9) {
            uVar8 = 0xffffffffffffffff;
          }
          lVar7 = lVar7 + 0x10;
        } while (param_4 * 0x10 != lVar7);
        if ((ulonglong)(*(longlong *)(lVar6 + 0x30) - *(longlong *)(lVar6 + 0x40)) < uVar8) {
          FUN_14046e324(lVar6 + 0x30,*(longlong *)(lVar6 + 0x40),uVar8,1,1);
        }
        lVar7 = 0;
        do {
          lVar2 = *(longlong *)(param_3 + 8 + lVar7);
          if (lVar2 == 0) break;
          FUN_140054c47(lVar6 + 0x30,lVar2,(ulonglong)*(uint *)(param_3 + lVar7) + lVar2);
          lVar7 = lVar7 + 0x10;
        } while (param_4 * 0x10 != lVar7);
      }
      uVar8 = FUN_140055d39(lVar1,lVar4 + 8,lVar6,0);
      FUN_1400246e3(lVar4,unaff_RBP & 0xffffffff);
      if (uVar8 == 0) {
        return 0;
      }
      param_2 = local_88;
      param_1 = local_90;
      switch((uint)uVar8 & 3) {
      case 1:
        goto switchD_1403fa1d7_caseD_1;
      case 2:
        goto switchD_1403fa1d7_caseD_2;
      case 3:
        goto switchD_1403fa1d7_caseD_3;
      }
switchD_1403fa1d7_caseD_0:
      cVar5 = *(char *)(uVar8 + 0x10);
    }
    else {
      if (lVar6 == 1) {
        *(undefined8 *)(local_60 + 0x18) = 1;
        uVar8 = 0xd00000003;
      }
LAB_1403fa1ba:
      FUN_1400246e3(lVar4,unaff_RBP & 0xffffffff);
      switch((uint)uVar8 & 3) {
      case 0:
        goto switchD_1403fa1d7_caseD_0;
      case 1:
switchD_1403fa1d7_caseD_1:
        cVar5 = *(char *)(uVar8 + 0x1f);
        break;
      case 2:
switchD_1403fa1d7_caseD_2:
        cVar5 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar8 >> 0x20);
        break;
      case 3:
switchD_1403fa1d7_caseD_3:
        cVar5 = (char)(uVar8 >> 0x20);
      }
    }
    if (cVar5 != '\r') {
      return 1;
    }
    FUN_1403f6fd5(param_1,&local_a0);
    if ((1 < ((uint)uVar8 & 3) - 2) && ((uVar8 & 3) != 0)) {
      (**(code **)(uVar8 + 0x17))(uVar8 - 1);
    }
  } while( true );
}


