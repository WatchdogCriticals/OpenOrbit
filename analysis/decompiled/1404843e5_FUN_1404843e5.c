// FUN_1404843e5 @ 1404843e5 size=123

undefined4 FUN_1404843e5(undefined4 *param_1)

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
  undefined8 local_28;
  char local_20;
  undefined3 local_1f;
  undefined1 uStack_1c;
  undefined3 uStack_1b;
  
  plVar3 = (longlong *)FUN_14047eea0();
  local_20 = *(char *)(param_1 + 10);
  *(undefined1 *)(param_1 + 10) = 2;
  if (local_20 == '\x02') {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_28 = *(undefined8 *)(param_1 + 8);
  local_48 = *param_1;
  uStack_44 = param_1[1];
  uStack_40 = param_1[2];
  uStack_3c = param_1[3];
  local_38 = param_1[4];
  uStack_34 = param_1[5];
  uStack_30 = param_1[6];
  uStack_2c = param_1[7];
  local_1f = (undefined3)*(undefined4 *)((longlong)param_1 + 0x29);
  uStack_1c = (undefined1)param_1[0xb];
  uStack_1b = (undefined3)((uint)param_1[0xb] >> 8);
  uVar2 = FUN_1403a779b(&local_48,plVar3);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_140022a5e(plVar3);
  }
  return uVar2;
}


