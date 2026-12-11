// FUN_1402edab7 @ 1402edab7 size=130

ulonglong FUN_1402edab7(undefined8 param_1,longlong param_2,longlong *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 unaff_RDI;
  ulonglong uVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
  if (param_2 == 0x20) {
    uVar1 = *(ulonglong *)(*param_3 + 0x20);
    if (0x30 < uVar1) {
      FUN_14046c060(0,uVar1,0x30,&PTR_s____cargo_registry_src_index_crat_14054deb8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (uVar1 == 0x20) {
      local_38 = (undefined4)param_3[1];
      uStack_34 = *(undefined4 *)((longlong)param_3 + 0xc);
      uStack_30 = (undefined4)param_3[2];
      uStack_2c = *(undefined4 *)((longlong)param_3 + 0x14);
      local_28 = (undefined4)param_3[3];
      uStack_24 = *(undefined4 *)((longlong)param_3 + 0x1c);
      uStack_20 = (undefined4)param_3[4];
      uStack_1c = *(undefined4 *)((longlong)param_3 + 0x24);
      FUN_14045edf8(&local_38);
      local_48 = local_28;
      uStack_44 = uStack_24;
      uStack_40 = uStack_20;
      uStack_3c = uStack_1c;
      local_58 = local_38;
      uStack_54 = uStack_34;
      uStack_50 = uStack_30;
      uStack_4c = uStack_2c;
      uVar3 = 0;
      FUN_14045ecd8(param_1,&local_58,0);
    }
  }
  return uVar3 & 0xffffffff;
}


