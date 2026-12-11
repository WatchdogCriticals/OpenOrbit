// FUN_1401ea384 @ 1401ea384 size=68

void FUN_1401ea384(longlong param_1)

{
  code *pcVar1;
  undefined1 local_c0 [152];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_28 = *(undefined4 *)(param_1 + 0x98);
  uStack_24 = *(undefined4 *)(param_1 + 0x9c);
  uStack_20 = *(undefined4 *)(param_1 + 0xa0);
  uStack_1c = *(undefined4 *)(param_1 + 0xa4);
  local_18 = *(undefined4 *)(param_1 + 0xa8);
  uStack_14 = *(undefined4 *)(param_1 + 0xac);
  uStack_10 = *(undefined4 *)(param_1 + 0xb0);
  uStack_c = *(undefined4 *)(param_1 + 0xb4);
  FUN_140469a10(local_c0,param_1,0x98);
  FUN_1401ea3c8(local_c0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


