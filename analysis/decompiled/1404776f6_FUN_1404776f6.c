// FUN_1404776f6 @ 1404776f6 size=111

undefined8 FUN_1404776f6(undefined4 *param_1)

{
  code *pcVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  char local_18;
  undefined3 local_17;
  undefined1 uStack_14;
  undefined3 uStack_13;
  
  plVar2 = (longlong *)FUN_14047eea0();
  local_18 = *(char *)(param_1 + 8);
  *(undefined1 *)(param_1 + 8) = 2;
  if (local_18 == '\x02') {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_38 = *param_1;
  uStack_34 = param_1[1];
  uStack_30 = param_1[2];
  uStack_2c = param_1[3];
  local_28 = param_1[4];
  uStack_24 = param_1[5];
  uStack_20 = param_1[6];
  uStack_1c = param_1[7];
  local_17 = (undefined3)*(undefined4 *)((longlong)param_1 + 0x21);
  uStack_14 = (undefined1)param_1[9];
  uStack_13 = (undefined3)((uint)param_1[9] >> 8);
  uVar3 = FUN_1401ec84c(&local_38,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
  }
  return uVar3;
}


