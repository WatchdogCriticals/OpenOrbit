// FUN_1403f4045 @ 1403f4045 size=107

void FUN_1403f4045(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 local_38 [8];
  longlong local_30;
  undefined1 local_28;
  
  FUN_140193de0(local_38,param_1);
  if (*(char *)(local_30 + 0x18) == '\0') {
    lVar1 = *(longlong *)(param_1 + 0x20);
    if (*(longlong *)(local_30 + 0x10) == 0) {
      *(undefined8 *)(local_30 + 8) = param_2;
    }
    else {
      *(undefined8 *)(*(longlong *)(local_30 + 0x10) + 8) = param_2;
    }
    *(undefined8 *)(local_30 + 0x10) = param_2;
    *(longlong *)(param_1 + 0x20) = lVar1 + 1;
  }
  else {
    FUN_1403f32ca(param_2);
  }
  FUN_1400246e3(local_30,CONCAT71((int7)((ulonglong)local_38 >> 8),local_28) & 0xffffffff);
  return;
}


