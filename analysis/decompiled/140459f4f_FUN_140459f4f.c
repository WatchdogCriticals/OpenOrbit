// FUN_140459f4f @ 140459f4f size=106

undefined8 * FUN_140459f4f(undefined8 *param_1)

{
  longlong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  FUN_140373ec0(&local_38);
  if (local_38 == -1) {
    param_1[2] = local_28;
    param_1[3] = uStack_20;
    *param_1 = 0xffffffffffffffff;
    param_1[1] = uStack_30;
  }
  else {
    FUN_140378620(param_1,uStack_30,local_28);
    FUN_1400011d8(local_38,uStack_30,1,1);
  }
  return param_1;
}


