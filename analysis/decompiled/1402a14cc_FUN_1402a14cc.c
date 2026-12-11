// FUN_1402a14cc @ 1402a14cc size=112

void FUN_1402a14cc(undefined8 *param_1,undefined8 *param_2)

{
  char local_28;
  char local_27;
  undefined8 local_20;
  
  FUN_140352808(&local_28);
  if (local_28 != '\x01') {
    if (local_27 == '\0') {
      *param_1 = 0;
      return;
    }
    FUN_1400c969b(&local_28,*param_2);
    if (local_28 == '\0') {
      *param_1 = 1;
      param_1[1] = local_20;
      return;
    }
  }
  param_1[1] = local_20;
  *param_1 = 2;
  return;
}


