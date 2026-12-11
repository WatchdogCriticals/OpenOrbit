// FUN_1400b84af @ 1400b84af size=227

void FUN_1400b84af(undefined1 *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  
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
    FUN_1400011d8(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),1,1);
    return;
  case 0x11:
  case 0x13:
    lpMem = *(LPVOID *)(param_1 + 8);
    FUN_1400b84af(lpMem);
    hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400b8505. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    HeapFree(hHeap,0,lpMem);
    return;
  case 0x14:
    lVar3 = *(longlong *)(param_1 + 0x10);
    lVar5 = *(longlong *)(param_1 + 0x18);
    if (lVar5 != 0) {
      lVar2 = lVar3;
      do {
        FUN_14034d96b(lVar2);
        lVar2 = lVar2 + 0x20;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    uVar1 = *(undefined8 *)(param_1 + 8);
    uVar4 = 0x20;
    break;
  default:
    lVar3 = *(longlong *)(param_1 + 0x10);
    FUN_14034da5c(lVar3,*(undefined8 *)(param_1 + 0x18));
    uVar1 = *(undefined8 *)(param_1 + 8);
    uVar4 = 0x40;
  }
  FUN_1400011d8(uVar1,lVar3,8,uVar4);
  return;
}


