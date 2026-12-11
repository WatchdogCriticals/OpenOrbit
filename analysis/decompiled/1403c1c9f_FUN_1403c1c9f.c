// FUN_1403c1c9f @ 1403c1c9f size=385

void FUN_1403c1c9f(longlong *param_1,longlong param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  longlong lVar3;
  char cVar4;
  longlong *plVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined1 local_99;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68 [2];
  ulonglong local_60;
  longlong *local_40;
  undefined **local_38;
  undefined8 local_30;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  uVar8 = *(undefined8 *)(param_2 + 0x10);
  uVar7 = uVar8;
  plVar5 = (longlong *)FUN_140006b57(uVar1,uVar8,&DAT_14048f190);
  uVar6 = (uint)uVar7;
  if (uVar6 == 0) {
LAB_1403c1cf0:
    plVar5 = (longlong *)FUN_140006b57(uVar1,uVar8,&DAT_1404c2518);
    uVar6 = (uint)uVar8;
    if (uVar6 == 0) goto LAB_1403c1dd3;
  }
  else if ((uVar6 == 0x80070005) && (*(char *)(param_2 + 0x48) != '\x02')) {
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
    }
    goto LAB_1403c1cf0;
  }
  if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140574ab8) {
    PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
  }
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  uVar9 = 0;
  if (uVar6 != 0x535f4f4b) {
    uVar9 = uVar6;
  }
  cVar4 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar9);
  if (cVar4 != '\0') {
    local_60 = (ulonglong)uVar9 << 0x20 | 2;
    local_68[0] = 8;
    local_40 = &local_80;
    local_80 = 0;
    local_78 = 1;
    uStack_70 = 0;
    local_30 = 0x60000020;
    local_38 = &PTR_DAT_140563720;
    cVar4 = FUN_140006c68();
    lVar3 = local_80;
    if (cVar4 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_99,
                    &DAT_140563700,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_98 = (undefined4)local_78;
    uStack_94 = local_78._4_4_;
    uStack_90 = (undefined4)uStack_70;
    uStack_8c = uStack_70._4_4_;
    FUN_1403c1abb(local_68);
    if (lVar3 != -1) {
      *param_1 = lVar3;
      param_1[1] = CONCAT44(uStack_94,local_98);
      param_1[2] = CONCAT44(uStack_8c,uStack_90);
      return;
    }
  }
LAB_1403c1dd3:
  *param_1 = -2;
  return;
}


