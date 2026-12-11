// FUN_14032db3d @ 14032db3d size=162

void FUN_14032db3d(undefined8 *param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  FUN_1400012cd(&local_38,0xc);
  uVar1 = *(ulonglong *)(param_3 + 0x40);
  if (0x40 < uVar1) {
    FUN_14046c060(0,uVar1,0x40,&PTR_s____cargo_registry_src_index_crat_140555a18);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  (**(code **)(((undefined8 *)*param_2)[1] + 0x20))
            (*(undefined8 *)*param_2,uStack_30,local_28,param_2 + 9,0x30,param_4,0xf,param_3,uVar1);
  param_1[2] = local_28;
  *param_1 = local_38;
  param_1[1] = uStack_30;
  return;
}


