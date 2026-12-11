// FUN_1403f170e @ 1403f170e size=196

undefined8 FUN_1403f170e(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  sbyte sVar4;
  uint uVar5;
  char cVar6;
  ulonglong unaff_RBP;
  longlong lVar7;
  undefined8 unaff_R15;
  undefined1 local_58 [8];
  longlong local_50;
  undefined1 local_48;
  
  lVar1 = *(longlong *)(param_1 + 0x370);
  if (lVar1 != 0) {
    lVar7 = 0;
    do {
      uVar5 = param_2 + (int)lVar7 & 0xf;
      sVar4 = (sbyte)uVar5;
      if (((uint)lVar1 >> uVar5 & 1) != 0) {
        cVar6 = sVar4 * '0' + (char)param_1;
        FUN_140193de0(local_58);
        lVar2 = local_50;
        unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),local_48);
        uVar3 = FUN_1403f1910(local_50 + 8);
        if (cVar6 != '\x02') {
          if (*(longlong *)(lVar2 + 0x20) == 0) {
            LOCK();
            *(ulonglong *)(param_1 + 0x370) = *(ulonglong *)(param_1 + 0x370) & ~(1L << sVar4);
            UNLOCK();
          }
          FUN_1400246e3(lVar2,unaff_RBP & 0xffffffff);
          return uVar3;
        }
        FUN_1400246e3(lVar2,unaff_RBP & 0xffffffff);
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x10);
  }
  return unaff_R15;
}


