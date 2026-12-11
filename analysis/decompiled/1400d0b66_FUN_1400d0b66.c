// FUN_1400d0b66 @ 1400d0b66 size=271

void FUN_1400d0b66(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  char local_50;
  undefined1 local_48 [32];
  char local_28;
  
  FUN_14003037b(local_48,"tauri-plugin-updater/2.14.1",0x1b);
  if (local_28 != '\x02') {
    FUN_140031d32(&local_70,param_2 + 0x10,&DAT_140548db8,local_48);
    if (local_50 != '\x02') {
      (**(code **)(local_70 + 0x20))(local_58,local_68,local_60);
    }
LAB_1400d0c3e:
    FUN_140469a10(param_1,param_2,0x3a0);
    return;
  }
  puVar2 = (undefined1 *)FUN_140361f10(0,2);
  if (puVar2 == (undefined1 *)0x0) {
    uVar4 = 1;
    uVar5 = 2;
  }
  else {
    *puVar2 = 5;
    puVar3 = (undefined8 *)FUN_140361f10(0,0x90);
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = 0xffffffffffffffff;
      *(undefined2 *)(puVar3 + 0xb) = 0;
      puVar3[0x10] = puVar2;
      puVar3[0x11] = &DAT_14054c8b0;
      if (*(longlong *)(param_2 + 0x350) != 0) {
        FUN_1400d25eb();
      }
      *(undefined8 **)(param_2 + 0x350) = puVar3;
      goto LAB_1400d0c3e;
    }
    uVar4 = 8;
    uVar5 = 0x90;
  }
  FUN_14046a644(uVar4,uVar5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


