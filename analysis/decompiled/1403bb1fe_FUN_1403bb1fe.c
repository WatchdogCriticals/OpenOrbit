// FUN_1403bb1fe @ 1403bb1fe size=182

void FUN_1403bb1fe(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_39 [21];
  undefined1 local_24 [20];
  
  if (*param_1 == 0) {
    lVar2 = FUN_14004893c(param_1[1],auStack_39 + 1);
  }
  else {
    if ((int)*param_1 != 1) {
      if (0x7fe < ((uint)((ulonglong)param_1[1] >> 0x34) & 0x7ff)) {
        FUN_14004d488(param_2,"null","{");
        return;
      }
      puVar4 = auStack_39 + 1;
      puVar3 = (undefined1 *)FUN_140437cc1(param_1[1],puVar4);
      goto LAB_1403bb259;
    }
    lVar1 = param_1[1];
    lVar2 = -lVar1;
    if (-lVar1 < 0) {
      lVar2 = lVar1;
    }
    lVar2 = FUN_14004893c(lVar2,auStack_39 + 1);
    if (lVar1 < 0) {
      auStack_39[lVar2] = 0x2d;
      lVar2 = lVar2 + -1;
    }
  }
  puVar4 = auStack_39 + lVar2 + 1;
  puVar3 = local_24;
LAB_1403bb259:
  FUN_14004d488(param_2,puVar4,puVar3);
  return;
}


