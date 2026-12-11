// FUN_14047517f @ 14047517f size=97

void FUN_14047517f(longlong *param_1)

{
  code *pcVar1;
  longlong *plVar2;
  longlong local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  plVar2 = (longlong *)FUN_14047eea0();
  local_28 = *param_1;
  *param_1 = 0;
  if (local_28 == 0) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_20 = (undefined4)param_1[1];
  uStack_1c = *(undefined4 *)((longlong)param_1 + 0xc);
  uStack_18 = (undefined4)param_1[2];
  uStack_14 = *(undefined4 *)((longlong)param_1 + 0x14);
  FUN_1401049df(&local_28,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
    return;
  }
  return;
}


