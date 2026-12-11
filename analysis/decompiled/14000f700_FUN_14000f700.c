// FUN_14000f700 @ 14000f700 size=398

ulonglong FUN_14000f700(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       longlong param_5,undefined8 param_6,ulonglong param_7)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  ulonglong in_stack_ffffffffffffff90;
  uint local_58 [6];
  
  uVar4 = FUN_140010595(param_5,0xffffffe6);
  if ((int)uVar4 != 1) {
    return uVar4;
  }
  cVar2 = *(char *)(param_5 + 0xded);
  do {
    if (cVar2 == '\x01') {
      in_stack_ffffffffffffff90 = in_stack_ffffffffffffff90 & 0xffffffffffffff00;
      FUN_14000e07e(local_58,param_1,param_2,param_3,param_4,in_stack_ffffffffffffff90,param_5);
      if (local_58[0] != 1) {
        return (ulonglong)local_58[0];
      }
      if (*(int *)(param_5 + 0xc60) == 1 << (*(byte *)(param_5 + 0xccc) & 0x1f)) {
        *(undefined4 *)(param_5 + 0xc5c) = *(undefined4 *)(param_5 + 0xc58);
      }
      cVar2 = '\0';
    }
    else {
      uVar5 = (ulonglong)*(int *)(param_5 + 0xc54);
      uVar4 = *(ulonglong *)(param_5 + 0x430);
      if (uVar4 < uVar5) {
        FUN_14046c060(uVar5,uVar4,uVar4,&PTR_s____cargo_registry_src_index_crat_1404afa58);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar3 = (*(uint *)(param_5 + 0x510) >> 3) + *(int *)(param_5 + 0x518);
      if (*(uint *)(param_5 + 0xc84) <= uVar3) {
        uVar3 = *(uint *)(param_5 + 0xc84);
      }
      uVar6 = *(int *)(param_5 + 0xc60) - *(int *)(param_5 + 0xc54);
      if (uVar3 < uVar6) {
        uVar6 = uVar3;
      }
      in_stack_ffffffffffffff90 = param_7;
      FUN_14000f609(uVar5 + *(longlong *)(param_5 + 0x428),uVar4 - uVar5,param_5 + 0x508,uVar6,
                    param_6,param_7);
      iVar7 = *(int *)(param_5 + 0xc54) + uVar6;
      *(int *)(param_5 + 0xc54) = iVar7;
      uVar3 = *(uint *)(param_5 + 0xc84);
      *(uint *)(param_5 + 0xc84) = uVar3 - uVar6;
      cVar2 = '\x01';
      if (iVar7 < 1 << (*(byte *)(param_5 + 0xccc) & 0x1f)) {
        return (ulonglong)((uVar3 != uVar6) + 1);
      }
    }
    *(char *)(param_5 + 0xded) = cVar2;
  } while( true );
}


