// FUN_14002e724 @ 14002e724 size=121

void FUN_14002e724(undefined2 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined2 local_42;
  char *local_40;
  undefined8 *local_38;
  undefined2 *local_30;
  code *local_28;
  char **local_20;
  undefined1 *local_18;
  
  local_42 = *param_1;
  puVar2 = param_2;
  pcVar1 = (char *)FUN_14002ac83();
  local_40 = 
  "<unknown status code>HTTP/0.9HTTP/2.0HTTP/3.0~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\http-1.5.0\\src\\version.rs"
  ;
  if (pcVar1 != (char *)0x0) {
    local_40 = pcVar1;
  }
  local_38 = (undefined8 *)&DAT_00000015;
  if (pcVar1 != (char *)0x0) {
    local_38 = puVar2;
  }
  local_20 = &local_40;
  local_28 = FUN_14001fb70;
  local_18 = &LAB_1402fc805;
  local_30 = &local_42;
  FUN_1400131a0(*param_2,param_2[1],&DAT_140567c79);
  return;
}


