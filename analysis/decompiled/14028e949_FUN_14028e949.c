// FUN_14028e949 @ 14028e949 size=152

void FUN_14028e949(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 unaff_RBX;
  ulonglong uVar3;
  longlong local_70;
  longlong local_68;
  undefined1 local_60;
  
  lVar2 = FUN_14020e630(param_1 + 0x10);
  if (lVar2 == 0) {
    FUN_140478053();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140193de0(&local_70,lVar2 + 0x40);
  uVar3 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_60);
  if (*(longlong *)(local_68 + 8) == -1) {
    FUN_1400246e3(local_68,uVar3 & 0xffffffff);
    FUN_140209f79(param_2);
    return;
  }
  FUN_14020b268(&local_70,*(longlong *)(local_68 + 8),*(undefined8 *)(local_68 + 0x10),param_2);
  if (local_70 != -1) {
    FUN_140209f79(&local_70);
  }
  FUN_1400246e3(local_68,uVar3 & 0xffffffff);
  return;
}


