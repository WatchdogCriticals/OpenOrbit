// FUN_140421266 @ 140421266 size=155

void FUN_140421266(undefined1 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  switch(*param_1) {
  case 0:
  case 1:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    return;
  case 2:
    uVar1 = *(undefined8 *)(param_1 + 8);
    lVar2 = *(longlong *)(param_1 + 0x10);
    uVar4 = 1;
    uVar5 = 1;
    break;
  case 0xe:
    lVar2 = *(longlong *)(param_1 + 0x10);
    lVar6 = *(longlong *)(param_1 + 0x18);
    if (lVar6 != 0) {
      lVar3 = lVar2;
      do {
        FUN_140421266(lVar3);
        lVar3 = lVar3 + 0x20;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    uVar1 = *(undefined8 *)(param_1 + 8);
    uVar4 = 8;
    uVar5 = 0x20;
    break;
  default:
                    /* WARNING: Could not recover jumptable at 0x0001404212a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 8) + 0x10))();
    return;
  }
  FUN_1400011d8(uVar1,lVar2,uVar4,uVar5);
  return;
}


