// FUN_14009f6b9 @ 14009f6b9 size=413

void FUN_14009f6b9(undefined8 param_1,longlong *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined4 param_5,undefined4 param_6)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  uint uVar4;
  bool bVar5;
  undefined4 in_XMM0_Da;
  longlong *local_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 local_1d8;
  undefined1 local_1d0 [360];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  
  LOCK();
  bVar5 = (char)param_2[2] == '\0';
  if (bVar5) {
    *(char *)(param_2 + 2) = '\x01';
  }
  UNLOCK();
  if (!bVar5) {
    in_XMM0_Da = FUN_14047e5e0(param_2 + 2,param_1);
  }
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_14047e470(in_XMM0_Da,param_1);
    uVar4 = uVar4 ^ 1;
  }
  if (*(char *)((longlong)param_2 + 0x11) != '\0') {
    uStack_1f0 = CONCAT31(uStack_1f0._1_3_,(char)uVar4);
    local_1f8 = param_2 + 2;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1f8,&PTR_LAB_14053e7a8,
                  &PTR_s____cargo_registry_src_index_crat_140540480);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar1 = param_2[3];
  lVar2 = param_2[4];
  param_2[3] = 0;
  if (lVar1 == 0) {
    FUN_14046c280("resolver consumed",0x11,&PTR_s____cargo_registry_src_index_crat_1405404b0);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_140469a10(local_1d0,param_1,0x168);
  local_68 = *param_4;
  uStack_60 = param_4[1];
  local_58 = param_4[2];
  local_1d8 = param_3[4];
  local_1f8 = (longlong *)*param_3;
  uStack_1f0 = *(undefined4 *)(param_3 + 1);
  uStack_1ec = *(undefined4 *)((longlong)param_3 + 0xc);
  local_1e8 = *(undefined4 *)(param_3 + 2);
  uStack_1e4 = *(undefined4 *)((longlong)param_3 + 0x14);
  uStack_1e0 = *(undefined4 *)(param_3 + 3);
  uStack_1dc = *(undefined4 *)((longlong)param_3 + 0x1c);
  local_50 = param_5;
  local_4c = param_6;
  FUN_14009f856(lVar1,lVar2,local_1d0,&local_68,&local_1f8,param_5,param_6);
  FUN_1400246e3(param_2 + 2,uVar4);
  LOCK();
  *param_2 = *param_2 + -1;
  UNLOCK();
  if (*param_2 == 0) {
    FUN_1403bd3cf(param_2);
    return;
  }
  return;
}


