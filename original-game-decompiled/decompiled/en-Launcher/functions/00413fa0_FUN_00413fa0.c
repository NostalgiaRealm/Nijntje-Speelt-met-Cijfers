
/* ==== FUN_00413fa0 @ 00413fa0 ==== 
 * signature: undefined __register FUN_00413fa0(VARIANTARG * param_1, undefined4 param_2, int * param_3)
 * body: 00413fa0-00413fb7
 */

void FUN_00413fa0(VARIANTARG *param_1,undefined4 param_2,int *param_3)

{
  FUN_0040f854(param_1,param_2,param_3);
  (param_1->n1).n2.vt = 10;
  *(undefined4 *)((int)&param_1->n1 + 8) = param_2;
  return;
}


