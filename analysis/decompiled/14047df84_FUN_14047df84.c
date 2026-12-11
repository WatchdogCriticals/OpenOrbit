// FUN_14047df84 @ 14047df84 size=127

undefined8 FUN_14047df84(undefined4 *param_1)

{
  code *pcVar1;
  longlong *plVar2;
  undefined8 uVar3;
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
  
  plVar2 = (longlong *)FUN_14047eea0();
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
  uVar3 = FUN_140356e8b(&local_48,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
  }
  return uVar3;
}


