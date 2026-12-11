// FUN_1404211ad @ 1404211ad size=108

void FUN_1404211ad(undefined1 *param_1,longlong *param_2)

{
  uint uVar1;
  char *pcVar2;
  longlong *plVar3;
  undefined1 uVar4;
  
  uVar1 = *(uint *)(param_2 + 1);
  if (uVar1 < *(uint *)((longlong)param_2 + 0xc)) {
    pcVar2 = (char *)param_2[2];
    *(uint *)(param_2 + 1) = uVar1 + 1;
    plVar3 = *(longlong **)(*(longlong *)(*param_2 + 8) + (ulonglong)uVar1 * 8);
    if (plVar3 == (longlong *)0x0) {
      if (*pcVar2 != -1) {
        FUN_140420b76(pcVar2);
      }
      *pcVar2 = '\r';
      uVar4 = 0xff;
    }
    else {
      (**(code **)(*plVar3 + 8))(plVar3);
      FUN_140420b76();
      uVar4 = 0xf;
    }
    *param_1 = uVar4;
    *(longlong **)(param_1 + 8) = plVar3;
  }
  else {
    *param_1 = 0xff;
  }
  return;
}


