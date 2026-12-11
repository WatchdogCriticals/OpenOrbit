// FUN_14007feea @ 14007feea size=176

void FUN_14007feea(undefined8 *param_1)

{
  int id;
  HWND hWnd;
  BOOL BVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  uint local_50 [8];
  
  if (param_1[4] != 0) {
    puVar2 = (undefined4 *)param_1[3];
    hWnd = *(HWND *)(param_1[5] + 0x10);
    lVar3 = param_1[4] * 0xc;
    do {
      id = puVar2[1];
      BVar1 = UnregisterHotKey(hWnd,id);
      if (BVar1 == 0) {
        local_6c = *puVar2;
        local_64 = puVar2[2];
        local_70 = 6;
        local_68 = id;
        goto LAB_14007ff5d;
      }
      puVar2 = puVar2 + 3;
      lVar3 = lVar3 + -0xc;
    } while (lVar3 != 0);
  }
  local_70 = 0xffffffff;
LAB_14007ff5d:
  FUN_14007ff9a(local_50,*param_1,param_1[1],&local_70);
  if (local_50[0] < 0xfffffffe) {
    FUN_14007fa4d(local_50);
  }
  FUN_14007fea3(param_1);
  return;
}


