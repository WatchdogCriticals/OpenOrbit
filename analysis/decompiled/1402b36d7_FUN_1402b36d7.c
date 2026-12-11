// FUN_1402b36d7 @ 1402b36d7 size=363

/* WARNING: Removing unreachable block (ram,0x0001402b3828) */
/* WARNING: Removing unreachable block (ram,0x0001402b3812) */

undefined8 FUN_1402b36d7(longlong param_1,longlong param_2,longlong *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong local_80 [3];
  code *local_68;
  longlong *local_60;
  code *local_58;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  undefined **local_30;
  
  uVar4 = param_3[1];
  uVar1 = param_3[2];
  if (uVar4 < uVar1) {
    FUN_14046c060(uVar1,uVar4,uVar4,&PTR_s____cargo_registry_src_index_crat_14054a518);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar2 = *param_3;
  uVar4 = FUN_1402b2ebc(param_1);
  if ((uVar4 & 1) == 0) {
    if (param_2 == 0) {
      if (4 < DAT_1405cbcb8) {
        local_80[2] = param_1 + 0x458;
        local_60 = local_80;
        local_80[1] = 0;
        local_68 = FUN_140021be0;
        local_58 = FUN_1402b3ac3;
        local_50 = "reqwest::connect::verbose";
        local_48 = 0x19;
        local_40 = "reqwest::connect::verbose";
        local_38 = 0x19;
        local_30 = &PTR_s____cargo_registry_src_index_crat_14054b808;
        local_80[0] = lVar2 + uVar1;
        FUN_1402ad541(&DAT_14054b7f0,local_80 + 2,5);
      }
      param_3[2] = uVar1;
      uVar4 = param_3[3];
      if ((ulonglong)param_3[3] < uVar1) {
        uVar4 = uVar1;
      }
      param_3[3] = uVar4;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


