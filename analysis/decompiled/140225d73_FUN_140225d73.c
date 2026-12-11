// FUN_140225d73 @ 140225d73 size=205

void FUN_140225d73(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  BOOL BVar4;
  
  if (*(int *)(param_1 + 0x98) != -1) {
    FUN_14007a4bd(param_1 + 0x98);
    BVar4 = DestroyWindow(*(HWND *)(param_1 + 0x140));
    if (BVar4 == 0) {
      GetLastError();
    }
    FUN_1403ba500(*(undefined8 *)(param_1 + 0x120),*(undefined8 *)(param_1 + 0x128));
    FUN_14006e297(*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138));
    if (*(longlong *)(param_1 + 0x150) != 0) {
      FUN_14007a030(param_1 + 0x150);
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x168);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x170);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  plVar3 = *(longlong **)(param_1 + 0x160);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_1403b5f64(param_1 + 0x160);
  }
  FUN_14007ea27(param_1);
  return;
}


