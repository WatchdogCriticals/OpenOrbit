// FUN_1403346d3 @ 1403346d3 size=74

void FUN_1403346d3(char *param_1,longlong param_2)

{
  char cVar1;
  undefined8 local_a8 [20];
  undefined2 local_8;
  
  if ((*(char *)(param_2 + 0x33d) == '\0') && (cVar1 = *param_1, *param_1 = '\x01', cVar1 == '\0'))
  {
    local_8 = 4;
    local_a8[0] = 0x8000000000000003;
    FUN_1403007d8(param_2,local_a8,0);
  }
  return;
}


