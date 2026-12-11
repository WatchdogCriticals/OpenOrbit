// FUN_140478d44 @ 140478d44 size=131

void FUN_140478d44(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  longlong local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  plVar2 = (longlong *)FUN_14047eea0();
  local_60 = *param_2;
  *param_2 = -2;
  if (local_60 == -2) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_58 = (undefined4)param_2[1];
  uStack_54 = *(undefined4 *)((longlong)param_2 + 0xc);
  uStack_50 = (undefined4)param_2[2];
  uStack_4c = *(undefined4 *)((longlong)param_2 + 0x14);
  local_48 = (undefined4)param_2[3];
  uStack_44 = *(undefined4 *)((longlong)param_2 + 0x1c);
  uStack_40 = (undefined4)param_2[4];
  uStack_3c = *(undefined4 *)((longlong)param_2 + 0x24);
  local_38 = (undefined4)param_2[5];
  uStack_34 = *(undefined4 *)((longlong)param_2 + 0x2c);
  uStack_30 = (undefined4)param_2[6];
  uStack_2c = *(undefined4 *)((longlong)param_2 + 0x34);
  local_28 = (undefined4)param_2[7];
  uStack_24 = *(undefined4 *)((longlong)param_2 + 0x3c);
  uStack_20 = (undefined4)param_2[8];
  uStack_1c = *(undefined4 *)((longlong)param_2 + 0x44);
  FUN_14028e3e4(param_1,&local_60,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
    return;
  }
  return;
}


