
/* ==== FUN_00413c1c @ 00413c1c ==== 
 * signature: undefined __register FUN_00413c1c(VARIANTARG * param_1, int param_2, int * param_3)
 * body: 00413c1c-00413c51
 */

void FUN_00413c1c(VARIANTARG *param_1,int param_2,int *param_3)

{
  if (((param_1->n1).n2.vt & 0xbfe8) != 0) {
    FUN_0040f7d8(param_1,param_2,param_3);
  }
  *(undefined4 *)((int)&param_1->n1 + 8) = 0;
  (param_1->n1).n2.vt = 8;
  FUN_00404ad0(param_2,1,0x7fffffff,(BSTR)((int)&param_1->n1 + 8));
  return;
}


