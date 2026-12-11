// FUN_14000c85c @ 14000c85c size=170

void FUN_14000c85c(longlong *param_1,longlong *param_2,byte param_3)

{
  byte bVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if (0x3f < param_3) {
    FUN_14046c139((ulonglong)param_3,0x40,&PTR_s____cargo_registry_src_index_crat_1404b0030);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  bVar1 = *(byte *)((longlong)param_2 + (ulonglong)param_3 + 0x68);
  if (bVar1 < *(byte *)((longlong)param_2 + 0xea)) {
    lVar3 = (ulonglong)bVar1 * 0x29;
    uVar6 = (ulonglong)bVar1 * 0x29 + 0x29;
    if ((ulonglong)param_2[4] < uVar6) {
      FUN_14046c060(lVar3,uVar6,param_2[4],&PTR_s____cargo_registry_src_index_crat_1404b0048);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if ((*param_2 == 0) || ((int)*param_2 == 1)) {
      lVar5 = param_2[1];
      lVar4 = param_2[2];
    }
    else {
      lVar5 = 1;
      lVar4 = 0;
    }
    *param_1 = (ulonglong)(uint)((int)lVar3 << 2) + param_2[3];
    param_1[1] = 0x29;
    param_1[2] = lVar5;
    param_1[3] = lVar4;
  }
  else {
    *param_1 = 0;
  }
  return;
}


