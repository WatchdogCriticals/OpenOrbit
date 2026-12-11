// FUN_14042f448 @ 14042f448 size=284

/* WARNING: Removing unreachable block (ram,0x00014042f498) */

void FUN_14042f448(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  IErrorInfo *local_38;
  
  uVar1 = FUN_14042096b("window.print()",0xe);
  (**(code **)**(undefined8 **)(param_2 + 0x38))(*(undefined8 **)(param_2 + 0x38),&DAT_140575b48);
  local_38 = (IErrorInfo *)0x0;
  GetErrorInfo(0,&local_38);
  if (local_38 != (IErrorInfo *)0x0) {
    (*local_38->lpVtbl->Release)(local_38);
  }
  plVar2 = (longlong *)FUN_14041aaf2(1,&DAT_1405758c0);
  uVar4 = uVar1;
  uVar3 = FUN_140429e0b(*(undefined8 *)(param_2 + 0x38),uVar1,plVar2);
  (**(code **)(*plVar2 + 0x10))(plVar2);
  FUN_1404208c3(uVar1);
  if ((int)uVar4 == 0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    param_1[1] = 0x8000000000000000;
    param_1[2] = uVar3;
    *(int *)(param_1 + 3) = (int)uVar4;
    uVar1 = 0x8000000000000007;
  }
  *param_1 = uVar1;
  return;
}


