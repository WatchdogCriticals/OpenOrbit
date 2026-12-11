// FUN_1404786c0 @ 1404786c0 size=120

void FUN_1404786c0(undefined8 param_1,undefined4 *param_2)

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
  char local_28;
  undefined3 local_27;
  undefined1 uStack_24;
  undefined3 uStack_23;
  
  plVar2 = (longlong *)FUN_14047eea0();
  local_28 = *(char *)(param_2 + 8);
  *(undefined1 *)(param_2 + 8) = 2;
  if (local_28 == '\x02') {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_48 = *param_2;
  uStack_44 = param_2[1];
  uStack_40 = param_2[2];
  uStack_3c = param_2[3];
  local_38 = param_2[4];
  uStack_34 = param_2[5];
  uStack_30 = param_2[6];
  uStack_2c = param_2[7];
  local_27 = (undefined3)*(undefined4 *)((longlong)param_2 + 0x21);
  uStack_24 = (undefined1)param_2[9];
  uStack_23 = (undefined3)((uint)param_2[9] >> 8);
  FUN_14022aed6(param_1,&local_48,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
    return;
  }
  return;
}


