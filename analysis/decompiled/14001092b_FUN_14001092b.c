// FUN_14001092b @ 14001092b size=138

void FUN_14001092b(undefined8 *param_1)

{
  longlong *plVar1;
  LPVOID lpMem;
  code *pcVar2;
  HANDLE pvVar3;
  undefined1 local_21;
  
  LOCK();
  plVar1 = param_1 + 2;
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 != 0) {
    return;
  }
  if ((longlong)param_1[1] < 0) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_21,&DAT_1404b2900,
                  &PTR_s____cargo_registry_src_index_crat_1404b2a58);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lpMem = (LPVOID)*param_1;
  pvVar3 = GetProcessHeap();
  HeapFree(pvVar3,0,lpMem);
  pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014001097d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar3,0,param_1);
  return;
}


