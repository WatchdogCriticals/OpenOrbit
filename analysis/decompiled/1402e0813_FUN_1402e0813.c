// FUN_1402e0813 @ 1402e0813 size=292

void FUN_1402e0813(ulonglong *param_1,longlong param_2,longlong param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong local_68;
  ulonglong local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_68 = param_3 - param_2;
  if (0x7ffffffffffffff8 < local_68) {
    uVar3 = 0;
LAB_1402e084c:
    FUN_14046a627(uVar3,local_68);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (param_3 == param_2) {
    uVar4 = 0;
    local_68 = 0;
    local_60 = 8;
  }
  else {
    local_60 = FUN_140361f10(0,local_68);
    if (local_60 == 0) {
      uVar3 = 8;
      goto LAB_1402e084c;
    }
    local_68 = local_68 / 0x18;
    uVar4 = 0;
    lVar5 = 0;
    do {
      if (*(longlong *)(param_2 + lVar5) == -1) {
        local_50 = 0xffffffffffffffff;
        uStack_48 = *(undefined8 *)(param_2 + 8 + lVar5);
        local_40 = *(undefined8 *)(param_2 + 0x10 + lVar5);
      }
      else {
        FUN_1403de402(&local_50);
      }
      *(undefined8 *)(local_60 + 0x10 + lVar5) = local_40;
      puVar1 = (undefined4 *)(local_60 + lVar5);
      *puVar1 = (undefined4)local_50;
      puVar1[1] = local_50._4_4_;
      puVar1[2] = (undefined4)uStack_48;
      puVar1[3] = uStack_48._4_4_;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 0x18;
    } while (local_68 != uVar4);
  }
  param_1[2] = uVar4;
  *param_1 = local_68;
  param_1[1] = local_60;
  return;
}


