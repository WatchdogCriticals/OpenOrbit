// FUN_1400d15df @ 1400d15df size=452

void FUN_1400d15df(longlong param_1,char *param_2)

{
  LPVOID pvVar1;
  longlong *plVar2;
  HANDLE pvVar3;
  longlong lVar4;
  
  if (param_1 != 0) {
    if (param_2 == (char *)0x0) {
      return;
    }
    FUN_1400d25eb(param_2);
    return;
  }
  if ((10 < (byte)param_2[0x560]) && (*(longlong *)(param_2 + 0x570) != 0)) {
    pvVar1 = *(LPVOID *)(param_2 + 0x568);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar1);
  }
  FUN_1400011d8(*(undefined8 *)(param_2 + 0x4f8),*(undefined8 *)(param_2 + 0x500),1,1);
  FUN_14003022b(param_2 + 0x498);
  plVar2 = *(longlong **)(param_2 + 0x578);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1402e6af9(*(undefined8 *)(param_2 + 0x578));
  }
  if (*param_2 != '\0') {
    lVar4 = 1;
    if (1 < *(ulonglong *)(param_2 + 8)) {
      lVar4 = *(ulonglong *)(param_2 + 8) - 2;
    }
    if (lVar4 != 1) {
      if (lVar4 == 0) {
        FUN_1400d2972(param_2 + 0x10);
        FUN_1400d2adf(param_2 + 0x138);
      }
      goto LAB_1400d16bd;
    }
  }
  FUN_1400d2910();
LAB_1400d16bd:
  FUN_1400d2972(param_2 + 0x248);
  plVar2 = *(longlong **)(param_2 + 0x410);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1402e13c7(*(undefined8 *)(param_2 + 0x410));
  }
  FUN_1400441e4(*(undefined8 *)(param_2 + 0x400),*(undefined8 *)(param_2 + 0x408));
  FUN_1400011d8(*(undefined8 *)(param_2 + 0x3f8),*(undefined8 *)(param_2 + 0x400),8,0x58);
  if ((10 < (byte)param_2[0x478]) && (*(longlong *)(param_2 + 0x488) != 0)) {
    pvVar1 = *(LPVOID *)(param_2 + 0x480);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar1);
  }
  FUN_140077471(param_2 + 0x420);
  FUN_14003022b(param_2 + 0x370);
  if (*(longlong *)(param_2 + 0x3d0) == 0) {
    FUN_1402c3e05(param_2 + 0x3d8);
  }
  FUN_1400d2b0b(*(undefined8 *)(param_2 + 0x580));
  FUN_1400d2b0b(*(undefined8 *)(param_2 + 0x588));
  pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400d179c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar3,0,param_2);
  return;
}


