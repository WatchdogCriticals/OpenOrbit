// FUN_14000e433 @ 14000e433 size=184

void FUN_14000e433(longlong param_1,ulonglong param_2,uint param_3,undefined1 *param_4,uint *param_5
                  )

{
  byte bVar1;
  undefined1 uVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar4 = 0xff;
  if (*param_5 < 0xff) {
    uVar4 = (ulonglong)*param_5;
  }
  lVar5 = 0;
  do {
    param_4[lVar5] = (char)lVar5;
    lVar5 = lVar5 + 1;
  } while (uVar4 + 1 != lVar5);
  uVar4 = (ulonglong)param_3;
  if (param_2 < uVar4) {
    FUN_14046c060(0,uVar4,param_2,&PTR_s____cargo_registry_src_index_crat_1404b11c8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (param_3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    uVar6 = 0;
    do {
      bVar1 = *(byte *)(param_1 + uVar6);
      uVar2 = param_4[bVar1];
      *(undefined1 *)(param_1 + uVar6) = uVar2;
      if (bVar1 != 0) {
        FUN_140469a10(param_4 + 1,param_4,(ulonglong)bVar1);
      }
      uVar7 = uVar7 | bVar1;
      *param_4 = uVar2;
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  *param_5 = uVar7;
  return;
}


