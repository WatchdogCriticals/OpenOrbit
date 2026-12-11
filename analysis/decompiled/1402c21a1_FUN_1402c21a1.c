// FUN_1402c21a1 @ 1402c21a1 size=324

undefined8 FUN_1402c21a1(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong local_70;
  ulonglong local_68;
  longlong *local_60;
  longlong *local_58;
  longlong local_50;
  undefined1 local_48;
  longlong local_40;
  longlong local_38;
  undefined1 local_30;
  
  *(longlong *)(param_2 + 0x18) = param_1[5];
  uVar1 = *(ulonglong *)(param_2 + *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x48));
  FUN_140193de0(&local_40,(param_1[4] & uVar1) * 0x18 + *param_1);
  local_60 = param_1 + 2;
  local_58 = param_1 + 3;
  local_50 = local_38;
  local_48 = local_30;
  local_68 = uVar1;
  if ((char)param_1[6] == '\0') {
    local_70 = *(ulonglong *)(param_2 + *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x48));
    if (local_70 != uVar1) {
      FUN_14046bfdf(0,&local_70,&local_68,0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar2 = *(longlong *)(local_38 + 8);
    local_40 = param_2;
    if (param_2 == lVar2) {
      FUN_140479cb1(local_38 + 8,&local_40);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    *(longlong *)(param_2 + 8 + *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x38)) = lVar2;
    *(undefined8 *)(param_2 + *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x38)) = 0;
    if (lVar2 != 0) {
      *(longlong *)(lVar2 + *(longlong *)(*(longlong *)(lVar2 + 0x10) + 0x38)) = param_2;
    }
    *(longlong *)(local_38 + 8) = param_2;
    if (*(longlong *)(local_38 + 0x10) == 0) {
      *(longlong *)(local_38 + 0x10) = param_2;
    }
    LOCK();
    *local_60 = *local_60 + 1;
    UNLOCK();
    LOCK();
    *local_58 = *local_58 + 1;
    UNLOCK();
    FUN_1400246e3();
  }
  else {
    FUN_1400246e3();
    (**(code **)(*(longlong *)(param_2 + 0x10) + 0x30))(param_2);
    FUN_1403f32ca(param_3);
    param_3 = 0;
  }
  return param_3;
}


