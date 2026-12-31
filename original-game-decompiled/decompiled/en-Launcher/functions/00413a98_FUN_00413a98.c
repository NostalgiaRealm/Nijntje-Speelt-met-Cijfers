
/* ==== FUN_00413a98 @ 00413a98 ==== 
 * signature: undefined __register FUN_00413a98(VARIANTARG * param_1, undefined4 param_2, int * param_3)
 * body: 00413a98-00413ab7
 */

void FUN_00413a98(VARIANTARG *param_1,undefined4 param_2,int *param_3)

{
  if (((param_1->n1).n2.vt & 0xbfe8) != 0) {
    FUN_0040f7d8(param_1,param_2,param_3);
  }
  (param_1->n1).n2.vt = 2;
  *(short *)((int)&param_1->n1 + 8) = (short)param_2;
  return;
}


