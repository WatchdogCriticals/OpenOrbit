// FUN_140429bc3 @ 140429bc3 size=503

/* WARNING: Removing unreachable block (ram,0x000140429c28) */
/* WARNING: Removing unreachable block (ram,0x000140429c3d) */
/* WARNING: Removing unreachable block (ram,0x000140429cdb) */
/* WARNING: Removing unreachable block (ram,0x000140429ce7) */

void FUN_140429bc3(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5,longlong param_6)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  undefined8 uVar6;
  IErrorInfo *local_40;
  
  if (param_5 == 0) {
    uVar2 = FUN_14042096b(param_3,param_4);
    (**(code **)**(undefined8 **)(param_2 + 0x38))(*(undefined8 **)(param_2 + 0x38),&DAT_140575b48);
    local_40 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_40);
    if (local_40 != (IErrorInfo *)0x0) {
      (*local_40->lpVtbl->Release)(local_40);
    }
    ppuVar5 = (undefined **)&DAT_140575880;
    plVar3 = (longlong *)0x1;
  }
  else {
    uVar2 = FUN_14042096b(param_3,param_4);
    (**(code **)**(undefined8 **)(param_2 + 0x38))(*(undefined8 **)(param_2 + 0x38),&DAT_140575b48);
    local_40 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_40);
    if (local_40 != (IErrorInfo *)0x0) {
      (*local_40->lpVtbl->Release)(local_40);
    }
    plVar3 = (longlong *)FUN_140361f10(0,0x10);
    if (plVar3 == (longlong *)0x0) {
      FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *plVar3 = param_5;
    plVar3[1] = param_6;
    ppuVar5 = &PTR_FUN_140575840;
  }
  plVar3 = (longlong *)FUN_14041aaf2(plVar3,ppuVar5);
  uVar6 = uVar2;
  uVar4 = FUN_140429e0b(*(undefined8 *)(param_2 + 0x38),uVar2,plVar3);
  (**(code **)(*plVar3 + 0x10))(plVar3);
  FUN_1404208c3(uVar2);
  if ((int)uVar6 == 0) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    *param_1 = 0x8000000000000007;
    param_1[1] = 0x8000000000000000;
    param_1[2] = uVar4;
    *(int *)(param_1 + 3) = (int)uVar6;
  }
  return;
}


