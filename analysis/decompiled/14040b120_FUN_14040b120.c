// FUN_14040b120 @ 14040b120 size=262

void FUN_14040b120(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong local_58;
  longlong local_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  if (param_2[6] == 0) {
    FUN_1402aed7d(&local_30,param_2 + 2);
    if (local_30 == 2) {
      local_58 = 0;
    }
    else {
      local_48 = param_2[1];
      local_50 = 0;
      if ((local_30 & 1) != 0) {
        local_50 = *param_2;
      }
      local_40 = local_28;
      local_38 = local_20;
      local_58 = 1;
    }
  }
  else {
    param_2[6] = 0;
    FUN_14040b226(&local_58,param_2);
  }
  if (local_58 == 0) {
    uVar2 = 0;
  }
  else {
    if (local_50 == 0) {
      local_50 = 0;
    }
    else {
      local_58 = local_38 - local_40;
      if (((local_38 < local_40) || (local_48 < local_38)) ||
         ((local_40 != local_48 &&
          (((local_40 != 0 && (*(char *)(local_50 + local_40) < -0x40)) ||
           ((local_38 != local_48 && (*(char *)(local_50 + local_38) < -0x40)))))))) {
        FUN_14046c1c0();
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_50 = local_50 + local_40;
    }
    param_1[1] = local_50;
    param_1[2] = local_58;
    uVar2 = 1;
  }
  *param_1 = uVar2;
  return;
}


