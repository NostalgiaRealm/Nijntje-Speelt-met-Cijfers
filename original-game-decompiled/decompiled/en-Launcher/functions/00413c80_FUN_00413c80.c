
/* ==== FUN_00413c80 @ 00413c80 ==== 
 * signature: undefined __register FUN_00413c80(VARIANTARG * param_1, int * param_2, int * param_3)
 * body: 00413c80-00413caa
 */

void FUN_00413c80(VARIANTARG *param_1,int *param_2,int *param_3)

{
  if (((param_1->n1).n2.vt & 0xbfe8) != 0) {
    FUN_0040f7d8(param_1,param_2,param_3);
  }
  *(undefined4 *)((int)&param_1->n1 + 8) = 0;
  (param_1->n1).n2.vt = 9;
  FUN_00405c30((int *)((int)&param_1->n1 + 8),param_2);
  return;
}


