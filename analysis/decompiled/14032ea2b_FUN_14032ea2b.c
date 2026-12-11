// FUN_14032ea2b @ 14032ea2b size=177

void FUN_14032ea2b(longlong param_1,undefined8 param_2,undefined8 param_3,char param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,code *param_8,
                  code *param_9,undefined8 param_10)

{
  undefined1 uVar1;
  undefined *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  char cVar5;
  
  FUN_14032eadc();
  uVar1 = (&DAT_14057adc8)[(byte)(param_4 - 1U)];
  puVar2 = (&PTR_s_CLIENT_EARLY_TRAFFIC_SECRET_14057add0)[(byte)(param_4 - 1U)];
  cVar5 = (*param_9)(param_7,puVar2,uVar1);
  if (cVar5 != '\0') {
    uVar3 = *(ulonglong *)(param_1 + 0x40);
    if (0x40 < uVar3) {
      FUN_14046c060(0,uVar3,0x40,&PTR_s____cargo_registry_src_index_crat_140554a68);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    (*param_8)(param_7,puVar2,uVar1,param_10,0x20,param_1,uVar3);
  }
  return;
}


