// FUN_14007750f @ 14007750f size=807

IErrorInfo * FUN_14007750f(IErrorInfo *param_1,longlong *param_2,longlong *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  IErrorInfo *unaff_RBX;
  undefined4 local_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined8 local_3f0;
  undefined8 local_3e8;
  undefined8 local_3e0;
  IErrorInfo *local_3d0;
  undefined1 local_3c8;
  undefined1 local_3c6 [14];
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined2 local_378;
  char local_370;
  undefined1 local_36f;
  undefined1 local_36e;
  undefined1 local_36d [13];
  undefined **local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined **local_340;
  char *local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined2 local_320;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 local_308;
  undefined8 local_300;
  undefined1 local_2f8;
  undefined8 local_2d8;
  undefined1 local_280 [39];
  undefined1 local_259 [85];
  undefined1 local_204 [214];
  undefined1 local_12e [214];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  if (param_3 != (longlong *)0x0) {
    local_2d8 = 0;
    iVar4 = (**(code **)(*param_3 + 0x18))(param_3);
    if (iVar4 < 0) {
      local_3d0 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_3d0);
      unaff_RBX = local_3d0;
    }
    else {
      FUN_14041bbfa(&local_3e8,local_2d8);
      local_2d8 = 0;
      iVar4 = (**(code **)(*param_3 + 0x28))(param_3,&local_2d8);
      if (-1 < iVar4) {
        FUN_14041bbfa(&local_400,local_2d8);
        local_3d0 = (IErrorInfo *)0x0;
        local_3b8 = 0;
        local_3b0 = 8;
        local_3a8 = 0;
        uStack_3a0 = 0;
        local_398 = 8;
        local_390 = 0;
        local_388 = 2;
        local_380 = 0;
        local_378 = 0;
        local_370 = '\0';
        local_360 = &PTR_LAB_1404bfa38;
        local_358 = 1;
        local_350 = 0;
        uStack_348 = 0;
        local_340 = &PTR_LAB_1404bfa38;
        local_338 = "/";
        local_330 = 1;
        local_328 = 0;
        local_320 = 0xffff;
        local_318 = 0x1010101;
        uStack_314 = 0x1010101;
        uStack_310 = 0x1010101;
        uStack_30c = 0x1010101;
        local_308 = 0x101010101010101;
        local_300 = 0;
        local_2f8 = 2;
        FUN_1400113c5(local_280,&local_3e8);
        FUN_14002a1c8(&local_2d8,local_280);
        cVar1 = (char)local_2d8;
        if ((char)local_2d8 == -1) {
          FUN_140076be5(&local_3d0);
          FUN_1400011d8(CONCAT44(uStack_3fc,local_400),CONCAT44(uStack_3f4,uStack_3f8),1,1);
        }
        else {
          uVar2 = local_2d8._1_1_;
          uVar3 = local_2d8._2_1_;
          FUN_140469a10(local_259,(longlong)&local_2d8 + 3,0x55);
          FUN_140077471(&local_370);
          local_370 = cVar1;
          local_36f = uVar2;
          local_36e = uVar3;
          FUN_140469a10(local_36d,local_259,0x55);
          FUN_140469a10(local_204,local_3c6,0xd6);
          local_58 = local_400;
          uStack_54 = uStack_3fc;
          uStack_50 = uStack_3f8;
          uStack_4c = uStack_3f4;
          local_48 = local_3f0;
          FUN_140469a10(local_12e,local_204,0xd6);
          local_3d0 = (IErrorInfo *)0x0;
          local_3c8 = 2;
          FUN_140469a10(local_3c6,local_12e,0xee);
          (*(param_1[1].lpVtbl)->GetDescription)((IErrorInfo *)param_1->lpVtbl,(BSTR *)&local_3d0);
        }
        (**(code **)(*param_3 + 0x10))(param_3);
        unaff_RBX = param_1;
        goto LAB_14007780f;
      }
      local_3d0 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_3d0);
      unaff_RBX = local_3d0;
      FUN_1400011d8(local_3e8,local_3e0,1,1);
    }
    (**(code **)(*param_3 + 0x10))(param_3);
  }
LAB_14007780f:
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return unaff_RBX;
}


