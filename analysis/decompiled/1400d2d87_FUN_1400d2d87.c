// FUN_1400d2d87 @ 1400d2d87 size=238

void FUN_1400d2d87(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 local_21;
  undefined1 local_20 [8];
  ulonglong local_18;
  
  if (*param_2 == '\x02') {
    if (*(longlong *)(param_2 + 8) == 0) {
      local_18 = *(ulonglong *)(param_2 + 0x10);
      if (local_18 >> 0x20 == 0) {
LAB_1400d2dfe:
        param_1[1] = (int)local_18;
        uVar1 = 0;
        goto LAB_1400d2e07;
      }
      local_20[0] = 1;
    }
    else {
      if ((int)*(longlong *)(param_2 + 8) != 1) {
        local_18 = *(ulonglong *)(param_2 + 0x10);
        local_20[0] = 3;
        uVar2 = FUN_14047d48c(local_20,&local_21,&DAT_1404e5840);
        goto LAB_1400d2e51;
      }
      local_18 = *(ulonglong *)(param_2 + 0x10);
      if ((-1 < (longlong)local_18) && (local_18 >> 0x20 == 0)) goto LAB_1400d2dfe;
      local_20[0] = 2;
    }
    uVar2 = FUN_14047ddfa(local_20,&local_21,&DAT_1404e5840);
  }
  else {
    uVar2 = FUN_14047d3ed(param_2,&local_21,&DAT_1404e5840);
  }
LAB_1400d2e51:
  *(undefined8 *)(param_1 + 2) = uVar2;
  uVar1 = 1;
LAB_1400d2e07:
  *param_1 = uVar1;
  return;
}


