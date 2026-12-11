// FUN_1404701e0 @ 1404701e0 size=118

void FUN_1404701e0(undefined8 param_1,int *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  int *piVar4;
  int local_68;
  int local_64 [17];
  
  plVar2 = (longlong *)FUN_14047eea0();
  local_68 = *param_2;
  *param_2 = -2;
  if (local_68 == -2) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  piVar4 = local_64;
  for (lVar3 = 0x11; param_2 = param_2 + 1, lVar3 != 0; lVar3 = lVar3 + -1) {
    *piVar4 = *param_2;
    piVar4 = piVar4 + 1;
  }
  FUN_1400808cc(param_1,&local_68,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
    return;
  }
  return;
}


