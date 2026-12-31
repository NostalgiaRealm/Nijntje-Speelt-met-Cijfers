
/* ==== FUN_00413a18 @ 00413a18 ==== 
 * signature: undefined __register FUN_00413a18(VARIANTARG * param_1, undefined4 param_2, int * param_3)
 * body: 00413a18-00413a36
 */

void FUN_00413a18(VARIANTARG *param_1,undefined4 param_2,int *param_3)

{
  if (((param_1->n1).n2.vt & 0xbfe8) != 0) {
    FUN_0040f7d8(param_1,param_2,param_3);
  }
  (param_1->n1).n2.vt = 0x11;
  *(char *)((int)&param_1->n1 + 8) = (char)param_2;
  return;
}


