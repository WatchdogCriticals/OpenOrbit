// FUN_140267c64 @ 140267c64 size=150

void FUN_140267c64(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_f0;
  undefined1 local_e8 [200];
  undefined8 local_20;
  
  plVar1 = (longlong *)param_1[0x1c];
  FUN_140469a10(local_e8,param_1 + 2,0xd0);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = 0;
  }
  else {
    local_f0 = plVar1;
    uVar2 = FUN_140267bbf(plVar1);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7b0d(&local_f0);
    }
  }
  FUN_1403fdcca(local_20,uVar2,&PTR_FUN_1405422c0);
  FUN_140225b7a(local_e8);
  FUN_1400cb90f(*param_1,param_1[1]);
  FUN_140225895(*param_1,param_1[1]);
  return;
}


