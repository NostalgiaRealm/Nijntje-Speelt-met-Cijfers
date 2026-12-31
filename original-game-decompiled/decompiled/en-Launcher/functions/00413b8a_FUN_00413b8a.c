
/* ==== FUN_00413b8a @ 00413b8a ==== 
 * signature: undefined __register FUN_00413b8a(VARIANTARG * param_1, undefined4 param_2, int * param_3)
 * body: 00413b8a-00413b8b
 */

void FUN_00413b8a(VARIANTARG *param_1,undefined4 param_2,int *param_3)

{
  if (((param_1->n1).n2.vt & 0xbfe8) != 0) {
    FUN_0040f7d8(param_1,param_2,param_3);
  }
  (param_1->n1).n2.vt = 0xb;
  *(ushort *)((int)&param_1->n1 + 8) = -(ushort)((char)param_2 != '\0');
  return;
}


