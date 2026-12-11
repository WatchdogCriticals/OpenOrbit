// FUN_140400257 @ 140400257 size=112

void FUN_140400257(longlong param_1,char param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  if (uVar1 == param_3) {
    return;
  }
  if (param_2 == '\0') {
    lVar2 = *(longlong *)(param_1 + 8);
    if ((param_3 != 0) && ((uVar1 <= param_3 || (*(char *)(lVar2 + param_3) < -0x40)))) {
      FUN_14046c1c0(lVar2,uVar1,param_3,uVar1,&PTR_s____cargo_registry_src_index_crat_140571638);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if (((uVar1 - param_3 == 2) && ((byte)((*(byte *)(lVar2 + param_3) & 0xdf) + 0xbf) < 0x1a)) &&
       (*(char *)(lVar2 + 1 + param_3) == ':')) {
      return;
    }
  }
  FUN_1404002c7();
  return;
}


