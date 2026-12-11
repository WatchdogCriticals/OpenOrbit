// FUN_1403f3398 @ 1403f3398 size=169

longlong FUN_1403f3398(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 unaff_RBX;
  longlong lVar3;
  longlong *local_38;
  longlong local_30;
  undefined1 local_28;
  
  if (*(longlong *)(param_1 + 0x20) == 0) {
    lVar3 = 0;
  }
  else {
    FUN_140193de0(&local_38,param_1);
    lVar2 = local_30;
    local_38 = (longlong *)(local_30 + 8);
    lVar3 = *(longlong *)(param_1 + 0x20);
    *(ulonglong *)(param_1 + 0x20) = lVar3 - (ulonglong)(lVar3 != 0);
    if (lVar3 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *local_38;
      if (lVar3 != 0) {
        lVar1 = *(longlong *)(lVar3 + 8);
        *local_38 = lVar1;
        if (lVar1 == 0) {
          *(undefined8 *)(local_30 + 0x10) = 0;
        }
        *(undefined8 *)(lVar3 + 8) = 0;
      }
    }
    local_30 = 0;
    FUN_1403f38cc(&local_38);
    FUN_1400246e3(lVar2,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_28) & 0xffffffff);
  }
  return lVar3;
}


