// FUN_14037f2b5 @ 14037f2b5 size=178

void FUN_14037f2b5(longlong *param_1,longlong param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  wchar_t *_Str;
  size_t sVar4;
  longlong lVar5;
  undefined2 local_4a;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  
  lVar5 = *(longlong *)(param_2 + 8);
  while( true ) {
    if (lVar5 == 0) {
      *param_1 = -1;
      return;
    }
    lVar3 = *(longlong *)(lVar5 + 8);
    *(longlong *)(param_2 + 8) = lVar3;
    _Str = *(wchar_t **)(lVar5 + 0x48);
    sVar4 = wcslen(_Str);
    FUN_140001490(&local_48,_Str,sVar4);
    if (local_48 != -1) break;
    lVar5 = lVar3;
  }
  uVar1 = *(undefined2 *)(lVar5 + 0x54);
  uVar2 = *(undefined4 *)(lVar5 + 0x50);
  *param_1 = local_48;
  param_1[1] = lStack_40;
  param_1[2] = local_38;
  *(undefined4 *)(param_1 + 3) = uVar2;
  *(undefined2 *)((longlong)param_1 + 0x1c) = uVar1;
  *(undefined2 *)((longlong)param_1 + 0x1e) = local_4a;
  return;
}


