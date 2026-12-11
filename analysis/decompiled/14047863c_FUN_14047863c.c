// FUN_14047863c @ 14047863c size=132

void FUN_14047863c(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  longlong local_110;
  undefined1 local_108 [240];
  
  plVar2 = (longlong *)FUN_14047eea0();
  local_110 = *param_2;
  *param_2 = -1;
  if (local_110 == -1) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(local_108,param_2 + 1,0xf0);
  FUN_140228852(param_1,&local_110,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
    return;
  }
  return;
}


