
/* ==== FUN_00413cac @ 00413cac ==== 
 * signature: undefined __register FUN_00413cac(VARIANTARG * param_1, undefined4 param_2, int * param_3)
 * body: 00413cac-00413ccc
 */

void FUN_00413cac(VARIANTARG *param_1,undefined4 param_2,int *param_3)

{
  _union_2683 _Stack_10;
  
  if (7 < (param_1->n1).n2.vt) {
    _Stack_10._12_4_ = *(undefined4 *)((int)&param_1->n1 + 0xc);
    _Stack_10._8_4_ = *(undefined4 *)((int)&param_1->n1 + 8);
    _Stack_10.decVal.Hi32 = (param_1->n1).decVal.Hi32;
    _Stack_10._0_4_ = *(undefined4 *)&param_1->n1;
    (param_1->n1).n2.vt = 0;
    FUN_0040fb7c(param_1,(VARIANTARG *)&_Stack_10.n2,param_3);
  }
  return;
}


