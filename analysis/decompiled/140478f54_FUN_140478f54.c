// FUN_140478f54 @ 140478f54 size=173

undefined4 * FUN_140478f54(undefined4 *param_1)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_60 [2];
  undefined4 local_50;
  undefined1 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (*(char *)(param_1 + 0xe) == '\0') {
    FUN_1402ad83d(&local_48);
    cVar1 = *(char *)(param_1 + 0xe);
    *param_1 = local_48;
    param_1[1] = uStack_44;
    param_1[2] = uStack_40;
    param_1[3] = uStack_3c;
    param_1[4] = local_38;
    param_1[5] = uStack_34;
    param_1[6] = uStack_30;
    param_1[7] = uStack_2c;
    param_1[8] = local_28;
    param_1[9] = uStack_24;
    param_1[10] = uStack_20;
    param_1[0xb] = uStack_1c;
    *(undefined8 *)(param_1 + 0xc) = local_18;
    *(undefined1 *)(param_1 + 0xe) = 1;
    if (cVar1 == '\x01') {
      LOCK();
      DAT_1405c99a0 = DAT_1405c99a0 + -1;
      UNLOCK();
    }
    else {
      if (cVar1 != '\0') {
        local_60[0] = 2;
        local_50 = 0;
        local_4c = 0;
        uVar3 = FUN_1402ad70c(local_60,
                              "fatal runtime error: unreachable, aborting\n~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\webview2-com-0.39.1\\src\\options.rs"
                             );
        FUN_1402ad717(uVar3);
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(7);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_140361bb0(param_1,&LAB_1402ad6f8);
    }
  }
  else if (*(char *)(param_1 + 0xe) != '\x01') {
    param_1 = (undefined4 *)0x0;
  }
  return param_1;
}


