
/* ==== FUN_00413ae4 @ 00413ae4 ==== 
 * signature: undefined __register FUN_00413ae4(VARIANTARG * param_1, undefined4 param_2, int * param_3, undefined4 param_4)
 * body: 00413ae4-00413b07
 */

void FUN_00413ae4(VARIANTARG *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  if (((param_1->n1).n2.vt & 0xbfe8) != 0) {
    FUN_0040f7d8(param_1,param_2,param_3);
  }
  *(undefined4 *)((int)&param_1->n1 + 8) = param_4;
  (param_1->n1).n2.vt = 4;
  return;
}


