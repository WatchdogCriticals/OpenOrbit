// FUN_140315620 @ 140315620 size=258

void FUN_140315620(undefined8 *param_1,undefined8 param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  byte local_38;
  ushort local_37;
  byte local_35;
  uint local_34;
  char *local_30;
  undefined8 local_28;
  
  uVar4 = 1;
  lVar3 = 1;
  pcVar1 = (char *)FUN_140312e79(param_2);
  if (pcVar1 == (char *)0x0 || lVar3 != 1) {
    *(undefined1 *)(param_1 + 1) = 0xc;
    param_1[2] = &DAT_140554616;
    param_1[3] = 0x15;
  }
  else if (*pcVar1 == '\x01') {
    FUN_140312e1b(&local_38,param_2);
    if ((ulonglong)local_38 == 0xff) {
      pcVar1 = (char *)(ulonglong)local_34;
      if (pcVar1 == (char *)0x0) {
        pcVar1 = "PayloadU24";
        local_28 = 10;
        uVar2 = 0x16;
      }
      else {
        lVar3 = FUN_140312e79();
        if (lVar3 != 0) {
          param_1[1] = 0xffffffffffffffff;
          param_1[2] = lVar3;
          param_1[3] = pcVar1;
          uVar4 = 0;
          goto LAB_1403156ce;
        }
        uVar2 = 0xb;
        local_28 = 0;
      }
    }
    else {
      uVar2 = CONCAT44(local_34,(uint)local_35 << 0x18 | (uint)local_37 << 8) | (ulonglong)local_38;
      pcVar1 = local_30;
    }
    param_1[1] = uVar2;
    param_1[2] = pcVar1;
    param_1[3] = local_28;
  }
  else {
    *(undefined1 *)(param_1 + 1) = 4;
  }
LAB_1403156ce:
  *param_1 = uVar4;
  return;
}


