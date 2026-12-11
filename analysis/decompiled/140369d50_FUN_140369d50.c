// FUN_140369d50 @ 140369d50 size=267

void FUN_140369d50(longlong *param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  
  if (param_3 == 0) {
    lVar2 = 1;
  }
  else {
    lVar2 = FUN_140361f10(0,param_3);
    if (lVar2 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(lVar2,param_2,param_3);
  }
  *param_1 = param_3;
  param_1[1] = lVar2;
  param_1[2] = param_3;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 8;
  param_1[6] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  param_1[7] = -1;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x12) = 0xffffffff;
  *(undefined2 *)((longlong)param_1 + 0xc9) = 0;
  *(undefined1 *)((longlong)param_1 + 0xcb) = 0;
  *(undefined1 *)((longlong)param_1 + 0xcd) = 2;
  *(undefined1 *)((longlong)param_1 + 0xcc) = 1;
  param_1[0xb] = -1;
  return;
}


