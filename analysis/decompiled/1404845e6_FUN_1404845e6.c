// FUN_1404845e6 @ 1404845e6 size=131

void FUN_1404845e6(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  longlong local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  longlong local_20;
  
  plVar2 = (longlong *)FUN_14047eea0();
  local_58 = *param_2;
  *param_2 = -1;
  if (local_58 == -1) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_50 = (undefined4)param_2[1];
  uStack_4c = *(undefined4 *)((longlong)param_2 + 0xc);
  uStack_48 = (undefined4)param_2[2];
  uStack_44 = *(undefined4 *)((longlong)param_2 + 0x14);
  local_40 = (undefined4)param_2[3];
  uStack_3c = *(undefined4 *)((longlong)param_2 + 0x1c);
  uStack_38 = (undefined4)param_2[4];
  uStack_34 = *(undefined4 *)((longlong)param_2 + 0x24);
  local_30 = (undefined4)param_2[5];
  uStack_2c = *(undefined4 *)((longlong)param_2 + 0x2c);
  uStack_28 = (undefined4)param_2[6];
  uStack_24 = *(undefined4 *)((longlong)param_2 + 0x34);
  local_20 = param_2[7];
  FUN_1403a8c36(param_1,&local_58,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140022a5e(plVar2);
    return;
  }
  return;
}


