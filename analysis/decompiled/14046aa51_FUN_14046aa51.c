// FUN_14046aa51 @ 14046aa51 size=206

undefined8 FUN_14046aa51(uint *param_1,ulonglong param_2,ulonglong *param_3,uint *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  code *pcVar3;
  uint uVar4;
  undefined8 uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  uVar1 = (uint)param_3[1];
  if (uVar1 == 0) {
    if (param_2 == 0) {
      uVar9 = 0;
      param_2 = 0;
      goto LAB_14046ab18;
    }
    uVar8 = *param_1;
    if ((uVar8 & 0xff0000) != 0) goto LAB_14046aad8;
LAB_14046aaf1:
    *param_4 = uVar8 & 0xffff;
    uVar5 = CONCAT71((uint7)(uint3)((uVar8 & 0xffff) >> 8),1);
  }
  else {
    uVar2 = *param_3;
    uVar9 = uVar2 & 0xff;
    if (param_2 <= uVar9) {
LAB_14046ab18:
      FUN_14046c139(uVar9,param_2,&PTR_s____cargo_registry_src_index_crat_1404b22f0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar8 = param_1[uVar9];
    bVar6 = (byte)(uVar8 >> 0x10);
    if (bVar6 < 9) {
      uVar7 = uVar8 >> 0x10 & 0xf;
      uVar4 = uVar7;
      if (uVar7 <= uVar1) {
LAB_14046aae4:
        *param_3 = uVar2 >> (sbyte)uVar7;
        *(uint *)(param_3 + 1) = uVar1 - uVar4;
        goto LAB_14046aaf1;
      }
    }
    else if (8 < uVar1) {
      uVar9 = uVar9 + (uVar8 & 0xffff) +
              (ulonglong)((~(uint)(-1L << (bVar6 & 0x3f)) & (uint)uVar2) >> 8);
      if (param_2 <= uVar9) goto LAB_14046ab18;
      uVar8 = param_1[uVar9];
      uVar4 = uVar8 >> 0x10 & 0xff;
      if (uVar4 <= uVar1 - 8) {
        uVar4 = uVar4 + 8;
        uVar7 = uVar4 & 0x3f;
        goto LAB_14046aae4;
      }
    }
LAB_14046aad8:
    uVar5 = 0;
  }
  return uVar5;
}


