// FUN_1403e1dd1 @ 1403e1dd1 size=538

void FUN_1403e1dd1(undefined8 *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined1 local_230 [520];
  
  puVar11 = (undefined8 *)FUN_140361f10(0,10);
  if (puVar11 == (undefined8 *)0x0) {
    uVar13 = 10;
  }
  else {
    *puVar11 = 0x646e6977206f6174;
    *(undefined2 *)(puVar11 + 1) = 0x776f;
    puVar12 = (undefined8 *)FUN_140361f10(0,0xc);
    if (puVar12 != (undefined8 *)0x0) {
      *puVar12 = 0x4320776f646e6957;
      *(undefined4 *)(puVar12 + 1) = 0x7373616c;
      *param_1 = 0;
      param_1[2] = 0;
      param_1[4] = 0xc;
      param_1[5] = puVar12;
      param_1[6] = 0xc;
      param_1[7] = 0;
      *(undefined4 *)(param_1 + 8) = 0x1010000;
      *(undefined1 *)((longlong)param_1 + 0x44) = 0;
      param_1[9] = 2;
      param_1[0x28] = 10;
      param_1[0x29] = puVar11;
      param_1[0x2a] = 10;
      *(undefined4 *)(param_1 + 0x2b) = 2;
      *(undefined4 *)(param_1 + 0x2e) = 2;
      *(undefined4 *)(param_1 + 0x30) = 2;
      *(undefined4 *)(param_1 + 0x32) = 2;
      *(undefined4 *)(param_1 + 0x34) = 2;
      *(undefined4 *)(param_1 + 0x36) = 2;
      param_1[0x39] = 0;
      *(undefined4 *)(param_1 + 0x3a) = 0x1010101;
      *(undefined8 *)((longlong)param_1 + 0x1d4) = 0x101000001000100;
      *(undefined2 *)((longlong)param_1 + 0x1dc) = 0;
      *(undefined1 *)((longlong)param_1 + 0x1de) = 0;
      *(undefined1 *)((longlong)param_1 + 0x1e3) = 2;
      *(undefined4 *)(param_1 + 0x3d) = 2;
      *(undefined1 *)(param_1 + 0x40) = 0;
      FUN_1403defae(local_230,param_1,"Tauri Appimage/svg+xmlvideo/mp4text/htmlapplication/json",9);
      FUN_140469a10(param_1,local_230,0x208);
      uVar3 = *(undefined4 *)param_1;
      uVar4 = *(undefined4 *)((longlong)param_1 + 4);
      uVar5 = *(undefined4 *)(param_1 + 1);
      uVar6 = *(undefined4 *)((longlong)param_1 + 0xc);
      uVar7 = *(undefined4 *)(param_1 + 2);
      uVar8 = *(undefined4 *)((longlong)param_1 + 0x14);
      uVar9 = *(undefined4 *)(param_1 + 3);
      uVar10 = *(undefined4 *)((longlong)param_1 + 0x1c);
      uVar13 = param_1[4];
      uVar1 = param_1[5];
      FUN_140469a10(local_230,param_1 + 7,0x1b0);
      puVar11 = (undefined8 *)FUN_140361f10(0,0xc);
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = 0x6957206972756154;
        *(undefined4 *)(puVar11 + 1) = 0x776f646e;
        FUN_1400011d8(uVar13,uVar1,1,1);
        *(undefined4 *)(param_1 + 2) = uVar7;
        *(undefined4 *)((longlong)param_1 + 0x14) = uVar8;
        *(undefined4 *)(param_1 + 3) = uVar9;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uVar10;
        *(undefined4 *)param_1 = uVar3;
        *(undefined4 *)((longlong)param_1 + 4) = uVar4;
        *(undefined4 *)(param_1 + 1) = uVar5;
        *(undefined4 *)((longlong)param_1 + 0xc) = uVar6;
        FUN_140469a10(param_1 + 7,local_230,0x1b0);
        param_1[4] = 0xc;
        param_1[5] = puVar11;
        param_1[6] = 0xc;
        return;
      }
    }
    uVar13 = 0xc;
  }
  FUN_14046a627(1,uVar13);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


