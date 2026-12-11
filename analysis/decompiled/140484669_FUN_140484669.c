// FUN_140484669 @ 140484669 size=128

void FUN_140484669(undefined8 param_1,undefined4 *param_2)

{
  code *pcVar1;
  longlong *plVar2;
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
  local_20 = *(char *)(param_2 + 10);
  *(undefined1 *)(param_2 + 10) = 2;
  if (local_20 == '\x02') {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_28 = *(undefined8 *)(param_2 + 8);
  local_48 = *param_2;
  uStack_44 = param_2[1];
  uStack_40 = param_2[2];
  uStack_3c = param_2[3];
  local_38 = param_2[4];
  uStack_34 = param_2[5];
  uStack_30 = param_2[6];
  uStack_2c = param_2[7];
  local_1f = (undefined3)*(undefined4 *)((longlong)param_2 + 0x29);
  uStack_1c = (undefined1)param_2[0xb];
  uStack_1b = (undefined3)((uint)param_2[0xb] >> 8);
  FUN_1403a9192(param_1,&local_48,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
    return;
  }
  return;
}


