// FUN_1400f3462 @ 1400f3462 size=338

void FUN_1400f3462(longlong *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 local_59;
  longlong local_58;
  longlong lStack_50;
  char local_48 [8];
  longlong local_40;
  longlong local_38;
  
  switch(*param_2) {
  case 0xc:
    param_1[2] = *(longlong *)(param_2 + 0x18);
    lVar3 = *(longlong *)(param_2 + 0x10);
    *param_1 = *(longlong *)(param_2 + 8);
    param_1[1] = lVar3;
    break;
  case 0xd:
    FUN_140029564(param_1,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
    goto LAB_1400f3557;
  case 0xe:
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    lVar3 = *(longlong *)(param_2 + 0x18);
    FUN_140014410(local_48,uVar1,lVar3);
    if (local_48[0] == '\0') {
      local_58 = *(longlong *)(param_2 + 8);
      lStack_50 = *(longlong *)(param_2 + 0x10);
      local_40 = lVar3;
    }
    else {
      lVar2 = *(longlong *)(param_2 + 8);
      local_58 = *(longlong *)(param_2 + 0x10);
      lStack_50 = *(longlong *)(param_2 + 0x18);
      if (lVar2 != -1) {
        local_48[0] = '\x06';
        local_40 = uVar1;
        local_38 = lVar3;
        lVar3 = FUN_14047ddfa(local_48,&local_59,&DAT_140566eb8);
        param_1[1] = lVar3;
        *param_1 = -1;
        FUN_1400011d8(lVar2,uVar1,1,1);
        return;
      }
    }
    *param_1 = local_58;
    param_1[1] = lStack_50;
    param_1[2] = local_40;
    break;
  case 0xf:
    FUN_1400b8a2a(param_1,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
LAB_1400f3557:
    FUN_1400b84af(param_2);
    return;
  default:
    lVar3 = FUN_1404747cb(param_2,&local_59,&DAT_140566eb8);
    param_1[1] = lVar3;
    *param_1 = -1;
  }
  return;
}


