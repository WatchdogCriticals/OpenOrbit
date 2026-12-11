// FUN_14046fb92 @ 14046fb92 size=123

void FUN_14046fb92(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong local_78;
  longlong local_70 [10];
  
  plVar2 = (longlong *)FUN_14047eea0();
  local_78 = *param_2;
  *param_2 = -2;
  if (local_78 == -2) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  plVar4 = local_70;
  for (lVar3 = 10; param_2 = param_2 + 1, lVar3 != 0; lVar3 = lVar3 + -1) {
    *plVar4 = *param_2;
    plVar4 = plVar4 + 1;
  }
  FUN_1400799f8(param_1,&local_78,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
    return;
  }
  return;
}


