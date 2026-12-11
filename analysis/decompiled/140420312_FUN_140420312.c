// FUN_140420312 @ 140420312 size=115

undefined8 * FUN_140420312(uint param_1)

{
  code *pcVar1;
  HANDLE hHeap;
  undefined8 *puVar2;
  
  if (param_1 == 0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    hHeap = GetProcessHeap();
    puVar2 = HeapAlloc(hHeap,0,(ulonglong)param_1 * 2 + 0x20);
    if (puVar2 == (undefined8 *)0x0) {
      FUN_14046bfb0("allocation failed",0x23,&PTR_s____cargo_registry_src_index_crat_140574c08);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(uint *)((longlong)puVar2 + 4) = param_1;
    *(undefined4 *)(puVar2 + 3) = 1;
    puVar2[2] = (longlong)puVar2 + 0x1c;
  }
  return puVar2;
}


