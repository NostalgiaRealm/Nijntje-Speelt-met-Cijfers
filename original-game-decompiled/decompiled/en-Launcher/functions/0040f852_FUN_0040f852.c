
/* ==== FUN_0040f852 @ 0040f852 ==== 
 * signature: undefined __register FUN_0040f852(VARIANTARG * param_1, undefined4 param_2, int * param_3)
 * body: 0040f852-0040f853
 */

void FUN_0040f852(VARIANTARG *param_1,undefined4 param_2,int *param_3)

{
  if (((param_1->n1).n2.vt & 0xbfe8) == 0) {
    (param_1->n1).n2.vt = 0;
    return;
  }
  FUN_0040f7d8(param_1,param_2,param_3);
  return;
}


