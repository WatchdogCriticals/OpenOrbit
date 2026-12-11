// FUN_1400ea3ad @ 1400ea3ad size=241

void FUN_1400ea3ad(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 local_21;
  undefined1 local_20 [8];
  ulonglong local_18;
  
  if (*param_2 == '\x02') {
    if (*(longlong *)(param_2 + 8) == 0) {
      local_18 = *(ulonglong *)(param_2 + 0x10);
      uVar1 = (undefined4)local_18;
      if (local_18 < 0x80000000) {
LAB_1400ea427:
        param_1[1] = uVar1;
        uVar1 = 0;
        goto LAB_1400ea430;
      }
      local_20[0] = 1;
    }
    else {
      if ((int)*(longlong *)(param_2 + 8) != 1) {
        local_18 = *(ulonglong *)(param_2 + 0x10);
        local_20[0] = 3;
        uVar2 = FUN_14047d48c(local_20,&local_21,&DAT_1404f0e18);
        goto LAB_1400ea47a;
      }
      local_18 = *(ulonglong *)(param_2 + 0x10);
      uVar3 = 0;
      if ((longlong)local_18 < 0x80000000) {
        uVar3 = (int)local_18;
      }
      uVar1 = 0;
      if (-0x80000001 < (longlong)local_18) {
        uVar1 = uVar3;
      }
      if (-0x80000001 < (longlong)local_18 && (longlong)local_18 < 0x80000000) goto LAB_1400ea427;
      local_20[0] = 2;
    }
    uVar2 = FUN_14047ddfa(local_20,&local_21,&DAT_1404f0e18);
  }
  else {
    uVar2 = FUN_14047d3ed(param_2,&local_21,&DAT_1404f0e18);
  }
LAB_1400ea47a:
  *(undefined8 *)(param_1 + 2) = uVar2;
  uVar1 = 1;
LAB_1400ea430:
  *param_1 = uVar1;
  return;
}


