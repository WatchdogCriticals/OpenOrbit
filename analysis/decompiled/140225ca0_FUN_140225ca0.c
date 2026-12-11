// FUN_140225ca0 @ 140225ca0 size=149

void FUN_140225ca0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  
  FUN_140004610(&local_48,*(undefined8 *)(param_2 + 0xa0),*(undefined8 *)(param_2 + 0xa8));
  FUN_140004610(&local_30,*(undefined8 *)(param_2 + 0xb8),*(undefined8 *)(param_2 + 0xc0));
  plVar1 = *(longlong **)(param_2 + 200);
  *plVar1 = *plVar1 + 1;
  if (*plVar1 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(undefined8 *)(param_1 + 0xc0) = local_20;
  *(undefined4 *)(param_1 + 0xb0) = local_30;
  *(undefined4 *)(param_1 + 0xb4) = uStack_2c;
  *(undefined4 *)(param_1 + 0xb8) = uStack_28;
  *(undefined4 *)(param_1 + 0xbc) = uStack_24;
  FUN_140083ac5(param_1,param_2);
  *(undefined8 *)(param_1 + 0xa8) = local_38;
  *(undefined8 *)(param_1 + 0x98) = local_48;
  *(undefined8 *)(param_1 + 0xa0) = uStack_40;
  *(longlong **)(param_1 + 200) = plVar1;
  return;
}


