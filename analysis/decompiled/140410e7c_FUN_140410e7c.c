// FUN_140410e7c @ 140410e7c size=104

void FUN_140410e7c(undefined8 *param_1,longlong *param_2)

{
  if (*param_2 == -1) {
    if ((char)param_2[1] != -1) {
      FUN_140004220(param_1,&DAT_140574e6c);
      return;
    }
  }
  else {
    FUN_14040b347(param_2);
  }
  *param_1 = 0xffffffffffffffff;
  return;
}


