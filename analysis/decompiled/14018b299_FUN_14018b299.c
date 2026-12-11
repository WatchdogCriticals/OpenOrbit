// FUN_14018b299 @ 14018b299 size=94

void FUN_14018b299(longlong param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined8 unaff_RBX;
  undefined1 local_38 [8];
  longlong local_30;
  undefined1 local_28;
  
  FUN_140193de0(local_38,param_2 + 0x20);
  uVar1 = *(undefined1 *)(local_30 + 0x38);
  FUN_14018bda3(param_1,*(undefined8 *)(local_30 + 0x10),*(undefined8 *)(local_30 + 0x18));
  FUN_14018bfcc(param_1 + 0x18,*(undefined8 *)(local_30 + 0x28),*(undefined8 *)(local_30 + 0x30));
  *(undefined1 *)(param_1 + 0x30) = uVar1;
  FUN_1400246e3(local_30,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_28) & 0xffffffff);
  return;
}


