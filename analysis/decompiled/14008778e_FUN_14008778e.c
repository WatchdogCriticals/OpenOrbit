// FUN_14008778e @ 14008778e size=408

void FUN_14008778e(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong local_138;
  longlong lStack_130;
  longlong local_128;
  undefined1 local_120 [209];
  char local_4f;
  
  lVar2 = FUN_140361f10(0,0x85);
  if (lVar2 == 0) {
    FUN_14046a627(1,0x85);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar2,
                "--disable-features=msWebOOUI,msPdfOOUI,msSmartScreenProtection,SpareRendererForSitePerProcess,Translate,OptimizationHints,MediaRouter"
                ,0x85);
  local_138 = 0x85;
  local_128 = 0x85;
  lStack_130 = lVar2;
  FUN_14046c962(&local_138,0x85,0x2b,1,1);
  lVar2 = lStack_130;
  builtin_strncpy((char *)(lStack_130 + 0x1b + local_128),"gesture-required",0x10);
  builtin_strncpy((char *)(lStack_130 + 0x10 + local_128),"cy=no-user-gestu",0x10);
  builtin_strncpy((char *)(lStack_130 + local_128)," --autoplay-poli",0x10);
  lVar4 = local_128 + 0x2b;
  local_128 = lVar4;
  lVar3 = FUN_1400ae8c4(*(longlong *)(param_2 + 0x14b8) + 0x10);
  if (lVar3 == 0) {
    FUN_1404731bf();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1400ae536(local_120,lVar3);
  FUN_1400ae81b(local_120);
  if (local_4f == '\x01') {
    if ((ulonglong)(local_138 - lVar4) < 0x28) {
      FUN_14046c962(&local_138,lVar4,0x28,1,1);
      lVar4 = local_128;
      lVar2 = lStack_130;
    }
    builtin_strncpy((char *)(lVar2 + 0x10 + lVar4),"-disable-gpu-com",0x10);
    builtin_strncpy((char *)(lVar2 + lVar4)," --disable-gpu -",0x10);
    *(undefined8 *)(lVar2 + 0x20 + lVar4) = 0x676e697469736f70;
    local_128 = lVar4 + 0x28;
  }
  param_1[2] = local_128;
  *param_1 = local_138;
  param_1[1] = lStack_130;
  return;
}


