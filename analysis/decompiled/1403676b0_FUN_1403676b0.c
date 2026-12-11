// FUN_1403676b0 @ 1403676b0 size=195

void FUN_1403676b0(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined *puVar4;
  ulonglong *local_20;
  code *local_18;
  ulonglong local_10;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  if (param_2 <= uVar1) {
    lVar2 = *(longlong *)(param_1 + 8);
    if ((param_2 != 0) && (param_2 < uVar1)) {
      local_10 = param_2;
      if (*(char *)(lVar2 + param_2) == -0x13) {
        if (uVar1 <= param_2 + 1) {
          FUN_14046c139(param_2 + 1,uVar1,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a280);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        if ((((2 < param_2) && (0x9f < *(byte *)(lVar2 + 1 + param_2))) &&
            (*(char *)(lVar2 + -3 + param_2) == -0x13)) && (0x9f < *(byte *)(lVar2 + -2 + param_2)))
        {
          puVar4 = &DAT_14055aa6c;
LAB_14036774d:
          local_18 = FUN_140021740;
          local_20 = &local_10;
          FUN_14046bfb0(puVar4,&local_20,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a280);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
      }
      else if (*(char *)(lVar2 + param_2) < -0x40) {
        puVar4 = &DAT_14055aa41;
        goto LAB_14036774d;
      }
    }
    *(ulonglong *)(param_1 + 0x10) = param_2;
  }
  return;
}


