
/* ==== FUN_00430860 @ 00430860 ==== 
 * signature: undefined __register FUN_00430860(int * param_1, int * param_2)
 * body: 00430860-00430881
 */

void FUN_00430860(int *param_1,int *param_2)

{
  FUN_0043a298(param_1,param_2);
  if (*(char *)((int)param_1 + 0x209) != '\0') {
    param_2[1] = param_2[1] | 0x2000;
  }
  return;
}


