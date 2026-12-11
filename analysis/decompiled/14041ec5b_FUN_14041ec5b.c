// FUN_14041ec5b @ 14041ec5b size=180

void FUN_14041ec5b(undefined8 param_1,undefined8 *param_2)

{
  code *pcVar1;
  LPUNKNOWN This;
  LPUNKNOWN pIVar2;
  undefined8 *puVar3;
  LPUNKNOWN local_28;
  
  local_28 = (IUnknown *)0x0;
  CoCreateFreeThreadedMarshaler((LPUNKNOWN)0x0,&local_28);
  This = local_28;
  if (local_28 == (IUnknown *)0x0) {
    FUN_14046bfb0("allocation failed",0x23,&PTR_s____cargo_registry_src_index_crat_1405749b0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  (*local_28->lpVtbl->QueryInterface)(local_28,(IID *)&DAT_140574828,&local_28);
  pIVar2 = local_28;
  puVar3 = (undefined8 *)FUN_140361f10(0,0x20);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar3 = &PTR_LAB_140574968;
  puVar3[1] = param_1;
  puVar3[2] = pIVar2;
  *(undefined4 *)(puVar3 + 3) = 1;
  *param_2 = puVar3;
  (*This->lpVtbl->Release)(This);
  return;
}


