// FUN_1403b08e1 @ 1403b08e1 size=193

void FUN_1403b08e1(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  bool bVar6;
  
  uVar2 = *(ulonglong *)(param_1 + 0x80);
  do {
    uVar5 = uVar2 | *(ulonglong *)(param_1 + 400);
    LOCK();
    uVar1 = *(ulonglong *)(param_1 + 0x80);
    bVar6 = uVar2 == uVar1;
    if (bVar6) {
      *(ulonglong *)(param_1 + 0x80) = uVar5;
    }
    else {
      uVar2 = uVar1;
    }
    UNLOCK();
  } while (!bVar6);
  if ((*(ulonglong *)(param_1 + 400) & uVar2) != 0) {
    return;
  }
  lVar3 = FUN_14038501b(param_1 + 0x100);
  uVar4 = (uint)(uVar5 & 0xffffff01);
  FUN_1403a3dc6(lVar3 + 8);
  if (*(longlong *)(lVar3 + 0x18) == 0) {
    bVar6 = *(longlong *)(lVar3 + 0x30) == 0;
  }
  else {
    bVar6 = false;
  }
  LOCK();
  *(bool *)(param_1 + 0x138) = bVar6;
  UNLOCK();
  FUN_1400246e3(lVar3,uVar5 & 0xffffff01);
  lVar3 = FUN_14038501b(param_1 + 0x140);
  FUN_1403a3dc6(lVar3 + 8);
  if (*(longlong *)(lVar3 + 0x18) == 0) {
    bVar6 = *(longlong *)(lVar3 + 0x30) == 0;
  }
  else {
    bVar6 = false;
  }
  LOCK();
  *(bool *)(param_1 + 0x178) = bVar6;
  UNLOCK();
  FUN_1400246e3(lVar3,uVar4 & 0xffffff01);
  return;
}


