// FUN_1403d0484 @ 1403d0484 size=163

undefined8 * FUN_1403d0484(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  puVar2 = &local_38;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_1403c4f57(0,puVar2,0x20);
  if (&DAT_00000021 <= puVar2) {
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
    FUN_140469a10(param_2[1] + lVar3,&local_38,puVar2);
  }
  param_2[2] = (longlong)(lVar3 + (longlong)puVar2);
  return puVar2;
}


