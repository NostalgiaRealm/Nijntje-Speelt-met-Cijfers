
/* ==== FUN_0040fb7c @ 0040fb7c ==== 
 * signature: undefined __register FUN_0040fb7c(VARIANTARG * param_1, VARIANTARG * param_2, int * param_3)
 * body: 0040fb7c-0040fbbe
 */

void FUN_0040fb7c(VARIANTARG *param_1,VARIANTARG *param_2,int *param_3)

{
  if (param_1 != param_2) {
    if (((param_2->n1).n2.vt & 0xbfe8) == 0) {
      if (((param_1->n1).n2.vt & 0xbfe8) != 0) {
        FUN_0040f7d8(param_1,param_2,param_3);
      }
      *(undefined4 *)&param_1->n1 = *(undefined4 *)&param_2->n1;
      (param_1->n1).decVal.Hi32 = (param_2->n1).decVal.Hi32;
      *(undefined4 *)((int)&param_1->n1 + 8) = *(undefined4 *)((int)&param_2->n1 + 8);
      *(undefined4 *)((int)&param_1->n1 + 0xc) = *(undefined4 *)((int)&param_2->n1 + 0xc);
    }
    else {
      FUN_0040fad0(param_1,param_2,param_3);
    }
  }
  return;
}


