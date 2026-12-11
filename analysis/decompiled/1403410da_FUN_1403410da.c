// FUN_1403410da @ 1403410da size=186

undefined1 * FUN_1403410da(undefined1 *param_1,LPVOID param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  HANDLE hHeap;
  undefined1 local_40 [24];
  
  if (*param_4 == -0x7ffffffffffffffc) {
    lVar1 = *param_3;
    *(undefined1 *)(lVar1 + 0x32e) = 0x20;
    FUN_140304445(local_40,param_4 + 1);
    FUN_140300d7b(lVar1 + 0x50,local_40);
    *(LPVOID *)(param_1 + 8) = param_2;
    *(undefined ***)(param_1 + 0x10) = &PTR_LAB_140555068;
    *param_1 = 0xff;
  }
  else {
    FUN_14032d908(param_1,*param_4,&DAT_140550920,1);
    FUN_140300b17(param_4);
    lVar1 = 0x48;
    do {
      *(undefined1 *)((longlong)param_2 + lVar1) = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x78);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_2);
  }
  return param_1;
}


