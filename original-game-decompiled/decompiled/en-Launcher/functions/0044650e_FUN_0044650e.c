
/* ==== FUN_0044650e @ 0044650e ==== 
 * signature: undefined __register FUN_0044650e(int * param_1, short param_2)
 * body: 0044650e-0044650f
 */

void FUN_0044650e(int *param_1,short param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x40))();
  if (cVar1 != '\0') {
    FUN_0044865c((int *)param_1[6],param_2);
  }
  return;
}


