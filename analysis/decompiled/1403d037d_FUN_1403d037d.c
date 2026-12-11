// FUN_1403d037d @ 1403d037d size=263

undefined8 * FUN_1403d037d(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_38 = 0;
  uStack_30 = 0;
  local_48 = 0;
  uStack_40 = 0;
  puVar4 = (undefined8 *)param_1[2];
  if (puVar4 == (undefined8 *)0x0) {
    lVar3 = param_2[2];
    puVar2 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)&DAT_00000020;
    if (puVar4 < &DAT_00000020) {
      puVar5 = puVar4;
    }
    puVar2 = &local_48;
    FUN_1403d0055(*param_1,puVar2,puVar5);
    if (puVar4 < puVar2) {
      FUN_14046bfb0("number of read bytes exceeds limit/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/alloc\\src\\io\\util.rs"
                    ,0x45,&DAT_140565a28);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    param_1[2] = (longlong)puVar4 - (longlong)puVar2;
    if (&DAT_00000020 < puVar2) {
      FUN_14046c060(0,puVar2,0x20,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405645f8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar3 = param_2[2];
    if ((undefined8 *)(*param_2 - lVar3) < puVar2) {
      FUN_14046c962(param_2,lVar3,puVar2,1,1);
      lVar3 = param_2[2];
    }
    if (puVar2 != (undefined8 *)0x0) {
      FUN_140469a10(param_2[1] + lVar3,&local_48,puVar2);
      puVar4 = puVar2;
      goto LAB_1403d0418;
    }
  }
  puVar4 = (undefined8 *)0x0;
LAB_1403d0418:
  param_2[2] = (longlong)((longlong)puVar2 + lVar3);
  return puVar4;
}


