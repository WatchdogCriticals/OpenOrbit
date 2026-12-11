// FUN_1403c1b0a @ 1403c1b0a size=405

void FUN_1403c1b0a(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  char cVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 local_89;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60 [2];
  ulonglong local_58;
  longlong *local_38;
  undefined **local_30;
  undefined8 local_28;
  
  if (*(char *)(param_2 + 0x48) == '\0') {
    uVar6 = 0x4048f190;
    plVar4 = (longlong *)FUN_14000675a(param_2);
    if (uVar6 == 0) goto LAB_1403c1c54;
    if (uVar6 == 0x80070005) {
      uVar6 = 0x404c2518;
      plVar5 = (longlong *)FUN_14000675a(param_2);
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
      }
    }
    else {
      plVar5 = plVar4;
    }
    if (uVar6 == 0) goto LAB_1403c1c54;
  }
  else {
    if (*(char *)(param_2 + 0x48) == '\x01') {
      uVar6 = 0x404c2518;
    }
    else {
      uVar6 = 0x4048f190;
    }
    plVar5 = (longlong *)FUN_14000675a(param_2);
    if (uVar6 == 0) goto LAB_1403c1c54;
  }
  if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140574ab8) {
    PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
  }
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  uVar7 = (ulonglong)uVar6;
  if (uVar6 == 0x535f4f4b) {
    uVar7 = 0;
  }
  local_58 = uVar7 << 0x20 | 2;
  local_60[0] = 8;
  local_38 = &local_78;
  local_78 = 0;
  local_70 = 1;
  uStack_68 = 0;
  local_28 = 0x60000020;
  local_30 = &PTR_DAT_140563720;
  cVar3 = FUN_140006c68();
  lVar2 = local_78;
  if (cVar3 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_89,
                  &DAT_140563700,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_88 = (undefined4)local_70;
  uStack_84 = local_70._4_4_;
  uStack_80 = (undefined4)uStack_68;
  uStack_7c = uStack_68._4_4_;
  FUN_1403c1abb(local_60);
  if (lVar2 != -1) {
    *param_1 = lVar2;
    param_1[1] = CONCAT44(uStack_84,local_88);
    param_1[2] = CONCAT44(uStack_7c,uStack_80);
    return;
  }
LAB_1403c1c54:
  *param_1 = -2;
  return;
}


