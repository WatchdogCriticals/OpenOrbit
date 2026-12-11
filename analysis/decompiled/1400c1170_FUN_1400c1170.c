// FUN_1400c1170 @ 1400c1170 size=271

void FUN_1400c1170(undefined8 *param_1,byte *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined *puVar3;
  undefined1 local_39;
  byte *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  byte **local_18;
  code *local_10;
  
  local_30 = 0;
  uStack_28 = 1;
  local_20 = 0;
  cVar2 = '\x02';
  if (0xf < *param_2) {
    cVar2 = *param_2 - 0x10;
  }
  if (cVar2 == '\0') {
    local_38 = param_2 + 8;
    local_10 = (code *)&LAB_1403eea69;
    puVar3 = &DAT_1405753db;
  }
  else if (cVar2 == '\x01') {
    local_38 = param_2 + 8;
    local_10 = (code *)&LAB_1403eea69;
    puVar3 = &DAT_140575406;
  }
  else {
    local_10 = FUN_140424d2b;
    puVar3 = &DAT_14057542c;
    local_38 = param_2;
  }
  local_18 = &local_38;
  cVar2 = FUN_1400131a0(&local_30,&PTR_DAT_140542088,puVar3);
  if (cVar2 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_39,
                  &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[2] = local_20;
  *param_1 = local_30;
  param_1[1] = uStack_28;
  return;
}


