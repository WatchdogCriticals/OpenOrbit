// FUN_14034d96b @ 14034d96b size=241

void FUN_14034d96b(undefined1 *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  switch(*param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x12:
    return;
  case 0xc:
  case 0xe:
    uVar1 = *(undefined8 *)(param_1 + 8);
    lVar2 = *(longlong *)(param_1 + 0x10);
    uVar4 = 1;
    uVar5 = 1;
    goto LAB_14034da4e;
  case 0x11:
  case 0x13:
    lpMem = *(LPVOID *)(param_1 + 8);
    FUN_14034d96b(lpMem);
    hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014034d9c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    HeapFree(hHeap,0,lpMem);
    return;
  case 0x14:
    lVar2 = *(longlong *)(param_1 + 0x10);
    lVar6 = *(longlong *)(param_1 + 0x18);
    if (lVar6 != 0) {
      lVar3 = lVar2;
      do {
        FUN_14034d96b(lVar3);
        lVar3 = lVar3 + 0x20;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    uVar1 = *(undefined8 *)(param_1 + 8);
    uVar5 = 0x20;
    break;
  default:
    lVar2 = *(longlong *)(param_1 + 0x10);
    lVar6 = *(longlong *)(param_1 + 0x18);
    if (lVar6 != 0) {
      lVar3 = lVar2;
      do {
        FUN_14034d96b(lVar3);
        FUN_14034d96b(lVar3 + 0x20);
        lVar3 = lVar3 + 0x40;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    uVar1 = *(undefined8 *)(param_1 + 8);
    uVar5 = 0x40;
  }
  uVar4 = 8;
LAB_14034da4e:
  FUN_1400011d8(uVar1,lVar2,uVar4,uVar5);
  return;
}


