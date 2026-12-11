// FUN_1400a75e2 @ 1400a75e2 size=197

void FUN_1400a75e2(undefined8 *param_1,longlong param_2,char param_3,ulonglong param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  char local_20;
  ulonglong local_18;
  
  if (*(ulonglong *)(param_2 + 0x28) < *(ulonglong *)(param_2 + 0x20)) {
    cVar1 = *(char *)(*(longlong *)(param_2 + 0x18) + *(ulonglong *)(param_2 + 0x28));
    if (cVar1 == '.') {
      FUN_1400a779f();
    }
    else {
      if ((cVar1 != 'E') && (cVar1 != 'e')) goto LAB_1400a7623;
      FUN_1400a78dc();
    }
    if (local_20 != '\0') {
      param_1[1] = local_18;
      *param_1 = 0xffffffffffffffff;
      return;
    }
  }
  else {
LAB_1400a7623:
    uVar2 = 1;
    if (param_3 != '\0') {
      local_18 = param_4;
      goto LAB_1400a7699;
    }
    local_18 = -param_4;
    if ((longlong)local_18 < 0) {
      uVar2 = 2;
      goto LAB_1400a7699;
    }
    auVar3._8_4_ = (int)(param_4 >> 0x20);
    auVar3._0_8_ = param_4;
    auVar3._12_4_ = 0x45300000;
    local_18 = (ulonglong)
               (((double)CONCAT44(0x43300000,(int)param_4) - 4503599627370496.0) +
               (auVar3._8_8_ - 1.9342813113834067e+25)) | 0x8000000000000000;
  }
  uVar2 = 0;
LAB_1400a7699:
  *param_1 = uVar2;
  param_1[1] = local_18;
  return;
}


