// FUN_1402e9f84 @ 1402e9f84 size=329

void FUN_1402e9f84(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  lVar4 = *(longlong *)(param_1 + 0x48);
  uVar2 = *(ulonglong *)(param_1 + 0xd8);
  uVar6 = (ulonglong)*(byte *)(lVar4 + 0x5a);
  lVar1 = param_1 + 0x58;
  if (uVar2 != 0) {
    uVar5 = uVar6 - uVar2;
    if (uVar6 < uVar2) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_14054dd90);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar7 = param_3;
    if (uVar5 < param_3) {
      uVar7 = uVar5;
    }
    if (uVar7 != 0) {
      FUN_140469a10(uVar2 + lVar1,param_2);
    }
    if (param_3 < uVar5) {
      local_48 = param_3 + *(longlong *)(param_1 + 0xd8);
      goto LAB_1402ea091;
    }
    param_2 = param_2 + uVar5;
    (**(code **)(lVar4 + 0x48))(&local_58,param_1,lVar1,uVar6);
    lVar4 = -1;
    if (!CARRY8(local_58,*(ulonglong *)(param_1 + 0x50))) {
      lVar4 = local_58 + *(ulonglong *)(param_1 + 0x50);
    }
    *(longlong *)(param_1 + 0x50) = lVar4;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    lVar4 = *(longlong *)(param_1 + 0x48);
    param_3 = param_3 - uVar5;
  }
  (**(code **)(lVar4 + 0x48))(&local_58,param_1,param_2,param_3);
  lVar4 = -1;
  if (!CARRY8(local_58,*(ulonglong *)(param_1 + 0x50))) {
    lVar4 = local_58 + *(ulonglong *)(param_1 + 0x50);
  }
  *(longlong *)(param_1 + 0x50) = lVar4;
  if (local_48 == 0) {
    local_48 = 0;
  }
  else {
    if (local_48 <= uVar6) {
      uVar6 = local_48;
    }
    FUN_140469a10(lVar1,local_50,uVar6);
  }
LAB_1402ea091:
  *(ulonglong *)(param_1 + 0xd8) = local_48;
  return;
}


