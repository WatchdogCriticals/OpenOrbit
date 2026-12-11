// FUN_1402b3cc9 @ 1402b3cc9 size=150

void FUN_1402b3cc9(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 unaff_RBP;
  undefined1 local_40 [8];
  longlong local_38;
  undefined1 local_30;
  
  plVar1 = (longlong *)param_1[2];
  FUN_140193de0(local_40,plVar1 + 0x13);
  lVar2 = *(longlong *)(local_38 + 0x18);
  *(undefined8 *)(local_38 + 0x18) = 0;
  if (lVar2 != 0) {
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(local_38 + 0x20));
  }
  lVar2 = *(longlong *)(local_38 + 0x28);
  *(undefined8 *)(local_38 + 0x28) = 0;
  if (lVar2 != 0) {
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(local_38 + 0x30));
  }
  FUN_1400246e3(local_38,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_30) & 0xffffffff);
  FUN_1403f1a29(*param_1,param_1[1]);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f216c(plVar1);
    return;
  }
  return;
}


