// FUN_140210631 @ 140210631 size=195

bool FUN_140210631(longlong param_1,longlong param_2)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  undefined8 local_60;
  void *local_58;
  ulonglong local_50;
  undefined8 local_48;
  void *local_40;
  ulonglong local_38;
  
  cVar2 = *(char *)(param_2 + 0x4a) - *(char *)(param_1 + 0x4a);
  if (cVar2 == '\0') {
    FUN_140001e30(&local_60,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
    FUN_140001e30(&local_48,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
    lVar3 = local_50 - local_38;
    if (local_50 < local_38) {
      local_38 = local_50;
    }
    iVar1 = memcmp(local_58,local_40,local_38);
    if (iVar1 != 0) {
      lVar3 = (longlong)iVar1;
    }
    cVar2 = (0 < lVar3) - (lVar3 < 0);
    FUN_1400011d8(local_48,local_40,1,1);
    FUN_1400011d8(local_60,local_58,1,1);
  }
  return cVar2 == -1;
}


