// FUN_140429e9b @ 140429e9b size=197

longlong * FUN_140429e9b(undefined8 param_1,longlong *param_2,int param_3,longlong *param_4)

{
  longlong *plVar1;
  int iVar2;
  int local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (param_4 != (longlong *)0x0) {
    iVar2 = (int)&local_44;
    local_44 = 0;
    plVar1 = (longlong *)FUN_14041c30e(param_4);
    if (iVar2 == 0) {
      if (local_44 != 0) {
        iVar2 = (int)&local_40;
        local_40 = 0;
        plVar1 = (longlong *)FUN_14041c347(param_4);
        if ((iVar2 != 0) && (plVar1 != (longlong *)0x0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
        }
        FUN_14041bbfa(&local_38,local_40);
        FUN_1400011d8(local_38,local_30,1,1);
      }
    }
    else if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    (**(code **)(*param_4 + 0x10))(param_4);
    if ((param_3 != 0) && (param_2 != (longlong *)0x0)) {
      (**(code **)(*param_2 + 0x10))(param_2);
    }
  }
  return param_2;
}


