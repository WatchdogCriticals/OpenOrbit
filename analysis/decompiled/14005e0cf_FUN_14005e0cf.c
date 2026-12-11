// FUN_14005e0cf @ 14005e0cf size=324

/* WARNING: Removing unreachable block (ram,0x00014005e20b) */
/* WARNING: Removing unreachable block (ram,0x00014005e21c) */
/* WARNING: Removing unreachable block (ram,0x00014005e222) */
/* WARNING: Removing unreachable block (ram,0x00014005e22a) */
/* WARNING: Removing unreachable block (ram,0x00014005e239) */

undefined8 FUN_14005e0cf(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  code *pcVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (0x7ffffffffffffffe < *(ulonglong *)(lVar1 + 0x10)) {
    FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e1788);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  *(ulonglong *)(lVar1 + 0x10) = *(ulonglong *)(lVar1 + 0x10) + 1;
  uVar2 = *(ulonglong *)(lVar1 + 0x40);
  uVar6 = uVar2 * 0x20;
  if (0x7ffffffffffffff8 < uVar6 || uVar2 >> 0x3b != 0) {
    uVar5 = 0;
LAB_14005e127:
    FUN_14046a627(uVar5,uVar6);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  plVar3 = *(longlong **)(lVar1 + 0x38);
  if (uVar6 == 0) {
    uStack_38 = 8;
    local_40 = 0;
  }
  else {
    uStack_38 = FUN_140361f10(0,uVar6);
    local_40 = uVar2;
    if (uStack_38 == 0) {
      uVar5 = 8;
      goto LAB_14005e127;
    }
  }
  local_30 = 0;
  if (uVar2 == 0) {
    local_40._4_4_ = (undefined4)(local_40 >> 0x20);
    uStack_38._4_4_ = (undefined4)((ulonglong)uStack_38 >> 0x20);
    *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + -1;
    local_30 = 0;
    local_48 = 0;
    uStack_4c = uStack_38._4_4_;
    uStack_50 = (undefined4)uStack_38;
    uStack_54 = local_40._4_4_;
    local_58 = (undefined4)local_40;
    FUN_14005d2b1(&local_58);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00014005e190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)(&DAT_14057d1f4 + *(int *)(&DAT_14057d1f4 + *plVar3 * 4)))
                    (0x18,&DAT_14057d1f4,uVar2);
  return uVar5;
}


