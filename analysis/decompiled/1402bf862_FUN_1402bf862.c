// FUN_1402bf862 @ 1402bf862 size=208

undefined8 * FUN_1402bf862(undefined8 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_40;
  longlong local_38;
  undefined **local_30;
  undefined8 *local_28;
  undefined8 local_20;
  
  if (*(char *)(param_2 + 0xc) == '\0') {
    *(undefined8 *)(param_2 + 10) = *(undefined8 *)(param_2 + 4);
    param_2[6] = *param_2;
    param_2[7] = param_2[1];
    param_2[8] = param_2[2];
    param_2[9] = param_2[3];
  }
  else if (*(char *)(param_2 + 0xc) != '\x03') {
    ppuVar2 = &PTR_s____cargo_registry_src_index_crat_1405492f0;
    goto LAB_1402bf92b;
  }
  if ((*(byte *)(param_2 + 10) & 1) == 0) {
    puVar3 = &local_40;
    local_40 = 0x10100110000;
    uVar5 = *(undefined8 *)(param_2 + 8);
    FUN_1402bf932(&local_38,puVar3,*(undefined8 *)(param_2 + 6));
    if (local_38 == 2) {
      *(undefined1 *)(param_2 + 10) = 1;
      local_38 = FUN_14003a11a();
      local_30 = &PTR_LAB_1404c1d40;
      uVar4 = 0xffffffffffffffff;
      local_28 = puVar3;
      local_20 = uVar5;
    }
    else {
      *(undefined1 *)(param_2 + 10) = 1;
      uVar4 = 2;
    }
    *param_1 = uVar4;
    param_1[1] = local_38;
    param_1[2] = local_30;
    param_1[3] = local_28;
    param_1[4] = local_20;
    *(undefined1 *)(param_2 + 0xc) = 1;
    return param_1;
  }
  ppuVar2 = &PTR_s____cargo_registry_src_index_crat_140548970;
LAB_1402bf92b:
  FUN_14046c400(ppuVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


