// FUN_1402f25b0 @ 1402f25b0 size=155

undefined8 FUN_1402f25b0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined1 local_38 [24];
  
  if ((ulonglong)param_1[2] <= (ulonglong)param_2[4]) {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar6 = param_2[1];
    if ((uVar2 != uVar6) ||
       ((uVar2 != 0 && (lVar4 = FUN_140462af8(uVar1,*param_2,uVar2), lVar4 != 0)))) {
      FUN_1402f2292(local_38);
      uVar5 = FUN_1402f230c(local_38);
      if (uVar6 < uVar2) {
        FUN_14046c060(0,uVar2,uVar6,&PTR_s____cargo_registry_src_index_crat_14054d240);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140469a10(uVar5,uVar1,uVar2 << 3);
      return uVar5;
    }
  }
  return 0;
}


