// FUN_1402f09ef @ 1402f09ef size=143

undefined8 * FUN_1402f09ef(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 uVar4;
  undefined7 uVar5;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  
  uVar5 = (undefined7)((ulonglong)param_2 >> 8);
  uVar4 = 0x30;
  local_30 = FUN_1402f0a7e(param_3);
  if (local_30 != 0) {
    local_28 = CONCAT71(uVar5,uVar4);
    local_20 = 0;
    pcVar2 = (char *)FUN_1402f0b5b();
    if ((((pcVar2 != (char *)0x0) && (uVar1 = CONCAT71(uVar5,uVar4), CONCAT71(uVar5,uVar4) != 0)) &&
        (*pcVar2 != '\0')) &&
       (((pcVar3 = (char *)FUN_1402f0b5b(&local_30), pcVar3 != (char *)0x0 &&
         (CONCAT71(uVar5,uVar4) != 0)) && ((*pcVar3 != '\0' && (local_20 == local_28)))))) {
      *param_1 = pcVar2;
      param_1[1] = uVar1;
      param_1[2] = pcVar3;
      param_1[3] = CONCAT71(uVar5,uVar4);
      return param_1;
    }
  }
  *param_1 = 0;
  return param_1;
}


