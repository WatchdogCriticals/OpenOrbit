// FUN_14032c973 @ 14032c973 size=176

undefined8 * FUN_14032c973(undefined8 *param_1)

{
  code *pcVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 unaff_RBP;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int local_40 [2];
  longlong local_38;
  undefined1 local_30;
  
  FUN_140193de0(local_40);
  if (local_40[0] == 1) {
    FUN_1400246e3(local_38,local_30);
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140554080);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puVar2 = (ulonglong *)FUN_140306230(local_38 + 0x28);
  if ((puVar2 == (ulonglong *)0x0) || (puVar2[3] == 0)) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    uVar5 = puVar2[3] - 1;
    puVar2[3] = uVar5;
    uVar5 = uVar5 + puVar2[2];
    uVar4 = 0;
    if (*puVar2 <= uVar5) {
      uVar4 = *puVar2;
    }
    puVar6 = (undefined8 *)((uVar5 - uVar4) * 0x80 + puVar2[1]);
    puVar7 = param_1;
    for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  FUN_1400246e3(local_38,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_30) & 0xffffffff);
  return param_1;
}


