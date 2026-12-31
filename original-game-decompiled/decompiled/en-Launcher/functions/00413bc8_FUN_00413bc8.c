
/* ==== FUN_00413bc8 @ 00413bc8 ==== 
 * signature: undefined __register FUN_00413bc8(VARIANTARG * param_1, undefined4 param_2, int * param_3)
 * body: 00413bc8-00413bd8
 */

void FUN_00413bc8(VARIANTARG *param_1,undefined4 param_2,int *param_3)

{
  float10 in_ST0;
  
  FUN_0040f854(param_1,param_2,param_3);
  (param_1->n1).n2.vt = 7;
  *(double *)((int)&param_1->n1 + 8) = (double)in_ST0;
  return;
}


