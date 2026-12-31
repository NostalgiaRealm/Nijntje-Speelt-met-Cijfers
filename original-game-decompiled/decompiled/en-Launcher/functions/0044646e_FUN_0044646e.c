
/* ==== FUN_0044646e @ 0044646e ==== 
 * signature: undefined __register FUN_0044646e(int * param_1, byte param_2)
 * body: 0044646e-0044646f
 */

void FUN_0044646e(int *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x24))();
  if (cVar1 != '\0') {
    FUN_00448500(param_1[6],param_2);
  }
  return;
}


