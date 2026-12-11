// FUN_140326048 @ 140326048 size=527

void FUN_140326048(undefined8 *param_1,longlong *param_2,short param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined **ppuVar3;
  short sVar4;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  longlong local_210;
  undefined1 local_208 [232];
  undefined1 local_120 [232];
  
  sVar4 = -1;
  if (*param_2 != 0) {
    if ((int)*param_2 == 1) {
      if (param_3 == 3) {
        ppuVar3 = &PTR_DAT_140551a58;
      }
      else {
        if (param_3 != 5) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s____cargo_registry_src_index_crat_140551a90,param_2[3]);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        ppuVar3 = &PTR_DAT_140551a80;
      }
      FUN_14030ab16(&local_240,4,param_2[2],param_2[3],1,0);
      FUN_14030ab16(&local_228,0x30,*ppuVar3,ppuVar3[1],local_238,local_230);
      FUN_1402f4531(&local_210,param_4,local_220,local_218);
      if (local_210 == 0) {
        FUN_1400011d8(local_228,local_220,1,1);
        FUN_1400011d8(local_240,local_238,1,1);
        goto LAB_140326216;
      }
      FUN_140469a10(local_120,local_208,0xe8);
      FUN_1400011d8(local_228,local_220,1,1);
      FUN_1400011d8(local_240,local_238,1,1);
    }
    else {
      FUN_1402f4531(&local_210,param_4,param_2[2],param_2[3]);
      if (local_210 == 0) goto LAB_140326216;
      FUN_140469a10(local_120,local_208,0xe8);
    }
    puVar2 = (undefined8 *)FUN_140361f10(0,0x100);
    if (puVar2 == (undefined8 *)0x0) {
      FUN_14046a644(8,0x100);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *puVar2 = 1;
    puVar2[1] = 1;
    puVar2[2] = local_210;
    FUN_140469a10(puVar2 + 3,local_120,0xe8);
    *param_1 = puVar2;
    sVar4 = param_3;
  }
LAB_140326216:
  *(short *)(param_1 + 1) = sVar4;
  return;
}


