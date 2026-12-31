
/* ==== FUN_004139bc @ 004139bc ==== 
 * signature: undefined __register FUN_004139bc(VARIANTARG * param_1, undefined4 param_2, int * param_3)
 * body: 004139bc-004139f7
 */

void FUN_004139bc(VARIANTARG *param_1,undefined4 param_2,int *param_3)

{
  if (((param_1->n1).n2.vt & 0xbfe8) != 0) {
    FUN_0040f7d8(param_1,param_2,param_3);
  }
  if (DAT_00482320 == '\0') {
    (param_1->n1).n2.vt = 3;
  }
  else {
    (param_1->n1).n2.vt = *(VARTYPE *)(&DAT_00482334 + (char)param_3 * 2);
  }
  *(undefined4 *)((int)&param_1->n1 + 8) = param_2;
  return;
}


