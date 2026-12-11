// FUN_140477f57 @ 140477f57 size=132

void FUN_140477f57(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong local_98;
  longlong local_90 [14];
  
  plVar2 = (longlong *)FUN_14047eea0();
  local_98 = *param_2;
  *param_2 = -1;
  if (local_98 == -1) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  plVar4 = local_90;
  for (lVar3 = 0xe; param_2 = param_2 + 1, lVar3 != 0; lVar3 = lVar3 + -1) {
    *plVar4 = *param_2;
    plVar4 = plVar4 + 1;
  }
  FUN_14020bb68(param_1,&local_98,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
    return;
  }
  return;
}


