// FUN_1403523a6 @ 1403523a6 size=103

void FUN_1403523a6(undefined8 *param_1,undefined8 *param_2)

{
  char local_38;
  char cStack_37;
  undefined6 uStack_36;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  FUN_140352808(&local_38);
  if (local_38 != '\x01') {
    if (cStack_37 == '\0') {
      *(undefined1 *)param_1 = 0xff;
      return;
    }
    FUN_1403516d3(&local_38,*param_2);
    if (local_38 != -1) {
      param_1[2] = local_28;
      param_1[3] = uStack_20;
      *param_1 = CONCAT62(uStack_36,CONCAT11(cStack_37,local_38));
      param_1[1] = uStack_30;
      return;
    }
  }
  param_1[1] = uStack_30;
  *(undefined1 *)param_1 = 0xfe;
  return;
}


