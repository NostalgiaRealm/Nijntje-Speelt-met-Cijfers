
/* ==== FUN_0041c80c @ 0041c80c ==== 
 * signature: undefined __register FUN_0041c80c(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 0041c80c-0041c833
 */

void FUN_0041c80c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *piVar2;
  
  piVar2 = (int *)(param_4 + -4);
  while( true ) {
    bVar1 = FUN_0041aa0c(*piVar2,param_2,param_3);
    if (bVar1) break;
    FUN_0041c8c0(*piVar2,extraout_EDX_00,extraout_ECX_00);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_0041b978(*piVar2,extraout_EDX_00,extraout_ECX_00);
  return;
}


