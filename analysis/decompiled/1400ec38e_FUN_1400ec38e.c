// FUN_1400ec38e @ 1400ec38e size=119

void FUN_1400ec38e(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *local_38;
  undefined1 local_30 [24];
  
  plVar4 = param_2;
  lVar3 = FUN_140097bea();
  FUN_140004610(local_30,*(undefined8 *)(param_2[0x15] + 0x18),*(undefined8 *)(param_2[0x15] + 0x20)
               );
  LOCK();
  lVar1 = *param_2;
  *param_2 = *param_2 + 1;
  UNLOCK();
  if (*param_2 == 0 || SCARRY8(lVar1,1) != *param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_38 = (longlong *)FUN_140097c4f(lVar3 + 8,local_30,param_2);
  if (local_38 != (longlong *)0x0) {
    LOCK();
    *local_38 = *local_38 + -1;
    UNLOCK();
    if (*local_38 == 0) {
      FUN_1403b7b0d(&local_38);
    }
  }
  FUN_1400246e3(lVar3,(ulonglong)plVar4 & 0xffffff01);
  return;
}


