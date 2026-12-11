// FUN_140429fc2 @ 140429fc2 size=307

longlong * FUN_140429fc2(undefined8 *param_1,longlong *param_2,int param_3,longlong *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  int local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  if (param_4 == (longlong *)0x0) {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(uVar1);
    }
    if (puVar2[1] == 0) {
      return param_2;
    }
    FUN_140006e1f(uVar1,puVar2[2]);
    return param_2;
  }
  iVar5 = (int)&local_54;
  local_54 = 0;
  plVar4 = (longlong *)FUN_14041c30e(param_4);
  if (iVar5 == 0) {
    if (local_54 != 0) {
      iVar5 = (int)&local_50;
      local_50 = 0;
      plVar4 = (longlong *)FUN_14041c347(param_4);
      if ((iVar5 != 0) && (plVar4 != (longlong *)0x0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
      }
      FUN_14041bbfa(&local_48,local_50);
      (*(code *)puVar2[3])(uVar1,&local_48);
      lVar3 = puVar2[1];
      goto joined_r0x00014042a08e;
    }
  }
  else if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
  }
  local_48 = 0;
  local_40 = 1;
  local_38 = 0;
  (*(code *)puVar2[3])(uVar1);
  lVar3 = puVar2[1];
joined_r0x00014042a08e:
  if (lVar3 != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  (**(code **)(*param_4 + 0x10))(param_4);
  if ((param_3 != 0) && (param_2 != (longlong *)0x0)) {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return param_2;
}


