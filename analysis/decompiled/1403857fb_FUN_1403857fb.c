// FUN_1403857fb @ 1403857fb size=331

void FUN_1403857fb(undefined8 *param_1)

{
  char cVar1;
  code *pcVar2;
  undefined *puVar3;
  int iVar4;
  undefined **local_18;
  undefined ***local_10;
  
  cVar1 = *(char *)*param_1;
  *(char *)*param_1 = '\0';
  if (cVar1 != '\x01') {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055cec8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (DAT_1405c93d8 != 0) {
    local_10 = &local_18;
    local_18 = &PTR_FUN_1405c93d0;
    FUN_14047eb60(&DAT_1405c93d8,1,&local_10,&DAT_14055cc18,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  puVar3 = PTR_FUN_1405c93d0;
  if (PTR_FUN_1405c93d0 == (undefined *)0x0) {
    if (DAT_1405c9398 != 0) {
      local_10 = &local_18;
      local_18 = &PTR_FUN_1405c9390;
      FUN_14047eb60(&DAT_1405c9398,1,&local_10,&DAT_14055cc40,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    if (PTR_FUN_1405c9390 == (undefined *)0x0) {
      if (DAT_1405c9388 != 0) {
        local_10 = &local_18;
        local_18 = &PTR_FUN_1405c9380;
        FUN_14047eb60(&DAT_1405c9388,1,&local_10,&DAT_14055cb00,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      if (PTR_FUN_1405c9380 != (undefined *)0x0) {
        (*(code *)PTR_FUN_1405c9380)();
      }
    }
    else {
      (*(code *)PTR_FUN_1405c9390)(2);
    }
  }
  else {
    iVar4 = (*(code *)PTR_FUN_1405c93d0)(0xfffffffffffffffc);
    if (iVar4 == 0) {
      (*(code *)puVar3)(0xfffffffffffffffd);
    }
  }
  return;
}


