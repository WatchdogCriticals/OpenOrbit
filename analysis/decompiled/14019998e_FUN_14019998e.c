// FUN_14019998e @ 14019998e size=360

void FUN_14019998e(longlong *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong local_850;
  undefined8 local_848;
  longlong *local_840;
  longlong *local_838;
  undefined8 local_830;
  longlong local_820 [13];
  undefined1 local_7b8 [1912];
  
  uVar4 = param_2;
  local_850 = FUN_1403f6b3b();
  if (local_850 == 0) {
    *param_1 = -2;
    FUN_140180432(param_2);
    return;
  }
  local_840 = &local_850;
  local_830 = 0;
  local_848 = uVar4;
  local_838 = local_840;
  FUN_140469a10(local_7b8,param_2,0x770);
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  do {
    if (*(char *)(lVar3 + 0x1d0) == '\0') {
LAB_140199a1d:
      uVar1 = *(undefined1 *)(lVar3 + 0x1cc);
      uVar2 = *(undefined1 *)(lVar3 + 0x1cd);
      *(undefined2 *)(lVar3 + 0x1cc) = 0x8001;
      FUN_14017f3b6(local_820,local_7b8,&local_840);
      if (*(char *)(lVar3 + 0x1d0) != '\0') {
        if (*(char *)(lVar3 + 0x1d0) == '\x02') goto LAB_140199a4b;
        FUN_140361bb0(lVar3 + 0x188,&LAB_1403f2835);
        *(undefined1 *)(lVar3 + 0x1d0) = 0;
      }
      *(undefined1 *)(lVar3 + 0x1cc) = uVar1;
      *(undefined1 *)(lVar3 + 0x1cd) = uVar2;
    }
    else {
      if (*(char *)(lVar3 + 0x1d0) == '\x01') {
        FUN_140361bb0(lVar3 + 0x188,&LAB_1403f2835);
        *(undefined1 *)(lVar3 + 0x1d0) = 0;
        goto LAB_140199a1d;
      }
      FUN_14017f3b6(local_820,local_7b8,&local_840);
    }
LAB_140199a4b:
    if (local_820[0] != -2) {
      plVar5 = local_820;
      for (lVar3 = 0xd; lVar3 != 0; lVar3 = lVar3 + -1) {
        *param_1 = *plVar5;
        plVar5 = plVar5 + 1;
        param_1 = param_1 + 1;
      }
      FUN_140180432(local_7b8);
      (**(code **)(local_850 + 0x18))(local_848);
      return;
    }
    FUN_1403f6b92();
  } while( true );
}


