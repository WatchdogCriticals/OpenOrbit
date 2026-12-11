// FUN_14046ac71 @ 14046ac71 size=185

uint FUN_14046ac71(uint param_1,longlong param_2,uint param_3,longlong *param_4,longlong param_5,
                  ulonglong param_6,longlong param_7,uint param_8)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar3 = (ulonglong)(param_8 & 3) + param_7;
  if (uVar3 < param_6) {
    uVar3 = (ulonglong)*(byte *)(param_5 + uVar3);
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 < (ulonglong)param_4[1]) {
    uVar2 = (ulonglong)*(uint *)(*param_4 + uVar3 * 4);
    uVar3 = 0;
    lVar4 = 4;
    if (uVar2 <= (ulonglong)param_4[3]) {
      uVar3 = param_4[3] - uVar2;
      lVar4 = uVar2 * 4 + param_4[2];
    }
  }
  else {
    uVar3 = 0;
    lVar4 = 4;
  }
  uVar2 = (ulonglong)((param_1 & ~(uint)(-1L << ((byte)(param_3 >> 0x10) & 0x3f))) >> 8) +
          param_2 + (ulonglong)(param_3 & 0xffff);
  if (uVar3 <= uVar2) {
    FUN_14046c139(uVar2,uVar3,&PTR_s____cargo_registry_src_index_crat_1404b22f0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return *(uint *)(lVar4 + uVar2 * 4) & 0xffff;
}


