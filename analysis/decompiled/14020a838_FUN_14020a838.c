// FUN_14020a838 @ 14020a838 size=162

undefined8 FUN_14020a838(longlong param_1,ulonglong param_2,longlong param_3,undefined4 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  uVar7 = *(ulonglong *)(*(longlong *)(param_1 + 8) + 0x20);
  uVar6 = uVar7 - uVar2;
  if ((param_2 & 0xffffffff) <= uVar7 - uVar2) {
    uVar6 = param_2 & 0xffffffff;
  }
  if ((CARRY8(uVar6,uVar2)) || (uVar7 < uVar6 + uVar2)) {
    FUN_14046c060(uVar2,uVar6 + uVar2,uVar7,&PTR_s____cargo_registry_src_index_crat_1405421e8);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if (uVar6 != 0) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
    uVar7 = 0;
    do {
      uVar1 = uVar7 + 1;
      uVar5 = FUN_140420876(*(undefined8 *)(uVar2 * 8 + lVar3 + uVar7 * 8));
      FUN_1404208c3(*(undefined8 *)(param_3 + uVar7 * 8));
      *(undefined8 *)(param_3 + uVar7 * 8) = uVar5;
      uVar7 = uVar1;
    } while (uVar6 != uVar1);
  }
  LOCK();
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar6;
  UNLOCK();
  *param_4 = (int)uVar6;
  return 0;
}


