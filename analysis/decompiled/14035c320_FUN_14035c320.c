// FUN_14035c320 @ 14035c320 size=205

ulonglong FUN_14035c320(void)

{
  byte bVar1;
  HANDLE hHeap;
  longlong *plVar2;
  ulonglong uVar3;
  byte bVar4;
  undefined8 unaff_RDI;
  undefined7 uVar6;
  ulonglong uVar5;
  bool bVar7;
  longlong local_40;
  int *local_38;
  longlong local_30;
  
  uVar3 = (ulonglong)(byte)(DAT_1405c99c0 - 1);
  if ((byte)(DAT_1405c99c0 - 1) < 3) goto LAB_14035c3d4;
  plVar2 = &local_40;
  FUN_140362230(plVar2,"RUST_BACKTRACE",0xe);
  if (local_40 == -1) {
    bVar4 = 3;
    uVar3 = CONCAT71((int7)((ulonglong)plVar2 >> 8),2);
  }
  else {
    uVar6 = (undefined7)((ulonglong)unaff_RDI >> 8);
    if (local_30 == 4) {
      if (*local_38 != 0x6c6c7566) goto LAB_14035c394;
      bVar1 = 2;
      bVar4 = 2;
      uVar5 = CONCAT71(uVar6,1);
      uVar3 = 1;
    }
    else if ((local_30 == 1) && ((char)*local_38 == '0')) {
      bVar1 = 3;
      bVar4 = 3;
      uVar5 = CONCAT71(uVar6,2);
      uVar3 = 2;
    }
    else {
LAB_14035c394:
      bVar1 = 1;
      bVar4 = 1;
      uVar5 = 0;
      uVar3 = 0;
    }
    if (local_40 != 0) {
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,local_38);
      uVar3 = uVar5 & 0xffffffff;
      bVar4 = bVar1;
    }
  }
  bVar1 = 0;
  LOCK();
  bVar7 = DAT_1405c99c0 == 0;
  if (bVar7) {
    DAT_1405c99c0 = bVar4;
  }
  else {
    bVar1 = DAT_1405c99c0;
  }
  UNLOCK();
  if (!bVar7) {
    uVar3 = 0xff;
    if (bVar1 < 4) {
      uVar3 = (ulonglong)(byte)(bVar1 - 1);
    }
  }
LAB_14035c3d4:
  return uVar3 & 0xffffffff;
}


