// FUN_14039e4ff @ 14039e4ff size=113

longlong FUN_14039e4ff(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 local_70 [96];
  
  if ((param_1 != 0) && (*(longlong *)(param_1 + 0x28) != 0)) {
    lVar1 = 0;
    lVar2 = 0;
    do {
      if (*(int *)(*(longlong *)(param_1 + 0x20) + 0x58 + lVar2) == param_2) {
        FUN_14039d3ce(local_70,param_1 + 0x18,lVar1,
                      &PTR_s____cargo_registry_src_index_crat_14055fd00);
        FUN_14007af86(local_70);
        return param_1;
      }
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 0x60;
    } while (*(longlong *)(param_1 + 0x28) * 0x60 != lVar2);
  }
  return param_1;
}


