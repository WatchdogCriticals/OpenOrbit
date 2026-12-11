// FUN_140485dde @ 140485dde size=111

undefined4 FUN_140485dde(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char local_28;
  undefined3 local_27;
  undefined1 uStack_24;
  undefined3 uStack_23;
  
  plVar3 = (longlong *)FUN_14047eea0();
  local_28 = *(char *)(param_1 + 8);
  *(undefined1 *)(param_1 + 8) = 2;
  if (local_28 == '\x02') {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_48 = *param_1;
  uStack_44 = param_1[1];
  uStack_40 = param_1[2];
  uStack_3c = param_1[3];
  local_38 = param_1[4];
  uStack_34 = param_1[5];
  uStack_30 = param_1[6];
  uStack_2c = param_1[7];
  local_27 = (undefined3)*(undefined4 *)((longlong)param_1 + 0x21);
  uStack_24 = (undefined1)param_1[9];
  uStack_23 = (undefined3)((uint)param_1[9] >> 8);
  uVar2 = FUN_1403bb415(&local_48,plVar3);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_140022a5e(plVar3);
  }
  return uVar2;
}


