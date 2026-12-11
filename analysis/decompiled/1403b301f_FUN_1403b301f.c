// FUN_1403b301f @ 1403b301f size=523

void FUN_1403b301f(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong lVar6;
  ulonglong *puVar7;
  int local_188 [2];
  longlong local_180;
  undefined1 local_178;
  undefined8 local_128;
  undefined8 *local_120;
  ulonglong *local_d8;
  longlong local_c0;
  longlong local_b8;
  longlong *local_b0;
  longlong local_a8;
  undefined1 local_a0;
  
  lVar6 = *param_2;
  local_b0 = param_2;
  FUN_140193de0(local_188,lVar6 + 0x38);
  if (local_188[0] == 1) {
    local_a8 = local_180;
    local_a0 = local_178;
    FUN_14046c2c0("poisoned pending event queue",0x1c,&local_a8,&PTR_LAB_1405601a0,
                  &PTR_s____cargo_registry_src_index_crat_140560790);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  uVar1 = *(undefined8 *)(local_180 + 8);
  puVar2 = *(ulonglong **)(local_180 + 0x10);
  lVar3 = *(longlong *)(local_180 + 0x18);
  *(undefined8 *)(local_180 + 8) = 0;
  *(undefined8 *)(local_180 + 0x10) = 8;
  *(undefined8 *)(local_180 + 0x18) = 0;
  FUN_1400246e3(local_180,local_178);
  puVar7 = puVar2;
  if (lVar3 != 0) {
    local_b8 = lVar6 + 0x60;
    local_c0 = lVar6 + 0x80;
    puVar7 = puVar2 + 10;
    uVar4 = *puVar2;
    local_128 = uVar1;
    local_120 = param_1;
    local_d8 = puVar2;
    if (uVar4 != 0xffffffffffffffff) {
      lVar6 = uVar4 - 6;
      if (uVar4 < 6) {
        lVar6 = 1;
      }
                    /* WARNING: Could not recover jumptable at 0x0001403b316f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_140586e00 + *(int *)(&DAT_140586e00 + lVar6 * 4)))
                (puVar2,&DAT_140586e00 + *(int *)(&DAT_140586e00 + lVar6 * 4));
      return;
    }
  }
  FUN_1403b413e(puVar7,((ulonglong)((longlong)puVar2 + (lVar3 * 0x50 - (longlong)puVar7)) >> 4) *
                       -0x3333333333333333);
  FUN_1400011d8(uVar1,puVar2,8,0x50);
  *param_1 = 0xffffffffffffffff;
  return;
}


