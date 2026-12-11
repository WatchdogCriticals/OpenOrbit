// FUN_140073917 @ 140073917 size=491

void FUN_140073917(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  local_58 = param_3;
  local_50 = param_4;
  lVar3 = FUN_140361f10(0,0x7b);
  if (lVar3 == 0) {
    FUN_14046a627(1,0x7b);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar3,
                "Object.defineProperty(window, \'ipc\', { value: Object.freeze({ postMessage: s => window.chrome.webview.postMessage(s) }) });"
                ,0x7b);
  (**(code **)(*param_2 + 8))(param_2);
  puVar4 = (undefined8 *)FUN_140361f10(0,0x20);
  if (puVar4 == (undefined8 *)0x0) {
    uVar6 = 0x20;
  }
  else {
    *puVar4 = 0x7b;
    puVar4[1] = lVar3;
    puVar4[2] = 0x7b;
    puVar4[3] = param_2;
    FUN_14041ab53(&local_48,puVar4);
    if (local_48 != (IErrorInfo *)0xffffffffffffffff) {
      param_1[3] = local_38;
      *(undefined4 *)(param_1 + 1) = (undefined4)local_48;
      *(undefined4 *)((longlong)param_1 + 0xc) = local_48._4_4_;
      *(undefined4 *)(param_1 + 2) = uStack_40;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_3c;
      *param_1 = 0x8000000000000007;
      FUN_14007a030(&local_58);
      return;
    }
    puVar4 = (undefined8 *)FUN_140361f10(0,0x10);
    if (puVar4 == (undefined8 *)0x0) {
      uVar6 = 0x10;
    }
    else {
      *puVar4 = param_3;
      puVar4[1] = param_4;
      puVar5 = (undefined8 *)FUN_140361f10(0,0x28);
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = &PTR_LAB_1405737d8;
        plVar7 = puVar5 + 1;
        puVar5[1] = &PTR_LAB_140573808;
        puVar5[2] = puVar4;
        puVar5[3] = &PTR_LAB_14053f838;
        puVar5[4] = 1;
        iVar2 = (**(code **)(*param_2 + 0x110))(param_2,plVar7,param_5);
        if (iVar2 < 0) {
          local_48 = (IErrorInfo *)0x0;
          GetErrorInfo(0,(IErrorInfo **)&local_48);
          *param_1 = 0x8000000000000007;
          param_1[1] = 0x8000000000000000;
          param_1[2] = local_48;
          *(int *)(param_1 + 3) = iVar2;
          (**(code **)(*plVar7 + 0x10))(plVar7);
          return;
        }
        (**(code **)(*plVar7 + 0x10))(plVar7);
        *param_1 = 0xffffffffffffffff;
        return;
      }
      uVar6 = 0x28;
    }
  }
  FUN_14046a644(8,uVar6);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


