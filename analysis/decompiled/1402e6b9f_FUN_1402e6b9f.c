// FUN_1402e6b9f @ 1402e6b9f size=498

void FUN_1402e6b9f(undefined8 param_1,int *param_2,longlong param_3)

{
  LPVOID lpMem;
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  HANDLE hHeap;
  longlong local_150 [2];
  undefined8 local_140;
  undefined8 local_138 [2];
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  longlong local_110;
  longlong local_108;
  undefined8 local_100;
  longlong local_f8;
  longlong local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  longlong local_c8 [2];
  undefined8 local_b8;
  char local_96;
  longlong local_90;
  undefined1 local_88 [32];
  undefined1 local_68 [40];
  
  if (*param_2 == 2) {
    FUN_140469a10(param_1,param_2,0x110);
    FUN_14003022b(param_3);
    return;
  }
  local_100 = *(undefined8 *)(param_3 + 0x18);
  local_110 = *(longlong *)(param_3 + 0x20);
  local_118 = *(undefined8 *)(param_3 + 0x40);
  local_128 = *(undefined4 *)(param_3 + 0x30);
  uStack_124 = *(undefined4 *)(param_3 + 0x34);
  uStack_120 = *(undefined4 *)(param_3 + 0x38);
  uStack_11c = *(undefined4 *)(param_3 + 0x3c);
  lpMem = *(LPVOID *)(param_3 + 0x48);
  local_f8 = *(longlong *)(param_3 + 0x28) * 0x68 + local_110;
  local_150[0] = 0;
  local_138[0] = 0;
  local_108 = local_110;
  if (*(longlong *)(param_3 + 0x50) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  while( true ) {
    while( true ) {
      FUN_1402bcc73(&local_90,local_138);
      if (local_90 != 0) break;
      if (local_150[0] == 0) {
        FUN_14046bfb0("internal error: entered unreachable code: HeaderMap::into_iter yielded None first"
                      ,0xa3,&DAT_14054b2a0);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_1402bcff3(local_150[0],local_140,local_68);
    }
    if ((int)local_90 == 2) break;
    FUN_140031c84(local_c8,param_2 + 10,local_88);
    uVar3 = local_b8;
    lVar2 = local_c8[0];
    if (local_96 == '\x02') {
      FUN_140033b97(&local_f0,local_c8[0],local_b8,local_68);
      (**(code **)(local_f0 + 0x20))(local_d8,local_e8,local_e0);
      local_150[0] = lVar2;
      local_140 = uVar3;
    }
    else {
      FUN_1402bce48(local_150,local_c8,local_68);
    }
  }
  FUN_1402bcd48(local_138);
  FUN_140469a10(param_1,param_2,0x110);
  return;
}


