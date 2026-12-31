
/* ==== FUN_00413c54 @ 00413c54 ==== 
 * signature: undefined __register FUN_00413c54(VARIANTARG * param_1, int * param_2, int * param_3)
 * body: 00413c54-00413c7e
 */

void FUN_00413c54(VARIANTARG *param_1,int *param_2,int *param_3)

{
  if (((param_1->n1).n2.vt & 0xbfe8) != 0) {
    FUN_0040f7d8(param_1,param_2,param_3);
  }
  *(undefined4 *)((int)&param_1->n1 + 8) = 0;
  (param_1->n1).n2.vt = 0xd;
  FUN_00405c30((int *)((int)&param_1->n1 + 8),param_2);
  return;
}


