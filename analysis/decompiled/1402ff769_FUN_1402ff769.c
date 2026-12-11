// FUN_1402ff769 @ 1402ff769 size=215

longlong FUN_1402ff769(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  longlong local_1b8;
  undefined1 local_1b0 [64];
  undefined1 local_170 [176];
  undefined1 local_c0 [72];
  undefined8 local_78;
  
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  lVar1 = *param_1;
  if (param_2 == (undefined8 *)0x0) {
    param_2 = &local_1f8;
    param_3 = (ulonglong)*(byte *)(lVar1 + 0x59);
  }
  FUN_1402f3e7e(local_c0,lVar1,param_2,param_3);
  FUN_1402f41d2(&local_1b8,local_c0,&local_1f8,*(undefined1 *)(lVar1 + 0x59));
  FUN_1402f3e7e(local_170,local_78,local_1b0,*(undefined1 *)(local_1b8 + 0x59));
  lVar3 = FUN_140361f10(0,0xb8);
  if (lVar3 == 0) {
    FUN_14046a644(8,0xb8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140469a10(lVar3,local_170,0xb0);
  *(longlong *)(lVar3 + 0xb0) = lVar1;
  return lVar3;
}


