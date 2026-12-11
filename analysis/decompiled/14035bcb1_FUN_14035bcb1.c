// FUN_14035bcb1 @ 14035bcb1 size=49

void FUN_14035bcb1(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_1;
  uStack_14 = param_1[1];
  uStack_10 = param_1[2];
  uStack_c = param_1[3];
  FUN_14035bce2(&local_18,&DAT_140559d70,*(undefined8 *)(param_1 + 4),1,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


