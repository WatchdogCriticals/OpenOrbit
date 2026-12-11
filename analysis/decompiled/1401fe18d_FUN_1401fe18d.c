// FUN_1401fe18d @ 1401fe18d size=79

void FUN_1401fe18d(longlong param_1)

{
  code *pcVar1;
  undefined1 local_c8 [136];
  undefined8 local_40;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_28 = *(undefined4 *)(param_1 + 0xa0);
  uStack_24 = *(undefined4 *)(param_1 + 0xa4);
  uStack_20 = *(undefined4 *)(param_1 + 0xa8);
  uStack_1c = *(undefined4 *)(param_1 + 0xac);
  local_18 = *(undefined4 *)(param_1 + 0xb0);
  uStack_14 = *(undefined4 *)(param_1 + 0xb4);
  uStack_10 = *(undefined4 *)(param_1 + 0xb8);
  uStack_c = *(undefined4 *)(param_1 + 0xbc);
  FUN_140469a10(local_c8,param_1,0xa0);
  FUN_14019b27e(&local_28);
  FUN_1401fe1dc(local_40,local_30);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


