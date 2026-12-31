
/* ==== FUN_0044648e @ 0044648e ==== 
 * signature: undefined __register FUN_0044648e(int * param_1, byte param_2)
 * body: 0044648e-0044648f
 */

void FUN_0044648e(int *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 != '\0') {
    FUN_00448554((int *)param_1[6],param_2);
  }
  return;
}


