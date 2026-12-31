
/* ==== FUN_00436be5 @ 00436be5 ==== 
 * signature: undefined __register FUN_00436be5(int * param_1, int * param_2)
 * body: 00436be5-00436be7
 */

void FUN_00436be5(int *param_1,int *param_2)

{
  undefined4 extraout_ECX;
  
  param_1[0x1f] = (int)param_2;
  if (param_2 != (int *)0x0) {
    FUN_0044a5e8(param_2,param_1);
    FUN_0041d644((int)param_2,(int)param_1,extraout_ECX);
  }
  return;
}


