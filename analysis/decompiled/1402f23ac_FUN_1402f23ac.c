// FUN_1402f23ac @ 1402f23ac size=193

void FUN_1402f23ac(undefined8 *param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  ulonglong *puVar3;
  byte bVar4;
  longlong lVar5;
  longlong lVar6;
  longlong local_38;
  longlong local_30;
  
  local_38 = param_1[1];
  local_30 = param_3;
  if (local_38 != param_3) {
    FUN_14046bfdf(0,&local_38,&local_30,0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar1 = *param_1;
  FUN_1402f2f2c(param_2,param_3,uVar1,param_3);
  lVar6 = param_1[4];
  lVar5 = param_3 * 0x40 - lVar6;
  if (lVar5 != 0) {
    if ((param_3 == 0) ||
       (puVar3 = (ulonglong *)(param_2 + param_3 * 8 + -8), puVar3 == (ulonglong *)0x0)) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14054ddd8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    bVar4 = (byte)lVar5;
    *puVar3 = (*puVar3 << (bVar4 & 0x3f)) >> (bVar4 & 0x3f);
    lVar6 = lVar6 + param_3 * -0x40;
    do {
      FUN_140462bb0(param_2,param_2,uVar1,param_3);
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0);
  }
  return;
}


