// FUN_1400559c9 @ 1400559c9 size=270

void FUN_1400559c9(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  undefined8 *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18;
  
  pcVar2 = (char *)*param_1;
  local_20 = (**(code **)(param_2[1] + 0x18))(*param_2,"Mutex<locked>",5);
  local_1f = 0;
  LOCK();
  cVar1 = *pcVar2;
  if (cVar1 == '\0') {
    *pcVar2 = '\x01';
  }
  UNLOCK();
  local_28 = param_2;
  if (cVar1 == '\0') {
    if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_14047e470();
      uVar3 = uVar3 ^ 1;
    }
    local_18 = pcVar2 + 8;
    FUN_140014a80(&local_28,"data",4,&local_18,&LAB_140055ad7);
    FUN_1400246e3(pcVar2,uVar3);
  }
  else {
    FUN_140014a80(&local_28,"data",4,&DAT_1404e14d0,&LAB_140005d77);
  }
  local_18 = (char *)CONCAT71(local_18._1_7_,pcVar2[1] != '\0');
  FUN_140014a80(&local_28,"poisoned",8,&local_18,&LAB_140054027);
  FUN_1400149d0(&local_28);
  return;
}


