// FUN_140478401 @ 140478401 size=132

void FUN_140478401(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  longlong local_f0;
  undefined1 local_e8 [208];
  
  plVar2 = (longlong *)FUN_14047eea0();
  local_f0 = *param_2;
  *param_2 = -1;
  if (local_f0 == -1) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(local_e8,param_2 + 1,0xd0);
  FUN_14021d885(param_1,&local_f0,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
    return;
  }
  return;
}


