// FUN_140419fe2 @ 140419fe2 size=296

undefined8 FUN_140419fe2(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  int local_58 [2];
  undefined8 local_50;
  longlong local_48;
  
  uVar3 = (ulonglong)param_2;
  lVar7 = *(longlong *)(param_1 + 0x78);
  lVar1 = *(longlong *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = 0;
  if (lVar1 == 0) {
    uVar5 = 0;
  }
  else {
    lVar4 = 0;
    do {
      plVar6 = *(longlong **)(lVar7 + lVar4 * 8);
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x10))();
      }
      lVar4 = lVar4 + 1;
    } while (lVar1 != lVar4);
    uVar5 = *(ulonglong *)(param_1 + 0x80);
  }
  lVar7 = *(longlong *)(param_1 + 0x70);
  if (lVar7 - uVar5 < uVar3) {
    if (CARRY8(uVar5,uVar3)) {
      local_50 = 0;
    }
    else {
      FUN_14046a520(local_58,lVar7,*(undefined8 *)(param_1 + 0x78),uVar5 + uVar3,8,8);
      if (local_58[0] != 1) {
        *(undefined8 *)(param_1 + 0x78) = local_50;
        *(ulonglong *)(param_1 + 0x70) = uVar5 + uVar3;
        goto LAB_14041a050;
      }
      lVar7 = local_48;
    }
    FUN_14046a627(local_50,lVar7);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
LAB_14041a050:
  if (param_2 != 0) {
    lVar7 = 0;
    do {
      plVar6 = *(longlong **)(param_3 + lVar7);
      if (plVar6 == (longlong *)0x0) {
        plVar6 = (longlong *)0x0;
      }
      else {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      lVar1 = *(longlong *)(param_1 + 0x80);
      if (lVar1 == *(longlong *)(param_1 + 0x70)) {
        FUN_1400b7e17((longlong *)(param_1 + 0x70));
      }
      *(longlong **)(*(longlong *)(param_1 + 0x78) + lVar1 * 8) = plVar6;
      *(longlong *)(param_1 + 0x80) = lVar1 + 1;
      lVar7 = lVar7 + 8;
    } while (uVar3 * 8 != lVar7);
  }
  return 0;
}


