// FUN_140326366 @ 140326366 size=326

undefined8 FUN_140326366(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  longlong local_30;
  longlong local_28;
  
  if ((short)param_2[1] == 3) {
    uVar5 = 0x13;
    puVar4 = &DAT_1405532c8;
  }
  else {
    if ((short)param_2[1] != 5) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_140554e58);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar5 = 0x10;
    puVar4 = &DAT_1405533c8;
  }
  lVar1 = *param_2;
  FUN_14030ab16(&local_50,0x30,puVar4,uVar5,1,0);
  uVar2 = *(ulonglong *)(lVar1 + 0x90);
  if (0x61 < uVar2) {
    FUN_14046c060(0,uVar2,0x61,&PTR_s____cargo_registry_src_index_crat_14054f0f8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_14030ab16(&local_38,CONCAT71((int7)(uVar2 >> 8),3),&DAT_1405506b0,1,lVar1 + 0x98,uVar2);
  FUN_140348900(&local_50,local_30,local_28 + local_30);
  FUN_1400011d8(local_38,local_30,1,1);
  FUN_14030ab16(param_1,0x30,local_48,local_40,1,0);
  FUN_1400011d8(local_50,local_48,1,1);
  return param_1;
}


