// FUN_1403f6ab8 @ 1403f6ab8 size=131

longlong FUN_1403f6ab8(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 local_28 [8];
  longlong local_20;
  undefined1 local_18;
  
  if (*(longlong *)(param_1 + 0x20) == 0) {
    lVar2 = 0;
  }
  else {
    FUN_140193de0(local_28,param_1);
    lVar2 = *(longlong *)(param_1 + 0x20);
    *(ulonglong *)(param_1 + 0x20) = lVar2 - (ulonglong)(lVar2 != 0);
    if ((lVar2 == 0) || (lVar2 = *(longlong *)(local_20 + 8), lVar2 == 0)) {
      lVar2 = 0;
    }
    else {
      lVar1 = *(longlong *)(lVar2 + 8);
      *(longlong *)(local_20 + 8) = lVar1;
      if (lVar1 == 0) {
        *(undefined8 *)(local_20 + 0x10) = 0;
      }
      *(undefined8 *)(lVar2 + 8) = 0;
    }
    FUN_1400246e3(local_20,local_18);
  }
  return lVar2;
}


