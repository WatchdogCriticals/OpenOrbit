// FUN_140207fdd @ 140207fdd size=111

void FUN_140207fdd(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong local_60 [10];
  
  if (param_2 == 0) {
    FUN_14020ccc1(local_60,param_3,param_3,0xffffffff);
  }
  else if (param_2 == 1) {
    FUN_14020cfb7(local_60,param_3,param_3,0xffffffff);
  }
  else {
    FUN_14020d352(local_60,param_3,param_3,0xffffffff);
  }
  if (local_60[0] == -1) {
    *param_1 = -1;
  }
  else {
    plVar2 = local_60;
    for (lVar1 = 10; lVar1 != 0; lVar1 = lVar1 + -1) {
      *param_1 = *plVar2;
      plVar2 = plVar2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


