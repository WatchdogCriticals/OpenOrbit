// FUN_1404754b2 @ 1404754b2 size=132

void FUN_1404754b2(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  longlong local_1a8;
  undefined1 local_1a0 [392];
  
  plVar2 = (longlong *)FUN_14047eea0();
  local_1a8 = *param_2;
  *param_2 = -2;
  if (local_1a8 == -2) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(local_1a0,param_2 + 1,0x188);
  FUN_1401702bd(param_1,&local_1a8,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
    return;
  }
  return;
}


