// FUN_140484460 @ 140484460 size=127

void FUN_140484460(undefined8 param_1,int *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  int local_58;
  int local_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  plVar2 = (longlong *)FUN_14047eea0();
  local_58 = *param_2;
  *param_2 = -2;
  if (local_58 == -2) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_54 = param_2[1];
  iStack_50 = param_2[2];
  iStack_4c = param_2[3];
  iStack_48 = param_2[4];
  local_44 = param_2[5];
  iStack_40 = param_2[6];
  iStack_3c = param_2[7];
  iStack_38 = param_2[8];
  local_34 = param_2[9];
  iStack_30 = param_2[10];
  iStack_2c = param_2[0xb];
  iStack_28 = param_2[0xc];
  iStack_24 = param_2[0xd];
  iStack_20 = param_2[0xe];
  iStack_1c = param_2[0xf];
  FUN_1403a7bf0(param_1,&local_58,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
    return;
  }
  return;
}


