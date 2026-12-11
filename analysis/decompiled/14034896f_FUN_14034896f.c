// FUN_14034896f @ 14034896f size=218

void FUN_14034896f(undefined8 *param_1,char *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  char cVar3;
  undefined1 local_51;
  undefined8 *local_50;
  undefined **local_48;
  undefined8 local_40;
  undefined1 local_31;
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  if (*param_2 == '\x01') {
    local_30 = *(undefined4 *)(param_2 + 2);
    if (param_2[1] == '\x01') {
      local_24 = *(undefined4 *)(param_2 + 0xe);
      local_2c = *(undefined8 *)(param_2 + 6);
    }
    local_31 = param_2[1] == '\x01';
    local_50 = &local_20;
    local_20 = 0;
    uStack_18 = 1;
    local_10 = 0;
    local_40 = 0x60000020;
    local_48 = &PTR_DAT_140557420;
    if ((bool)local_31) {
      cVar3 = FUN_14001e770();
    }
    else {
      cVar3 = FUN_14001eee0(&local_30,&local_50);
    }
    if (cVar3 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_51,
                    &DAT_140557208,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    param_1[2] = local_10;
    *param_1 = local_20;
    param_1[1] = uStack_18;
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    param_1[1] = *(undefined8 *)(param_2 + 0x10);
    param_1[2] = uVar2;
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


