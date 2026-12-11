// FUN_1402da456 @ 1402da456 size=69

void FUN_1402da456(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = (longlong *)param_1[3];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140328b18();
  }
  uVar2 = param_1[1];
  FUN_14030c511(uVar2,param_1[2]);
  FUN_1400011d8(*param_1,uVar2,8,0x98);
  return;
}


