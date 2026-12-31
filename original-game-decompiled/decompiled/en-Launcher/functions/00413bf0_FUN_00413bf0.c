
/* ==== FUN_00413bf0 @ 00413bf0 ==== 
 * signature: undefined __register FUN_00413bf0(VARIANTARG * param_1, undefined4 * param_2, int * param_3)
 * body: 00413bf0-00413c1a
 */

void FUN_00413bf0(VARIANTARG *param_1,undefined4 *param_2,int *param_3)

{
  if (((param_1->n1).n2.vt & 0xbfe8) != 0) {
    FUN_0040f7d8(param_1,param_2,param_3);
  }
  *(undefined4 *)((int)&param_1->n1 + 8) = 0;
  (param_1->n1).n2.vt = 0x100;
  FUN_0040421c((int *)((int)&param_1->n1 + 8),param_2);
  return;
}


