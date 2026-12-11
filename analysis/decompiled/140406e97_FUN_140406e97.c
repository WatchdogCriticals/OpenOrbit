// FUN_140406e97 @ 140406e97 size=441

void FUN_140406e97(undefined4 *param_1,ulonglong *param_2,ulonglong param_3,undefined4 param_4,
                  longlong param_5,ulonglong param_6)

{
  ulonglong uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_R15D;
  longlong local_40;
  ulonglong uStack_38;
  
  param_3 = param_3 & 0xffffffff;
  local_40 = param_5;
  uStack_38 = param_6;
  iVar3 = FUN_1404003d9();
  if (iVar3 == -1) {
    *param_1 = 0;
    param_1[2] = 0;
    return;
  }
  if (iVar3 == 0x23) {
    uVar4 = 0;
  }
  else {
    if (iVar3 != 0x3f) {
      FUN_14046c120("Programming error. parse_query_and_fragment() called without ? or #",0x43,
                    &PTR_s____cargo_registry_src_index_crat_140571878);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar1 = param_2[2];
    if (uVar1 >> 0x20 != 0) goto LAB_140406f85;
    unaff_R15D = (undefined4)uVar1;
    if (*param_2 == uVar1) {
      FUN_14046c962(param_2,uVar1,1,1,1);
    }
    *(undefined1 *)(param_2[1] + uVar1) = 0x3f;
    param_2[2] = uVar1 + 1;
    local_40 = FUN_140400951(param_2,param_3,param_4,param_5,param_6);
    if (local_40 == 0) {
      *param_1 = 1;
      param_1[1] = unaff_R15D;
      param_1[2] = 0;
      return;
    }
    uVar4 = 1;
    uStack_38 = param_3;
  }
  uVar1 = param_2[2];
  if (uVar1 >> 0x20 == 0) {
    if (*param_2 == uVar1) {
      FUN_14046c962(param_2,uVar1,1,1,1);
    }
    *(undefined1 *)(param_2[1] + uVar1) = 0x23;
    param_2[2] = uVar1 + 1;
    FUN_140400487(param_2,local_40,uStack_38);
    *param_1 = uVar4;
    param_1[1] = unaff_R15D;
    param_1[2] = 1;
    param_1[3] = (int)uVar1;
    return;
  }
LAB_140406f85:
  *(undefined1 *)(param_1 + 1) = 9;
  *param_1 = 2;
  return;
}


