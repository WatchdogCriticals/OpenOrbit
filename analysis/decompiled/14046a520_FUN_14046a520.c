// FUN_14046a520 @ 14046a520 size=223

void FUN_14046a520(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                  longlong param_5,ulonglong param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong local_30;
  longlong local_28;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_4;
  uVar3 = SUB168(auVar1 * auVar2,0);
  uVar6 = 1;
  if (0x8000000000000000U - param_5 < uVar3 || SUB168(auVar1 * auVar2,8) != 0) {
    lVar4 = 8;
    uVar3 = 0;
    goto LAB_14046a5e9;
  }
  if (param_2 == 0) {
    plVar5 = &local_30;
    param_2 = 0;
  }
  else {
    param_2 = param_2 * param_6;
    local_30 = param_5;
    plVar5 = &local_28;
  }
  *plVar5 = param_2;
  lVar4 = param_5;
  if (local_30 == 0) {
    if (uVar3 != 0) {
LAB_14046a5c2:
      lVar4 = FUN_140006dcd(uVar3,param_5);
      goto LAB_14046a5cd;
    }
  }
  else {
    if (local_28 == 0) {
      if (uVar3 != 0) goto LAB_14046a5c2;
    }
    else {
      lVar4 = FUN_140006e4b(param_3,local_28,param_5,uVar3);
    }
LAB_14046a5cd:
    if (lVar4 == 0) {
      param_1[1] = param_5;
      lVar4 = 0x10;
      goto LAB_14046a5e9;
    }
  }
  param_1[1] = lVar4;
  lVar4 = 0x10;
  uVar6 = 0;
LAB_14046a5e9:
  *(ulonglong *)((longlong)param_1 + lVar4) = uVar3;
  *param_1 = uVar6;
  return;
}


