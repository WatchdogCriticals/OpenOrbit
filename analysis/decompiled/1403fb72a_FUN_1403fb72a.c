// FUN_1403fb72a @ 1403fb72a size=207

void FUN_1403fb72a(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 unaff_RBX;
  undefined7 uVar4;
  bool bVar5;
  undefined1 local_30 [8];
  longlong local_28;
  undefined1 local_20;
  
  uVar3 = *(ulonglong *)(param_1 + 0x80);
  do {
    LOCK();
    uVar1 = *(ulonglong *)(param_1 + 0x80);
    bVar5 = uVar3 == uVar1;
    if (bVar5) {
      *(ulonglong *)(param_1 + 0x80) = uVar3 | *(ulonglong *)(param_1 + 400);
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
  } while (!bVar5);
  if ((*(ulonglong *)(param_1 + 400) & uVar3) != 0) {
    return;
  }
  FUN_140193de0(local_30,param_1 + 0x100);
  lVar2 = local_28;
  uVar4 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar3 = CONCAT71(uVar4,local_20);
  FUN_1403a3dc6(local_28 + 8);
  if (*(longlong *)(lVar2 + 0x18) == 0) {
    bVar5 = *(longlong *)(lVar2 + 0x30) == 0;
  }
  else {
    bVar5 = false;
  }
  LOCK();
  *(bool *)(param_1 + 0x138) = bVar5;
  UNLOCK();
  FUN_1400246e3(lVar2,uVar3 & 0xffffffff);
  FUN_140193de0(local_30,param_1 + 0x140);
  FUN_1403a3dc6(local_28 + 8);
  if (*(longlong *)(local_28 + 0x18) == 0) {
    bVar5 = *(longlong *)(local_28 + 0x30) == 0;
  }
  else {
    bVar5 = false;
  }
  LOCK();
  *(bool *)(param_1 + 0x178) = bVar5;
  UNLOCK();
  FUN_1400246e3(local_28,CONCAT71(uVar4,local_20) & 0xffffffff);
  return;
}


