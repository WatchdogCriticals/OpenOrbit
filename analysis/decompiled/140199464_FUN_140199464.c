// FUN_140199464 @ 140199464 size=292

void FUN_140199464(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  char cVar4;
  ulonglong uVar5;
  undefined8 *local_70;
  undefined8 *local_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  undefined **local_40;
  undefined8 local_28;
  undefined8 local_20;
  
  cVar4 = FUN_140199588(param_2);
  if (cVar4 == '\0') {
    if (1 < DAT_1405cbcb8) {
      uVar5 = (ulonglong)*(uint *)(param_2 + 0x2c);
      lVar1 = *(longlong *)(param_2 + 8);
      if (uVar5 != 0) {
        uVar2 = *(ulonglong *)(param_2 + 0x10);
        if (uVar5 < uVar2) {
          if (*(char *)(lVar1 + uVar5) < -0x40) {
LAB_1401994e7:
            FUN_14046c1c0(lVar1,uVar2,0,uVar5,&PTR_s____cargo_registry_src_index_crat_140572090);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
        }
        else if (uVar2 != uVar5) goto LAB_1401994e7;
      }
      FUN_1401836be(&local_28,lVar1,uVar5);
      local_68 = &DAT_1400058a5;
      local_60 = "orbit_lib::ai";
      local_58 = 0xd;
      local_50 = "orbit_lib::ai";
      local_48 = 0xd;
      local_40 = &PTR_s_src_ai_rs_140540ac0;
      local_70 = &local_28;
      FUN_1402ad541(&DAT_140540a86,&local_70,2);
      FUN_1400011d8(local_28,local_20,1,1);
    }
  }
  else {
    FUN_1400b449a(*(undefined8 *)(param_1 + 0x14b8));
    FUN_1400bee14(&local_60,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
    if (local_60 != (char *)0xffffffffffffffff) {
      FUN_1400b049c(&local_60);
    }
  }
  return;
}


