
/* ==== FUN_00413bb4 @ 00413bb4 ==== 
 * signature: undefined __register FUN_00413bb4(VARIANTARG * param_1, undefined4 param_2, int * param_3)
 * body: 00413bb4-00413bc4
 */

void FUN_00413bb4(VARIANTARG *param_1,undefined4 param_2,int *param_3)

{
  float10 in_ST0;
  
  FUN_0040f854(param_1,param_2,param_3);
  (param_1->n1).n2.vt = 5;
  *(double *)((int)&param_1->n1 + 8) = (double)in_ST0;
  return;
}


