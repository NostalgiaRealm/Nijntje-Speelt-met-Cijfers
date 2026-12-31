
/* ==== FUN_00413ab8 @ 00413ab8 ==== 
 * signature: undefined __register FUN_00413ab8(VARIANTARG * param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00413ab8-00413ae1
 */

void FUN_00413ab8(VARIANTARG *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (((param_1->n1).n2.vt & 0xbfe8) != 0) {
    FUN_0040f7d8(param_1,param_2,param_3);
  }
  (param_1->n1).n2.vt = 0x14;
  *(undefined4 *)((int)&param_1->n1 + 8) = param_4;
  *(undefined4 *)((int)&param_1->n1 + 0xc) = param_5;
  return;
}


