// FUN_140267540 @ 140267540 size=178

void FUN_140267540(undefined8 *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 local_f0 [200];
  longlong local_28;
  
  lVar3 = param_1[0x1c];
  uVar1 = param_1[0x1d];
  FUN_140469a10(local_f0,param_1 + 2,0xd0);
  if (*(longlong *)(local_28 + 0x10) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e4178);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(undefined8 *)(local_28 + 0x10) = 0xffffffffffffffff;
  if (lVar3 == -1) {
    lVar3 = 0;
  }
  else {
    FUN_1400011d8(lVar3,uVar1,1,1);
    lVar3 = *(longlong *)(local_28 + 0x10) + 1;
  }
  *(longlong *)(local_28 + 0x10) = lVar3;
  FUN_140225b7a(local_f0);
  FUN_1400cb90f(*param_1,param_1[1]);
  FUN_140225895(*param_1,param_1[1]);
  return;
}


