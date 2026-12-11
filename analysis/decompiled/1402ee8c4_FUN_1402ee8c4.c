// FUN_1402ee8c4 @ 1402ee8c4 size=238

undefined8 FUN_1402ee8c4(longlong param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  bool bVar6;
  undefined1 auStack_c0 [128];
  
  uVar4 = 1;
  if ((param_2 != 0) && (((param_2 >> 3) + 1) - (ulonglong)((param_2 & 7) == 0) <= param_4)) {
    if (param_4 != 0) {
      puVar1 = param_3 + param_4;
      do {
        if (param_1 == 0) {
LAB_1402ee925:
          param_1 = 0;
        }
        else {
          if (param_2 == 0) {
            param_2 = 0;
            goto LAB_1402ee925;
          }
          uVar5 = param_2 - 8;
          if (param_2 < 8) {
            uVar5 = 0;
          }
          lVar3 = -(param_2 - uVar5);
          if (8 < param_2 - uVar5) {
            FUN_14046c060(lVar3 + 8,8,8,&PTR_s____cargo_registry_src_index_crat_14054d8d8);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          bVar6 = param_2 != uVar5;
          param_2 = uVar5;
          if (bVar6) {
            FUN_140469a10(auStack_c0 + lVar3 + 0x80,param_1 + uVar5);
          }
        }
        *param_3 = 0;
        param_3 = param_3 + (param_3 != puVar1);
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
    uVar4 = 0;
  }
  return uVar4;
}


