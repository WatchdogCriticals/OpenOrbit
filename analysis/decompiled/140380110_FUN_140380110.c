// FUN_140380110 @ 140380110 size=182

void FUN_140380110(undefined8 *param_1,longlong *param_2)

{
  LPVOID pvVar1;
  HRESULT HVar2;
  LPVOID local_28;
  IErrorInfo *local_20;
  
  local_28 = (LPVOID)0x0;
  HVar2 = CoCreateInstance((IID *)&DAT_14057511c,(LPUNKNOWN)0x0,1,(IID *)&DAT_140574e5c,&local_28);
  pvVar1 = local_28;
  if (HVar2 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    if (local_20 != (IErrorInfo *)0x0) {
      (*local_20->lpVtbl->Release)(local_20);
    }
  }
  else if (local_28 != (LPVOID)0x0) {
    if ((longlong *)*param_2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_2 + 0x10))();
    }
    *param_2 = (longlong)pvVar1;
    param_1[3] = param_2[2];
    param_1[1] = *param_2;
    param_1[2] = param_2[1];
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  FUN_14037d480(param_2);
  return;
}


